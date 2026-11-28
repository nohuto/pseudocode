/*
 * XREFs of ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18025A524
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18025AB0C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_UnregisterAutoplayCanceller(CCDBurn *this)
{
  LPRUNNINGOBJECTTABLE v2; // rcx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 262) )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(pprot, *((unsigned int *)this + 262));
      v2 = pprot;
      *((_DWORD *)this + 262) = 0;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v2->lpVtbl->Release)(v2);
    }
  }
}
