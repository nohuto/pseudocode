/*
 * XREFs of ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180250F7C
 * Callers:
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800ABCD8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006AC88 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18008DAA4 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008DD78 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x1800A6AE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180250EA4 (--1-$com_ptr_t@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wi.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180250F1C (--1-$test_data_control@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180250F54 (--1-$test_watcher@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1802514D8 (-start@-$tip_test@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA-AU_GUID@@X.c)
 */

void __fastcall CErrorMapping::MapActivationResultToErrorType(
        int a1,
        enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *a2)
{
  int v4; // r15d
  __int64 v5; // rdi
  volatile signed __int32 *v6; // rbx
  void **v7; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[48]; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v9; // [rsp+58h] [rbp-A8h]
  _OWORD v10[38]; // [rsp+60h] [rbp-A0h]
  _BYTE v11[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  volatile signed __int32 *v12; // [rsp+308h] [rbp+208h] BYREF

  v10[0] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = 16;
  v10[1] = _mm_load_si128((const __m128i *)&_xmm);
  v10[2] = _mm_load_si128((const __m128i *)&_xmm);
  v10[3] = _mm_load_si128((const __m128i *)&_xmm);
  v10[4] = _mm_load_si128((const __m128i *)&_xmm);
  v10[5] = _mm_load_si128((const __m128i *)&_xmm);
  v10[6] = _mm_load_si128((const __m128i *)&_xmm);
  v10[7] = _mm_load_si128((const __m128i *)&_xmm);
  v10[8] = _mm_load_si128((const __m128i *)&_xmm);
  v10[9] = _mm_load_si128((const __m128i *)&_xmm);
  v10[10] = _mm_load_si128((const __m128i *)&_xmm);
  v10[11] = _mm_load_si128((const __m128i *)&_xmm);
  v10[12] = _mm_load_si128((const __m128i *)&_xmm);
  v10[13] = _mm_load_si128((const __m128i *)&_xmm);
  v10[14] = _mm_load_si128((const __m128i *)&_xmm);
  v10[15] = _mm_load_si128((const __m128i *)&_xmm);
  v10[16] = _mm_load_si128((const __m128i *)&_xmm);
  v10[17] = _mm_load_si128((const __m128i *)&_xmm);
  v10[18] = _mm_load_si128((const __m128i *)&_xmm);
  v10[19] = _mm_load_si128((const __m128i *)&_xmm);
  v10[20] = _mm_load_si128((const __m128i *)&_xmm);
  v10[21] = _mm_load_si128((const __m128i *)&_xmm);
  v10[22] = _mm_load_si128((const __m128i *)&_xmm);
  v10[23] = _mm_load_si128((const __m128i *)&_xmm);
  v10[24] = _mm_load_si128((const __m128i *)&_xmm);
  v10[25] = _mm_load_si128((const __m128i *)&_xmm);
  v10[26] = _mm_load_si128((const __m128i *)&_xmm);
  v10[27] = _mm_load_si128((const __m128i *)&_xmm);
  v10[28] = _mm_load_si128((const __m128i *)&_xmm);
  v10[29] = _mm_load_si128((const __m128i *)&_xmm);
  v10[30] = _mm_load_si128((const __m128i *)&_xmm);
  v10[31] = _mm_load_si128((const __m128i *)&_xmm);
  v10[32] = _mm_load_si128((const __m128i *)&_xmm);
  v10[33] = _mm_load_si128((const __m128i *)&_xmm);
  v10[34] = _mm_load_si128((const __m128i *)&_xmm);
  v10[35] = _mm_load_si128((const __m128i *)&_xmm);
  v10[36] = _mm_load_si128((const __m128i *)&_xmm);
  v10[37] = _mm_load_si128((const __m128i *)&_xmm);
  v12 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>::start(&v12, v11);
  v7 = &tip2::test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v8,
    (struct wil::details::IFailureCallback *)&v7,
    0LL,
    1);
  v9 = v12;
  if ( v12 )
    _InterlockedIncrement(v12 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>((void **)&v12);
  v5 = 0LL;
  while ( 1 )
  {
    if ( a1 == *((_DWORD *)v10 + 2 * v5) )
    {
      if ( *((_DWORD *)v10 + 2 * v5) == -1072381870 || *((_DWORD *)v10 + 2 * v5) == -2143313708 )
      {
        v6 = v9;
        v12 = v9;
        if ( v9 )
          _InterlockedIncrement(v9 + 70);
        tip2::details::shared_data<0,0,0>::begin_update((__int64)(v6 + 2));
        *((_BYTE *)v6 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>::~test_data_control<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>((void **)&v12);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
        || *((_DWORD *)v10 + 2 * v5) != -2143313708 )
      {
        break;
      }
    }
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= 0x4C )
      goto LABEL_15;
  }
  v4 = *((_DWORD *)v10 + 2 * v5 + 1);
LABEL_15:
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v9 + 2));
  *(_DWORD *)a2 = v4;
  tip2::test_watcher<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>::~test_watcher<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>((__int64)&v7);
}
