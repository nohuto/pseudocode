/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800926C0
 * Callers:
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1800925C8 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1800EABC8 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_GetInfoTipText(
        CListViewHost *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v4; // esi
  PWSTR v5; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  PWSTR ppszOut; // [rsp+50h] [rbp-10h]

  *a4 = 0LL;
  ppszOut = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  LODWORD(pv) = 0;
  v4 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_InfoTipText,
         &pvar);
  if ( v4 >= 0 )
  {
    PropVariantClear(&pvar);
    v4 = -2147483638;
  }
  v5 = ppszOut;
  ppszOut = 0LL;
  CoTaskMemFree(v5);
  return (unsigned int)v4;
}
