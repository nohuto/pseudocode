/*
 * XREFs of ?Evaluate@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     ??$SetEventValue@$00V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??$PlacementHealthEvaluation@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
 *     ??$ReadInfo@UHealthEvaluationInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??$ReadInfo@UHealthTrackingInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z
 *     ??$ReadInfo@UPlacementReportedInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUPlacementReportedInfo@123@AEA_N2PEBG@Z
 *     ??$ReportPlacementHealth@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
 *     ??$ReportSampledPlacementHealth@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?ResolveHealthResultWithTolerance@BaseScenarioEvents@details@Health@CreativeFramework@@AEAA?AW4HealthEvaluationResult@234@W45234@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ToString@HealthTrackingInfo@details@Health@CreativeFramework@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CreativeFramework::Health::details::BaseScenarioEvents::Evaluate(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r12
  __int64 v5; // r14
  unsigned __int16 v6; // bx
  __int16 v7; // si
  const void **v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // rbx
  const wchar_t *v11; // rax
  __int16 v12; // r9
  HKEY v13; // r8
  __int64 v14; // rax
  char v15; // dl
  _BYTE *v16; // r12
  const void **v17; // rax
  const wchar_t *v18; // rax
  const wchar_t *v19; // rax
  std::_Ref_count_base *v20; // rcx
  int v21; // [rsp+30h] [rbp-D0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v23; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  const void **v26; // [rsp+60h] [rbp-A0h]
  const void **v27; // [rsp+68h] [rbp-98h]
  const void *v28[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-78h]
  const void *v30[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v31; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v32[512]; // [rsp+B0h] [rbp-50h] BYREF

  v23 = (const wchar_t *)a2;
  CreativeFramework::Health::details::BaseScenarioEvents::ReadInfo<CreativeFramework::Health::details::HealthTrackingInfo>(
    a1,
    (_DWORD *)(a1 + 8),
    (void *)(a1 + 16),
    (_BYTE *)(a1 + 249),
    (_BYTE *)(a1 + 250));
  CreativeFramework::Health::details::BaseScenarioEvents::ReadInfo<CreativeFramework::Health::details::PlacementReportedInfo>(
    a1,
    (_DWORD *)(a1 + 104),
    (_OWORD *)(a1 + 112),
    (_BYTE *)(a1 + 251),
    (_BYTE *)(a1 + 252));
  CreativeFramework::Health::details::BaseScenarioEvents::ReadInfo<CreativeFramework::Health::details::HealthEvaluationInfo>(
    a1,
    (_DWORD *)(a1 + 144),
    (_OWORD *)(a1 + 152),
    (_BYTE *)(a1 + 253),
    (_BYTE *)(a1 + 254));
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v26 = *(const void ***)(a1 + 152);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  if ( (v5 & 2) != 0 )
  {
    v6 = 2;
  }
  else
  {
    v6 = (v5 & 1) != 0;
  }
  v7 = CreativeFramework::Health::details::BaseScenarioEvents::ResolveHealthResultWithTolerance(a1, v6);
  CreativeFramework::Health::details::HealthTrackingInfo::ToString(a1 + 16, (__int64)v30);
  v21 = *(_DWORD *)(a1 + 136);
  StringCchPrintfW(
    v32,
    0x200uLL,
    (size_t *)L"{ %llu; %llu; %llu; %u }",
    *(_QWORD *)(a1 + 112),
    *(_QWORD *)(a1 + 120),
    *(_QWORD *)(a1 + 128),
    v21);
  std::wstring::wstring((__int64)v28, v32);
  v8 = v28;
  if ( v29 >= 8 )
  {
    v8 = (const void **)v28[0];
  }
  v27 = v8;
  v9 = (const wchar_t *)v30;
  if ( v31 >= 8 )
  {
    v9 = (const wchar_t *)v30[0];
  }
  v24 = v9;
  v25 = v5;
  LOWORD(SystemTimeAsFileTime.dwLowDateTime) = v7;
  v10 = (const wchar_t *)(a1 + 184);
  if ( *(_QWORD *)(a1 + 208) < 8uLL )
  {
    v11 = (const wchar_t *)(a1 + 184);
  }
  else
  {
    v11 = *(const wchar_t **)v10;
  }
  v23 = v11;
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::PlacementHealthEvaluation<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
    &v23,
    (__int16 *)&SystemTimeAsFileTime,
    &v25);
  v12 = *(_WORD *)(a1 + 160);
  v13 = (HKEY)(a1 + 177);
  if ( *(_QWORD *)(a1 + 152) <= *(_QWORD *)(a1 + 168) || *(_BYTE *)v13 )
  {
    v14 = 1LL;
  }
  else
  {
    v14 = *(_BYTE *)v13;
  }
  if ( v12 == v7
    && v26
    && (unsigned int)((_DWORD)v26 + 711573504 * v14)
     + (((unsigned int)v26 + 864000000000LL * v14 + ((unsigned __int64)v26 & 0xFFFFFFFF00000000uLL)) & 0xFFFFFFFF00000000uLL) > v4 )
  {
    v16 = (_BYTE *)(a1 + 253);
  }
  else
  {
    *(_WORD *)(a1 + 160) = v7;
    *(_QWORD *)(a1 + 152) = v4;
    if ( v12 == v7 )
    {
      v15 = *(_BYTE *)v13 + 1;
      if ( *(_BYTE *)v13 == 0xFF )
      {
        v15 = -1;
      }
    }
    else
    {
      v15 = 1;
    }
    *(_BYTE *)v13 = v15;
    v16 = (_BYTE *)(a1 + 253);
    *(_BYTE *)(a1 + 253) = 1;
    v17 = v28;
    v25 = v5;
    LOWORD(SystemTimeAsFileTime.dwLowDateTime) = v7;
    if ( *(_BYTE *)(a1 + 248) )
    {
      if ( v29 >= 8 )
      {
        v17 = (const void **)v28[0];
      }
      v26 = v17;
      v18 = (const wchar_t *)v30;
      if ( v31 >= 8 )
      {
        v18 = (const wchar_t *)v30[0];
      }
      v23 = v18;
      if ( *(_QWORD *)(a1 + 208) >= 8uLL )
      {
        v10 = *(const wchar_t **)v10;
      }
      v24 = v10;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportPlacementHealth<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
        &v24,
        (__int16 *)&SystemTimeAsFileTime,
        &v25);
    }
    else
    {
      if ( v29 >= 8 )
      {
        v17 = (const void **)v28[0];
      }
      v26 = v17;
      v19 = (const wchar_t *)v30;
      if ( v31 >= 8 )
      {
        v19 = (const wchar_t *)v30[0];
      }
      v23 = v19;
      if ( *(_QWORD *)(a1 + 208) >= 8uLL )
      {
        v10 = *(const wchar_t **)v10;
      }
      v24 = v10;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportSampledPlacementHealth<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
        &v24,
        (__int16 *)&SystemTimeAsFileTime,
        &v25);
    }
  }
  CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::HealthEvaluationInfo>(
    a1,
    (const BYTE *)(a1 + 144),
    v13,
    v16,
    (_BYTE *)(a1 + 254));
  std::wstring::_Tidy(v28, 1, 0LL);
  std::wstring::_Tidy(v30, 1, 0LL);
  v20 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
}
