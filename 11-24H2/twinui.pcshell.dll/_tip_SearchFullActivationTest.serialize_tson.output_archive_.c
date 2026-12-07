/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SearchFullActivationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@V12@V?$nvp@AEAI@2@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@00$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@0000000001@Z
 *     ??$process@V?$nvp@AEAW4FullActivationTestSource@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4FullActivationTestSource@@@1@@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall _tip_SearchFullActivationTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 *v4; // rax
  void *Src; // [rsp+E0h] [rbp-80h] BYREF
  unsigned __int64 v6; // [rsp+E8h] [rbp-78h]
  __int64 v7; // [rsp+F0h] [rbp-70h]
  volatile signed __int32 *v8; // [rsp+F8h] [rbp-68h] BYREF
  const char *v9; // [rsp+100h] [rbp-60h] BYREF
  char v10; // [rsp+108h] [rbp-58h]
  __int64 v11; // [rsp+110h] [rbp-50h]
  __int64 v12; // [rsp+118h] [rbp-48h] BYREF
  char v13; // [rsp+120h] [rbp-40h]
  _OWORD *v14; // [rsp+128h] [rbp-38h]
  __int64 v15; // [rsp+130h] [rbp-30h] BYREF
  char v16; // [rsp+138h] [rbp-28h]
  __int64 v17; // [rsp+140h] [rbp-20h]
  __int64 v18; // [rsp+148h] [rbp-18h] BYREF
  char v19; // [rsp+150h] [rbp-10h]
  __int64 v20; // [rsp+158h] [rbp-8h]
  __int64 v21; // [rsp+160h] [rbp+0h] BYREF
  char v22; // [rsp+168h] [rbp+8h]
  __int64 v23; // [rsp+170h] [rbp+10h]
  __int64 v24; // [rsp+178h] [rbp+18h] BYREF
  char v25; // [rsp+180h] [rbp+20h]
  __int64 v26; // [rsp+188h] [rbp+28h]
  __int64 v27; // [rsp+190h] [rbp+30h] BYREF
  char v28; // [rsp+198h] [rbp+38h]
  __int64 v29; // [rsp+1A0h] [rbp+40h]
  __int64 v30; // [rsp+1A8h] [rbp+48h] BYREF
  char v31; // [rsp+1B0h] [rbp+50h]
  __int64 v32; // [rsp+1B8h] [rbp+58h]
  __int64 v33; // [rsp+1C0h] [rbp+60h] BYREF
  char v34; // [rsp+1C8h] [rbp+68h]
  __int64 v35; // [rsp+1D0h] [rbp+70h]
  __int64 v36; // [rsp+1D8h] [rbp+78h] BYREF
  char v37; // [rsp+1E0h] [rbp+80h]
  __int64 v38; // [rsp+1E8h] [rbp+88h]
  __int64 v39; // [rsp+1F0h] [rbp+90h] BYREF
  char v40; // [rsp+1F8h] [rbp+98h]
  __int64 v41; // [rsp+200h] [rbp+A0h]
  __int64 v42; // [rsp+208h] [rbp+A8h] BYREF
  char v43; // [rsp+210h] [rbp+B0h]
  __int64 v44; // [rsp+218h] [rbp+B8h]
  __int64 v45; // [rsp+220h] [rbp+C0h] BYREF
  char v46; // [rsp+228h] [rbp+C8h]
  __int64 v47; // [rsp+230h] [rbp+D0h]
  __int64 v48; // [rsp+238h] [rbp+D8h] BYREF
  char v49; // [rsp+240h] [rbp+E0h]
  __int64 v50; // [rsp+248h] [rbp+E8h]
  __int64 v51; // [rsp+250h] [rbp+F0h] BYREF
  char v52; // [rsp+258h] [rbp+F8h]
  __int64 v53; // [rsp+260h] [rbp+100h]
  __int64 v54; // [rsp+268h] [rbp+108h] BYREF
  char v55; // [rsp+270h] [rbp+110h]
  __int64 v56; // [rsp+278h] [rbp+118h]
  __int64 v57; // [rsp+280h] [rbp+120h] BYREF
  char v58; // [rsp+288h] [rbp+128h]
  __int64 v59; // [rsp+290h] [rbp+130h]
  __int64 v60; // [rsp+298h] [rbp+138h] BYREF
  char v61; // [rsp+2A0h] [rbp+140h]
  __int64 v62; // [rsp+2A8h] [rbp+148h]
  __int64 v63; // [rsp+2B0h] [rbp+150h] BYREF
  char v64; // [rsp+2B8h] [rbp+158h]
  __int64 v65; // [rsp+2C0h] [rbp+160h]
  __int64 v66; // [rsp+2C8h] [rbp+168h] BYREF
  char v67; // [rsp+2D0h] [rbp+170h]
  __int64 v68; // [rsp+2D8h] [rbp+178h]
  __int64 v69; // [rsp+2E0h] [rbp+180h] BYREF
  char v70; // [rsp+2E8h] [rbp+188h]
  __int64 v71; // [rsp+2F0h] [rbp+190h]
  __int64 v72; // [rsp+2F8h] [rbp+198h] BYREF
  char v73; // [rsp+300h] [rbp+1A0h]
  __int64 v74; // [rsp+308h] [rbp+1A8h]
  __int64 v75; // [rsp+310h] [rbp+1B0h] BYREF
  char v76; // [rsp+318h] [rbp+1B8h]
  __int64 v77; // [rsp+320h] [rbp+1C0h]
  __int64 v78; // [rsp+328h] [rbp+1C8h] BYREF
  char v79; // [rsp+330h] [rbp+1D0h]
  __int64 v80; // [rsp+338h] [rbp+1D8h]
  const char *v81; // [rsp+340h] [rbp+1E0h] BYREF
  char v82; // [rsp+348h] [rbp+1E8h]
  __int64 v83; // [rsp+350h] [rbp+1F0h]
  const char *v84; // [rsp+358h] [rbp+1F8h] BYREF
  char v85; // [rsp+360h] [rbp+200h]
  __int64 v86; // [rsp+368h] [rbp+208h]
  const char *v87; // [rsp+370h] [rbp+210h] BYREF
  char v88; // [rsp+378h] [rbp+218h]
  __int64 v89; // [rsp+380h] [rbp+220h]
  _OWORD v90[2]; // [rsp+388h] [rbp+228h] BYREF

  v90[0] = 0LL;
  v90[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v90[0]) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
  {
    v4 = (__int64 *)winrt::to_hstring((winrt::hstring *)&v8, (unsigned int *)(a1 + 88));
    winrt::hstring::operator std::basic_string_view<unsigned short>(v4, &Src);
    std::wstring::assign((void **)v90, Src, v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  }
  v12 = (__int64)"app_session_guid";
  v13 = 16;
  v14 = v90;
  v15 = (__int64)"process_termination_succeeded";
  v16 = 29;
  v17 = a1 + 87;
  v18 = (__int64)"process_termination_attempted";
  v19 = 29;
  v20 = a1 + 86;
  v21 = (__int64)"process_unresponsive_detected";
  v22 = 29;
  v23 = a1 + 85;
  v24 = (__int64)"hwnd_not_yet_linked";
  v25 = 19;
  v26 = a1 + 36;
  v27 = (__int64)"is_full_trust_app";
  v28 = 17;
  v29 = a1 + 84;
  v30 = (__int64)"view_destroyed_when_search_activates";
  v31 = 36;
  v32 = a1 + 83;
  v33 = (__int64)"prelaunch_deferral_timed_out";
  v34 = 28;
  v35 = a1 + 82;
  v36 = (__int64)"view_navigated_to_obscured";
  v37 = 26;
  v38 = a1 + 81;
  v39 = (__int64)"uncloaked";
  v40 = 9;
  v41 = a1 + 80;
  v42 = (__int64)"searchActivationResult";
  v43 = 22;
  v44 = a1 + 76;
  v45 = (__int64)"transition_type";
  v46 = 15;
  v47 = a1 + 72;
  v48 = (__int64)"using_reactivation_udk";
  v49 = 22;
  v50 = a1 + 37;
  v51 = (__int64)"invalid_hwnd";
  v52 = 12;
  v53 = a1 + 35;
  v54 = (__int64)"launch_source";
  v55 = 13;
  v56 = a1 + 40;
  v57 = (__int64)"view_already_navigated_to_visible";
  v58 = 33;
  v59 = a1 + 34;
  v60 = (__int64)"view_already_visible";
  v61 = 20;
  v62 = a1 + 33;
  v63 = (__int64)"view_already_created";
  v64 = 20;
  v65 = a1 + 32;
  v66 = (__int64)"view_destroyed";
  v67 = 14;
  v68 = a1 + 31;
  v69 = (__int64)"positioned";
  v70 = 10;
  v71 = a1 + 30;
  v72 = (__int64)"view_navigated_to_visible";
  v73 = 25;
  v74 = a1 + 29;
  v75 = (__int64)"view_dismissed";
  v76 = 14;
  v77 = a1 + 28;
  v78 = (__int64)"view_consolidated";
  v79 = 17;
  v80 = a1 + 27;
  v81 = "hidden";
  v82 = 6;
  v83 = a1 + 26;
  v84 = "view_created";
  v85 = 12;
  v86 = a1 + 25;
  v87 = "timed_out";
  v88 = 9;
  v89 = a1 + 24;
  v9 = "new_source";
  v10 = 10;
  v11 = a1 + 20;
  Src = "source";
  LOBYTE(v6) = 6;
  v7 = a1 + 16;
  tson::output_archive::process<tson::nvp<enum FullActivationTestSource &>>((__int64)a2, (__int64 *)&Src);
  tson::output_archive::process<tson::nvp<enum FullActivationTestSource &>>((__int64)a2, (__int64 *)&v9);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v87,
    (__int64)&v84,
    (__int64)&v81,
    (__int64)&v78,
    (__int64)&v75,
    (__int64)&v72,
    (__int64)&v69,
    (__int64)&v66,
    (__int64)&v63,
    (__int64)&v60,
    (__int64)&v57,
    (__int64)&v54,
    (__int64)&v51,
    (__int64)&v48,
    (__int64)&v45,
    (__int64)&v42,
    (__int64)&v39,
    (__int64)&v36,
    (__int64)&v33,
    (__int64)&v30,
    (__int64)&v27,
    (__int64)&v24,
    (__int64)&v21,
    (__int64)&v18,
    (__int64)&v15,
    (__int64)&v12);
  std::wstring::_Tidy_deallocate((void **)v90);
}
