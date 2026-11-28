/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x14007EF88
 * Callers:
 *     ??$SetEventValue@$0O@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14007C4B4 (--$SetEventValue@$0O@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14008E684 (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x140034D00 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003C62C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x140063130 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14007C284 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14007C39C (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x14007FF10 (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x14008125C (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x140081BAC (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x140081C38 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x140083424 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer @ 0x140089364 (McTemplateU0dxxxzz_EtwEventWriteTransfer.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // r12
  int v5; // eax
  unsigned int v6; // ebx
  ULONGLONG TickCount64; // rax
  unsigned __int64 v8; // r14
  OOBE::Health::details::OOBEScenarioEvents *v9; // rcx
  int ImageIdentifier; // eax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rdi
  int v14; // edx
  const WCHAR *v15; // rcx
  HKEY v16; // r8
  __int64 v17; // rcx
  _FILETIME v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+48h] BYREF
  unsigned __int16 *v25; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+C0h] [rbp+58h] BYREF
  unsigned __int16 *v27; // [rsp+C8h] [rbp+60h] BYREF

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Health",
    this,
    168,
    (bool *)this + 200,
    (bool *)this + 201,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Census",
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 172),
    12,
    (bool *)this + 202,
    (bool *)this + 203,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 205),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 188),
    8,
    (bool *)this + 204,
    (bool *)this + 205,
    L"HealthEvaluation");
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v22 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v2 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)this + 4);
  v3 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)this + 176);
  v25 = 0LL;
  v4 = v3;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v25,
    0LL);
  v5 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 4),
         &v25);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TickCount64 = GetTickCount64();
    SystemTimeAsFileTime = 0LL;
    v8 = TickCount64 / 0x3E8;
    v26 = TickCount64 / 0x3E8;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&SystemTimeAsFileTime,
      0LL);
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                        v9,
                        (unsigned __int16 **)&SystemTimeAsFileTime);
    v6 = ImageIdentifier;
    if ( ImageIdentifier >= 0 )
    {
      v12 = v25;
      v13 = (__int64)SystemTimeAsFileTime;
      v27 = v25;
      v19 = SystemTimeAsFileTime;
      v20 = v4;
      v21 = v2;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v11,
        &v21,
        &v20,
        (__int64 *)&v26,
        (__int64 *)&v19,
        (__int64 *)&v27);
      if ( (byte_1400E4805 & 4) != 0 )
        McTemplateU0dxxxzz_EtwEventWriteTransfer((_DWORD)v15, v14, (_DWORD)v16, v2, v4, v8, v13, (__int64)v12);
      if ( !*((_QWORD *)this + 24)
        || *((_BYTE *)this + 25)
        || *((_BYTE *)this + 4)
        || *((_BYTE *)this + 5)
        || *((_BYTE *)this + 6)
        || *((_BYTE *)this + 8)
        || *((_BYTE *)this + 10)
        || *((_BYTE *)this + 33)
        || *((_BYTE *)this + 12)
        || *((_BYTE *)this + 14)
        || *((_BYTE *)this + 15)
        || *((_BYTE *)this + 16)
        || *((_BYTE *)this + 22)
        || *((_BYTE *)this + 23)
        || *((_BYTE *)this + 17)
        || *((_BYTE *)this + 18)
        || *((_BYTE *)this + 19)
        || *((_BYTE *)this + 20)
        || *((_BYTE *)this + 30)
        || *((_BYTE *)this + 29)
        || *((_DWORD *)this + 41) )
      {
        *((_QWORD *)this + 24) = v22;
        *((_BYTE *)this + 204) = 1;
        OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
          v15,
          (const BYTE *)this + 188,
          v16,
          (_BYTE *)this + 204,
          (_BYTE *)this + 205);
        v27 = v12;
        v22 = v13;
        v21 = v4;
        v20 = v2;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          v17,
          &v20,
          &v21,
          (__int64 *)&v26,
          (__int64 *)&v22,
          (__int64 *)&v27);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&SystemTimeAsFileTime);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x478,
        (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)ImageIdentifier);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&SystemTimeAsFileTime);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x473,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v25);
  return v6;
}
