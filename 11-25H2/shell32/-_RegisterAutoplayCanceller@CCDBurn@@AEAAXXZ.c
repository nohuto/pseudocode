/*
 * XREFs of ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x180258A34
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18025AB0C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_RegisterAutoplayCanceller(CCDBurn *this)
{
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER ppmk; // [rsp+38h] [rbp-20h] BYREF

  ppmk = 0LL;
  if ( CreateClassMoniker(&CLSID_CDBurn, &ppmk) >= 0 )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, unsigned __int64, LPMONIKER, char *))pprot->lpVtbl->Register)(
        pprot,
        1LL,
        ((unsigned __int64)this + 96) & -(__int64)(this != 0LL),
        ppmk,
        (char *)this + 1048);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    ((void (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
  }
}
