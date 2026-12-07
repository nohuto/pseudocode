/*
 * XREFs of ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
