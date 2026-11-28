/*
 * XREFs of ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z @ 0x1803880BC
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801986FC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _SetModeless(BOOL bEnable, HWND hWnd, char a3, struct IUnknown *a4)
{
  int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( (a3 & 1) != 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           a4,
           (const GUID *const)&SID_STopWindow,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) < 0
      || (v7 = (*(__int64 (__fastcall **)(void *, BOOL))(*(_QWORD *)ppvOut + 72LL))(ppvOut, bEnable),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
          v7 < 0) )
    {
      if ( (int)IUnknown_EnableModeless(a4, bEnable) < 0 )
      {
        if ( hWnd )
          EnableWindow(hWnd, bEnable);
      }
    }
  }
}
