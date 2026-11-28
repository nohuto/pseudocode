/*
 * XREFs of ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x1802A710C
 * Callers:
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180106160 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003FDCC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800EBD10 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800EBFC4 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x180101124 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802A7038 (--1-$com_ptr_t@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wi.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802A70AC (--1-$test_data_control@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802A70E4 (--1-$test_watcher@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1802A76A0 (-start@-$tip_test@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA-AU_GUID@@X.c)
 */

void __fastcall CErrorMapping::MapActivationResultToErrorType(
        int a1,
        enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *a2)
{
  int v4; // r15d
  __int64 i; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-D8h] BYREF
  void **v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[48]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v11; // [rsp+68h] [rbp-98h]
  _BYTE v12[16]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v13[38]; // [rsp+80h] [rbp-80h]

  v7 = 0LL;
  v13[0] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = 16;
  v13[1] = _mm_load_si128((const __m128i *)&_xmm);
  v13[2] = _mm_load_si128((const __m128i *)&_xmm);
  v13[3] = _mm_load_si128((const __m128i *)&_xmm);
  v13[4] = _mm_load_si128((const __m128i *)&_xmm);
  v13[5] = _mm_load_si128((const __m128i *)&_xmm);
  v13[6] = _mm_load_si128((const __m128i *)&_xmm);
  v13[7] = _mm_load_si128((const __m128i *)&_xmm);
  v13[8] = _mm_load_si128((const __m128i *)&_xmm);
  v13[9] = _mm_load_si128((const __m128i *)&_xmm);
  v13[10] = _mm_load_si128((const __m128i *)&_xmm);
  v13[11] = _mm_load_si128((const __m128i *)&_xmm);
  v13[12] = _mm_load_si128((const __m128i *)&_xmm);
  v13[13] = _mm_load_si128((const __m128i *)&_xmm);
  v13[14] = _mm_load_si128((const __m128i *)&_xmm);
  v13[15] = _mm_load_si128((const __m128i *)&_xmm);
  v13[16] = _mm_load_si128((const __m128i *)&_xmm);
  v13[17] = _mm_load_si128((const __m128i *)&_xmm);
  v13[18] = _mm_load_si128((const __m128i *)&_xmm);
  v13[19] = _mm_load_si128((const __m128i *)&_xmm);
  v13[20] = _mm_load_si128((const __m128i *)&_xmm);
  v13[21] = _mm_load_si128((const __m128i *)&_xmm);
  v13[22] = _mm_load_si128((const __m128i *)&_xmm);
  v13[23] = _mm_load_si128((const __m128i *)&_xmm);
  v13[24] = _mm_load_si128((const __m128i *)&_xmm);
  v13[25] = _mm_load_si128((const __m128i *)&_xmm);
  v13[26] = _mm_load_si128((const __m128i *)&_xmm);
  v13[27] = _mm_load_si128((const __m128i *)&_xmm);
  v13[28] = _mm_load_si128((const __m128i *)&_xmm);
  v13[29] = _mm_load_si128((const __m128i *)&_xmm);
  v13[30] = _mm_load_si128((const __m128i *)&_xmm);
  v13[31] = _mm_load_si128((const __m128i *)&_xmm);
  v13[32] = _mm_load_si128((const __m128i *)&_xmm);
  v13[33] = _mm_load_si128((const __m128i *)&_xmm);
  v13[34] = _mm_load_si128((const __m128i *)&_xmm);
  v13[35] = _mm_load_si128((const __m128i *)&_xmm);
  v13[36] = _mm_load_si128((const __m128i *)&_xmm);
  v13[37] = _mm_load_si128((const __m128i *)&_xmm);
  tip2::tip_test<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>::start(&v7, v12);
  v9 = &tip2::test_watcher<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    0LL,
    1);
  v11 = v7;
  if ( v7 )
    _InterlockedIncrement(v7 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>,wil::err_returncode_policy>((void **)&v7);
  for ( i = 0LL; (unsigned int)i < 0x4C; i = (unsigned int)(i + 1) )
  {
    if ( a1 == *((_DWORD *)v13 + 2 * i) )
    {
      if ( *((_DWORD *)v13 + 2 * i) == -1072381870 || *((_DWORD *)v13 + 2 * i) == -2143313708 )
      {
        v6 = v11;
        v8 = v11;
        if ( v11 )
          _InterlockedIncrement(v11 + 70);
        tip2::details::shared_data<0,0,0>::begin_update((__int64)(v6 + 2));
        *((_BYTE *)v6 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>::~test_data_control<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>((void **)&v8);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
        || *((_DWORD *)v13 + 2 * i) != -2143313708 )
      {
        v4 = *((_DWORD *)v13 + 2 * i + 1);
        break;
      }
    }
  }
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v11 + 2));
  *(_DWORD *)a2 = v4;
  tip2::test_watcher<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>::~test_watcher<tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>>((__int64)&v9);
}
