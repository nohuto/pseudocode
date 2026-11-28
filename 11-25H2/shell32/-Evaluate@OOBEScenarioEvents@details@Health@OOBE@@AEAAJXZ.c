/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1805154DC
 * Callers:
 *     ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QEAAX_N@Z @ 0x180514FF0 (--$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QEAAX_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x18016A008 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ @ 0x18051349C (-get_system_time@filetime@wil@@YA-AU_FILETIME@@XZ.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x180514D5C (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x180514E48 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x1805159D4 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180515AF0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x180515BE4 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x180515C70 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x180516264 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer @ 0x18051678C (McTemplateU0dxxxzz_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  wil::filetime *v3; // rcx
  struct _FILETIME system_time; // r15
  __int64 v5; // rsi
  __int64 v6; // r14
  void **v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  ULONGLONG v10; // rbx
  void **v11; // rax
  OOBE::Health::details::OOBEScenarioEvents *v12; // rcx
  int ImageIdentifier; // eax
  __int64 v14; // rcx
  int v15; // edi
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h] BYREF
  ULONGLONG v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180760DB0,
    168,
    &dword_180760E78,
    &dword_180760E78 + 1,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180760E5C,
    12,
    &dword_180760E78 + 2,
    &dword_180760E78 + 3,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)((char *)&dword_180760E6B + 1),
    8,
    &word_180760E7C,
    &word_180760E7C + 1,
    L"HealthEvaluation");
  system_time = wil::filetime::get_system_time(v3);
  v5 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_180760DB1 + 3);
  v6 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&qword_180760E5D + 3);
  v27 = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
  v8 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_180760DB1 + 3),
         (unsigned __int16 **)v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = GetTickCount64() / 0x3E8;
    v25 = v10;
    v26 = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v26);
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v12, (unsigned __int16 **)v11);
    v15 = ImageIdentifier;
    if ( ImageIdentifier >= 0 )
    {
      v21 = v27;
      v22 = v26;
      v23 = v6;
      v24 = v5;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v14,
        &v24,
        &v23,
        (__int64 *)&v25,
        &v22,
        &v21);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000000LL) != 0 )
        McTemplateU0dxxxzz_EtwEventWriteTransfer(v17, v16, v18, v5, v6, v10, v26, v27);
      if ( !qword_180760E70
        || (_BYTE)qword_180760DC9
        || *(_WORD *)((char *)&qword_180760DB1 + 3)
        || __PAIR16__(BYTE5(qword_180760DB1), 0) != HIBYTE(qword_180760DB1)
        || BYTE1(qword_180760DB9)
        || byte_180760DD1
        || BYTE3(qword_180760DB9)
        || *(_WORD *)((char *)&qword_180760DB9 + 5)
        || __PAIR16__(HIBYTE(qword_180760DB9), 0) != BYTE5(qword_180760DC1)
        || __PAIR16__(BYTE6(qword_180760DC1), 0) != (unsigned __int8)qword_180760DC1
        || __PAIR16__(BYTE1(qword_180760DC1), 0) != BYTE2(qword_180760DC1)
        || __PAIR16__(BYTE3(qword_180760DC1), 0) != BYTE5(qword_180760DC9)
        || BYTE4(qword_180760DC9)
        || HIDWORD(qword_180760E50) )
      {
        qword_180760E70 = (__int64)system_time;
        word_180760E7C = 1;
        OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
          v17,
          (const BYTE *)&dword_180760E6B + 1,
          v18,
          &word_180760E7C,
          &word_180760E7C + 1);
        v24 = v27;
        v23 = v26;
        v22 = v6;
        v21 = v5;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          v19,
          &v21,
          &v22,
          (__int64 *)&v25,
          &v23,
          &v24);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v26);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x478,
        (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)ImageIdentifier);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v26);
      v9 = v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v8);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
  return v9;
}
