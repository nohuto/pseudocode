/*
 * XREFs of ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1803F9E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800346E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x1802FA300 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803FA7D0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1803FB7A4 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     CAutoPlaySite_CreateInstance @ 0x1803FC2FC (CAutoPlaySite_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayHandler::InvokeVerb(CAutoplayHandler *this, PCWSTR pszName, unsigned int a3)
{
  const WCHAR *v4; // rsi
  int ShellRegKey; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  _QWORD *v10; // rcx
  unsigned __int16 v11; // dx
  signed int LastError; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  struct IDataObject *v16; // [rsp+48h] [rbp-18h] BYREF

  v4 = pszName;
  hKey = 0LL;
  ShellRegKey = CAutoplayHandler::_GetShellRegKey(this, pszName, a3, &hKey);
  if ( ShellRegKey >= 0 )
  {
    ppidl = 0LL;
    ShellRegKey = SHParseDisplayName(v4, 0LL, &ppidl, 0, 0LL);
    if ( ShellRegKey < 0 )
    {
LABEL_26:
      RegCloseKey(hKey);
      return (unsigned int)ShellRegKey;
    }
    v16 = 0LL;
    ShellRegKey = SHGetUIObjectOf(ppidl, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, &v16);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    ShellRegKey = CoCreateInstance(
                    &CLSID_ShellFileDefExt,
                    0LL,
                    3u,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    (LPVOID *)this + 23);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    ShellRegKey = IShellExtInit_Initialize(*((struct IUnknown **)this + 23), 0LL, v16, hKey);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    if ( a3 == 2 || (a3 & 0x4030) != 0 )
      v4 = 0LL;
    ShellRegKey = CAutoPlaySite_CreateInstance(v4, v7, (char *)this + 192);
    if ( ShellRegKey < 0 )
    {
LABEL_25:
      ILFree(ppidl);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      goto LABEL_26;
    }
    if ( !g_pAutoPlayForegroundControl )
      InitializeAutoPlayForegroundControl();
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
    if ( g_pAutoPlayForegroundControl )
    {
      v8 = *(_QWORD *)g_pAutoPlayForegroundControl;
      if ( *((_DWORD *)this + 52) )
      {
        v9 = (*(__int64 (**)(void))(v8 + 24))();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v11 = 14;
LABEL_20:
          WPP_SF_d(v10[2], v11, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v9);
        }
      }
      else
      {
        v9 = (*(__int64 (**)(void))(v8 + 32))();
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v11 = 15;
          goto LABEL_20;
        }
      }
    }
    LeaveCriticalSection(&g_csAutoPlayForegroundControl);
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !SHCreateThread(CAutoplayHandler::InvokeVerbThreadProc, this, 0x2Au, 0LL) )
    {
      LastError = GetLastError();
      ShellRegKey = LastError;
      if ( LastError > 0 )
        ShellRegKey = (unsigned __int16)LastError | 0x80070000;
      CAutoplayHandler::Release(this);
    }
    goto LABEL_25;
  }
  return (unsigned int)ShellRegKey;
}
