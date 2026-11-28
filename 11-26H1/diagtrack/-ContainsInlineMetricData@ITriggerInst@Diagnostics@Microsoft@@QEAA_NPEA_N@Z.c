/*
 * XREFs of ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180097D34
 * Callers:
 *     ?GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180097C94 (-GetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIMetricEventSet.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E3EB0 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerInst::ContainsInlineMetricData(
        Microsoft::Diagnostics::ITriggerInst *this,
        bool *a2)
{
  unsigned int v2; // r8d
  __int64 v5; // r9
  __int64 v6; // rax
  unsigned int i; // ecx
  unsigned int *v8; // rdx
  __int64 v9; // r11
  const wchar_t *v10; // r10
  unsigned int v11; // r11d
  int v12; // esi
  __int64 v13; // rdx
  unsigned int j; // ecx
  unsigned int *v15; // r8
  const wchar_t *v16; // rdx
  __int64 k; // r10
  unsigned __int64 v18; // rcx
  __int64 v19; // r10
  char result; // al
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
      for ( i = *(_DWORD *)(v5 + 4 * v6); ; i = *v8 )
      {
        v8 = (unsigned int *)(v5 + 4LL * i);
        if ( *((_BYTE *)v8 + 7) != 0xFD && (v8[1] & 0xFFFFFF) == 4 )
          break;
LABEL_11:
        if ( i == *(_DWORD *)(v5 + 8) )
          goto LABEL_14;
      }
      v9 = 4LL;
      v10 = L"data";
      while ( v9 )
      {
        if ( *(const wchar_t *)((char *)v10 + (char *)v8 - (char *)L"data" + 12) != *v10 )
          goto LABEL_11;
        --v9;
        ++v10;
      }
      v2 = i;
    }
  }
LABEL_14:
  if ( !v2 )
    goto LABEL_28;
  v11 = 0;
  if ( *(_BYTE *)(v5 + 4LL * v2 + 7) >= 0xFEu )
  {
    v12 = *(_DWORD *)(v5 + 4LL * v2 + 8);
    v13 = v2 + ((2 * (*(_DWORD *)(v5 + 4LL * v2 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v13 != v12 )
    {
      for ( j = *(_DWORD *)(v5 + 4 * v13); ; j = *v15 )
      {
        v15 = (unsigned int *)(v5 + 4LL * j);
        if ( *((_BYTE *)v15 + 7) != 0xFD && (v15[1] & 0xFFFFFF) == 8 )
          break;
LABEL_24:
        if ( j == v12 )
          goto LABEL_27;
      }
      v16 = L"baseType";
      for ( k = 8LL; k; --k )
      {
        if ( *(const wchar_t *)((char *)v16 + (char *)v15 - (char *)L"baseType" + 12) != *v16 )
          goto LABEL_24;
        ++v16;
      }
      v11 = j;
    }
  }
LABEL_27:
  if ( v11 && (v21 = v5 + 4LL * v11, *(_BYTE *)(v21 + 7) == 0xF5) )
  {
    v18 = (unsigned __int64)*(unsigned int *)(v21 + 8) >> 1;
    v19 = v21 + 4 * ((2 * (*(_DWORD *)(v21 + 4) & 0xFFFFFFuLL) + 15) >> 2);
  }
  else
  {
LABEL_28:
    v18 = std::_WChar_traits<wchar_t>::length(&Src);
  }
  result = std::_Traits_equal<std::char_traits<wchar_t>>(
             v19,
             v18,
             L"MetricData",
             _mm_srli_si128(*(__m128i *)&off_1803918F0, 8).m128i_u64[0]);
  if ( result )
  {
    if ( a2 )
      *a2 = Microsoft::Diagnostics::ITriggerInst::ContainsPreaggregatedMetricData(this);
    return 1;
  }
  return result;
}
