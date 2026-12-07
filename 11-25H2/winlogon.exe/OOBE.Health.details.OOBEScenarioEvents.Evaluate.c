/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 * Callers:
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 *     ??$SetEventValue@$0O@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z
 * Callees:
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo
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
  const BYTE *v13; // rdi
  __int64 v14; // rdx
  const WCHAR *v15; // rcx
  HKEY v16; // r8
  __int64 v17; // rcx
  const BYTE *v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h] BYREF
  const BYTE *v22; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+48h] BYREF
  unsigned __int16 *v25; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+C0h] [rbp+58h] BYREF
  const BYTE *v27; // [rsp+C8h] [rbp+60h] BYREF

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Health",
    this,
    168,
    (bool *)this + 200,
    (const WCHAR *)((char *)this + 201),
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Census",
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 172),
    12,
    (bool *)this + 202,
    (const WCHAR *)((char *)this + 203),
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 205),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 188),
    8,
    (bool *)this + 204,
    (const WCHAR *)((char *)this + 205),
    L"HealthEvaluation");
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v22 = (const BYTE *)(SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32));
  v2 = OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((__int64)this + 4);
  v3 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((_BYTE *)this + 176);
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
      v13 = (const BYTE *)SystemTimeAsFileTime;
      v27 = (const BYTE *)v25;
      v19 = (const BYTE *)SystemTimeAsFileTime;
      v20 = v4;
      v21 = v2;
      OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v11,
        &v21,
        &v20,
        (__int64 *)&v26,
        &v19,
        &v27);
      if ( (byte_1400E47C5 & 4) != 0 )
      {
        McTemplateU0dxxxzz_EtwEventWriteTransfer((__int64)v15, v14, (__int64)v16, v2, v4, v8, v13, v12);
      }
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
        v27 = (const BYTE *)v12;
        v22 = v13;
        v21 = v4;
        v20 = v2;
        OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
          v17,
          &v20,
          &v21,
          (__int64 *)&v26,
          &v22,
          &v27);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&SystemTimeAsFileTime);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1144LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)ImageIdentifier);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&SystemTimeAsFileTime);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1139LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v25);
  return v6;
}
