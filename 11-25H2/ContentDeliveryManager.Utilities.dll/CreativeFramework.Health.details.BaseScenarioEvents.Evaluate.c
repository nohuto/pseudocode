/*
 * XREFs of ?Evaluate@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     ??$SetEventValue@$00V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??$PlacementHealthEvaluation@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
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
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CreativeFramework::Health::details::BaseScenarioEvents::Evaluate(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rsi
  const WCHAR *v5; // rdi
  const WCHAR *v6; // rdx
  _DWORD *v7; // rsi
  const WCHAR *v8; // rdx
  _DWORD *v9; // rsi
  unsigned __int64 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // r14
  unsigned __int16 v13; // si
  __int16 v14; // si
  const wchar_t *v15; // rax
  const void **v16; // rax
  const wchar_t *v17; // rax
  HKEY v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  char v21; // dl
  const wchar_t *v22; // rax
  const void **v23; // rax
  const wchar_t *v24; // rax
  const void **v25; // rax
  const wchar_t *v26; // rax
  std::_Ref_count_base *v27; // rcx
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  DWORD v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v30; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  const void *v34[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v35; // [rsp+80h] [rbp-80h]
  const void *v36[3]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v37; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v38[512]; // [rsp+B0h] [rbp-50h] BYREF

  v30 = (const wchar_t *)a2;
  v4 = (_DWORD *)(a1 + 8);
  *(_WORD *)(a1 + 249) = 256;
  v29[0] = 92;
  v5 = (const WCHAR *)(a1 + 216);
  if ( *(_QWORD *)(a1 + 240) < 8uLL )
  {
    v6 = (const WCHAR *)(a1 + 216);
  }
  else
  {
    v6 = *(const WCHAR **)v5;
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, v6, 0LL, 8u, 0LL, (PVOID)(a1 + 8), v29) || v29[0] <= 4 || *(_BYTE *)v4 != 4 )
  {
    *v4 = 0;
    *(_BYTE *)v4 = 4;
    memset_0((void *)(a1 + 16), 0, 0x58uLL);
  }
  v7 = (_DWORD *)(a1 + 104);
  *(_WORD *)(a1 + 251) = 256;
  v29[0] = 36;
  if ( *((_QWORD *)v5 + 3) < 8uLL )
  {
    v8 = v5;
  }
  else
  {
    v8 = *(const WCHAR **)v5;
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, v8, L"PlacementReported", 8u, 0LL, (PVOID)(a1 + 104), v29)
    || v29[0] <= 4
    || *(_BYTE *)v7 != 4 )
  {
    *v7 = 0;
    *(_BYTE *)v7 = 4;
    *(_OWORD *)(a1 + 112) = 0LL;
    *(_OWORD *)(a1 + 128) = 0LL;
  }
  v9 = (_DWORD *)(a1 + 144);
  *(_WORD *)(a1 + 253) = 256;
  v29[0] = 36;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
  {
    v5 = *(const WCHAR **)v5;
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, v5, L"HealthEvaluation", 8u, 0LL, (PVOID)(a1 + 144), v29)
    || v29[0] <= 4
    || *(_BYTE *)v9 != 4 )
  {
    *v9 = 0;
    *(_BYTE *)v9 = 4;
    *(_OWORD *)(a1 + 152) = 0LL;
    *(_OWORD *)(a1 + 168) = 0LL;
  }
  *(_QWORD *)v29 = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)v29);
  v10 = v29[0] + ((unsigned __int64)v29[1] << 32);
  v11 = *(_QWORD *)(a1 + 152);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  if ( (v12 & 2) != 0 )
  {
    v13 = 2;
  }
  else
  {
    v13 = (v12 & 1) != 0;
  }
  v14 = CreativeFramework::Health::details::BaseScenarioEvents::ResolveHealthResultWithTolerance(a1, v13);
  CreativeFramework::Health::details::HealthTrackingInfo::ToString(a1 + 16, (__int64)v36);
  LODWORD(pcbData) = *(_DWORD *)(a1 + 136);
  StringCchPrintfW(
    v38,
    0x200uLL,
    (size_t *)L"{ %llu; %llu; %llu; %u }",
    *(_QWORD *)(a1 + 112),
    *(_QWORD *)(a1 + 120),
    *(_QWORD *)(a1 + 128),
    pcbData);
  std::wstring::wstring((__int64)v34, v38);
  v15 = (const wchar_t *)v34;
  if ( v35 >= 8 )
  {
    v15 = (const wchar_t *)v34[0];
  }
  v31 = v15;
  v16 = v36;
  if ( v37 >= 8 )
  {
    v16 = (const void **)v36[0];
  }
  v32 = (__int64)v16;
  v33 = v12;
  LOWORD(v29[0]) = v14;
  v17 = (const wchar_t *)(a1 + 184);
  if ( *(_QWORD *)(a1 + 208) >= 8uLL )
  {
    v17 = *(const wchar_t **)v17;
  }
  v30 = v17;
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::PlacementHealthEvaluation<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
    &v30,
    (__int16 *)v29,
    &v33);
  v18 = (HKEY)*(unsigned __int16 *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 152) <= *(_QWORD *)(a1 + 168) || (v19 = *(unsigned __int8 *)(a1 + 177), *(_BYTE *)(a1 + 177)) )
  {
    v19 = 1LL;
  }
  if ( (_WORD)v18 != v14 || !v11 || 864000000000LL * v19 + v11 <= v10 )
  {
    *(_WORD *)(a1 + 160) = v14;
    *(_QWORD *)(a1 + 152) = v10;
    if ( (_WORD)v18 == v14 )
    {
      v20 = *(_BYTE *)(a1 + 177);
      v21 = v20 + 1;
      if ( v20 == -1 )
      {
        v21 = -1;
      }
    }
    else
    {
      v21 = 1;
    }
    *(_BYTE *)(a1 + 177) = v21;
    *(_BYTE *)(a1 + 253) = 1;
    v22 = (const wchar_t *)v34;
    v32 = v12;
    LOWORD(v29[0]) = v14;
    if ( *(_BYTE *)(a1 + 248) )
    {
      if ( v35 >= 8 )
      {
        v22 = (const wchar_t *)v34[0];
      }
      v30 = v22;
      v23 = v36;
      if ( v37 >= 8 )
      {
        v23 = (const void **)v36[0];
      }
      v33 = (__int64)v23;
      v24 = (const wchar_t *)(a1 + 184);
      if ( *(_QWORD *)(a1 + 208) >= 8uLL )
      {
        v24 = *(const wchar_t **)v24;
      }
      v31 = v24;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportPlacementHealth<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
        &v31,
        (__int16 *)v29,
        &v32);
    }
    else
    {
      if ( v35 >= 8 )
      {
        v22 = (const wchar_t *)v34[0];
      }
      v30 = v22;
      v25 = v36;
      if ( v37 >= 8 )
      {
        v25 = (const void **)v36[0];
      }
      v33 = (__int64)v25;
      v26 = (const wchar_t *)(a1 + 184);
      if ( *(_QWORD *)(a1 + 208) >= 8uLL )
      {
        v26 = *(const wchar_t **)v26;
      }
      v31 = v26;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportSampledPlacementHealth<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
        &v31,
        (__int16 *)v29,
        &v32);
    }
  }
  CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::HealthEvaluationInfo>(
    a1,
    (const BYTE *)(a1 + 144),
    v18,
    (_BYTE *)(a1 + 253),
    (_BYTE *)(a1 + 254));
  std::wstring::_Tidy(v34, 1, 0LL);
  std::wstring::_Tidy(v36, 1, 0LL);
  v27 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v27 )
  {
    std::_Ref_count_base::_Decref(v27);
  }
}
