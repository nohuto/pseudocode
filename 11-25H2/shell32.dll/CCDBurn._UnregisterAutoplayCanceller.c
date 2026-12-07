/*
 * XREFs of ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
