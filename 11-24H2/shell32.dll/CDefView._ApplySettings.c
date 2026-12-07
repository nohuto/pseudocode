/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?_UpdateColors@CDefView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetSearchDepth
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ApplySettings(CDefView *this, int a2, int a3)
{
  _DWORD *v6; // r8
  unsigned int v7; // esi
  int v8; // ecx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+28h] [rbp-30h] BYREF

  memset(&v12, 0, sizeof(v12));
  SHGetSetSettings(&v12, 0x1800400u, 0);
  v6 = (_DWORD *)((char *)this + 888);
  if ( a2 || (unsigned __int8)(*(_BYTE *)&v12 & 0x80) >> 7 != ((*v6 & 0x800) != 0) )
  {
    *v6 ^= (*v6 ^ (*(_DWORD *)&v12 >> 7 << 11)) & 0x800;
    if ( a3 )
    {
      CDefView::_UpdateColors(this);
    }
  }
  v7 = 136314880;
  v8 = SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FullRowSelect",
         1)
     ? 0x200000
     : 0;
  v9 = v8 | 0x8000000;
  if ( (*((_BYTE *)&v12 + 28) & 8) == 0 )
  {
    v9 = v8;
  }
  if ( (*((_DWORD *)this + 362) & 0x1000000) == 0 )
  {
    v7 = 153092096;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 18),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      v9 |= 0x1000000u;
    }
    if ( ppvOut )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 173) + 72LL))(*((_QWORD *)this + 173), v7, v9);
  GetSearchDepth(*((IUnknown **)this + 18), (INT *)this + 308);
  v10 = *((_QWORD *)this + 162);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 344LL))(v10);
  }
}
