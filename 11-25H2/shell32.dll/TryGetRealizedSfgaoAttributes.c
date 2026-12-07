/*
 * XREFs of TryGetRealizedSfgaoAttributes
 * Callers:
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z
 *     ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TryGetRealizedSfgaoAttributes(__int64 a1, __int64 a2, __int64 a3)
{
  int v7; // [rsp+30h] [rbp-30h] BYREF
  ULONG pulRet; // [rsp+34h] [rbp-2Ch] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
  propvarIn.vt = 0;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         a3,
         &propvarIn,
         &v7) >= 0
    && v7 == 1
    && (pulRet = 0, propvarIn.vt)
    && PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
  {
    *(_DWORD *)a1 = pulRet;
    *(_BYTE *)(a1 + 4) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 4) = 0;
  }
  PropVariantClear(&propvarIn);
  return a1;
}
