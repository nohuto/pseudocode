/*
 * XREFs of ?_SetModeless@@YAXHPEAUHWND__@@KPEAUIUnknown@@@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      if ( (int)IUnknown_EnableModeless((__int64)a4, bEnable) < 0 )
      {
        if ( hWnd )
        {
          EnableWindow(hWnd, bEnable);
        }
      }
    }
  }
}
