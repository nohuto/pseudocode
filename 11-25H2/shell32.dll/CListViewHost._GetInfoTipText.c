/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
