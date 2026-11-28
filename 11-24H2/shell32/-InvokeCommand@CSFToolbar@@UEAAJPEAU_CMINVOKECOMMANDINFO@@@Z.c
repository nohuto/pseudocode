/*
 * XREFs of ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805717F0
 * Callers:
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180558CA0 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18053BE44 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18057558C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x180575BDC (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::InvokeCommand(CSFToolbar *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v3; // edx
  LPCSTR *p_lpVerb; // rdi
  char *v6; // rdi
  int updated; // eax
  __int64 v8; // rdx
  const CHAR *v9; // rsi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v3 = -1;
  p_lpVerb = &a2->lpVerb;
  if ( WORD1(a2->lpVerb) )
  {
LABEL_15:
    if ( *((_QWORD *)this + 18) && v3 >= *((_DWORD *)this + 45) )
    {
      v9 = *p_lpVerb;
      *p_lpVerb = (LPCSTR)(unsigned __int16)(v3 - *((_WORD *)this + 90));
      (*(void (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 18) + 32LL))(
        *((_QWORD *)this + 18),
        a2);
      if ( (*((_DWORD *)this + 52) & 0x40000) != 0 )
        CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 24), *((HWND *)this + 10));
      *p_lpVerb = v9;
    }
    return 0LL;
  }
  v3 = *(unsigned __int16 *)p_lpVerb;
  if ( v3 == 1 )
  {
    v8 = 2LL;
    goto LABEL_12;
  }
  if ( *(_WORD *)p_lpVerb == 2 )
  {
    v8 = 1LL;
LABEL_12:
    v6 = (char *)this - 160;
    updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
                (char *)this - 160,
                v8,
                1LL);
    goto LABEL_13;
  }
  if ( *(_WORD *)p_lpVerb != 4 )
  {
    if ( *(_WORD *)p_lpVerb == 5 )
    {
      CSFToolbar::_Refresh((CSFToolbar *)((char *)this - 160));
      return 0LL;
    }
    if ( *(_WORD *)p_lpVerb == 6 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpIDList = (void *)*((_QWORD *)this + 6);
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 12;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
      return 0LL;
    }
    goto LABEL_15;
  }
  v6 = (char *)this - 160;
  updated = CSFToolbar::_UpdateShowText((CSFToolbar *)((char *)this - 160), (*((_DWORD *)this + 52) & 1) == 0);
LABEL_13:
  if ( updated )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 360LL))(v6);
  return 0LL;
}
