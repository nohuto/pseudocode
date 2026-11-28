/*
 * XREFs of ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x1800AE75C
 * Callers:
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AE6D8 (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFE04 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180188200 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerInst::ContainsInlineMetricData(
        Microsoft::Diagnostics::ITriggerInst *this,
        bool *a2)
{
  unsigned int v2; // r8d
  __int64 v5; // r9
  __int64 v6; // rax
  unsigned int i; // ecx
  __int64 v8; // rbx
  const wchar_t *v9; // r11
  unsigned int v10; // ebx
  int v11; // esi
  __int64 v12; // rax
  unsigned int j; // edx
  const wchar_t *v14; // r8
  __int64 k; // r11
  const WCHAR *v16; // r8
  unsigned __int64 v17; // rcx
  const wchar_t *v18; // rdx
  signed __int64 v19; // r8
  __int64 v21; // rdx

  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
    goto LABEL_28;
  v5 = *((_QWORD *)this + 2);
  if ( *(_BYTE *)(v5 + 7) >= 0xFEu )
  {
    v6 = (2 * (*(_DWORD *)(v5 + 4) & 0xFFFFFFu) + 15) >> 2;
    if ( (_DWORD)v6 != *(_DWORD *)(v5 + 8) )
    {
      for ( i = *(_DWORD *)(v5 + 4 * v6);
            *(_BYTE *)(v5 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFF) != 4;
            i = *(_DWORD *)(v5 + 4LL * i) )
      {
LABEL_10:
        if ( i == *(_DWORD *)(v5 + 8) )
          goto LABEL_14;
      }
      v8 = 4LL;
      v9 = L"data";
      while ( v8 )
      {
        if ( *(const wchar_t *)((char *)v9 + v5 + 12 + 4LL * i - (_QWORD)L"data") != *v9 )
          goto LABEL_10;
        --v8;
        ++v9;
      }
      v2 = i;
    }
  }
LABEL_14:
  if ( !v2 )
    goto LABEL_28;
  v10 = 0;
  if ( *(_BYTE *)(v5 + 4LL * v2 + 7) >= 0xFEu )
  {
    v11 = *(_DWORD *)(v5 + 4LL * v2 + 8);
    v12 = v2 + ((2 * (*(_DWORD *)(v5 + 4LL * v2 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v12 != v11 )
    {
      for ( j = *(_DWORD *)(v5 + 4 * v12);
            *(_BYTE *)(v5 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v5 + 4LL * j + 4) & 0xFFFFFF) != 8;
            j = *(_DWORD *)(v5 + 4LL * j) )
      {
LABEL_23:
        if ( j == v11 )
          goto LABEL_27;
      }
      v14 = L"baseType";
      for ( k = 8LL; k; --k )
      {
        if ( *(const wchar_t *)((char *)v14 + v5 + 12 + 4LL * j - (_QWORD)L"baseType") != *v14 )
          goto LABEL_23;
        ++v14;
      }
      v10 = j;
    }
  }
LABEL_27:
  if ( v10 && (v21 = *((_QWORD *)this + 2) + 4LL * v10, *(_BYTE *)(v21 + 7) == 0xF5) )
  {
    v17 = (unsigned __int64)*(unsigned int *)(v21 + 8) >> 1;
    v16 = (const WCHAR *)(v21 + 4 * ((2 * (*(_DWORD *)(v21 + 4) & 0xFFFFFFuLL) + 15) >> 2));
  }
  else
  {
LABEL_28:
    v16 = &LocaleName;
    v17 = 0LL;
  }
  if ( v17 != 10 )
    return 0;
  v18 = L"MetricData";
  v19 = (char *)v16 - (char *)L"MetricData";
  while ( v17 )
  {
    if ( *(const wchar_t *)((char *)v18 + v19) != *v18 )
      return 0;
    --v17;
    ++v18;
  }
  if ( a2 )
    *a2 = Microsoft::Diagnostics::ITriggerInst::ContainsPreaggregatedMetricData(this);
  return 1;
}
