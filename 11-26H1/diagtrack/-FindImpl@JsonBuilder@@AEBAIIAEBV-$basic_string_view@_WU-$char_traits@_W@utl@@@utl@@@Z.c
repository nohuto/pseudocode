/*
 * XREFs of ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009BDA0
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800835A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x18009A788 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 *     ??$find@PEB_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBQEB_W@Z @ 0x180198EAC (--$find@PEB_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E3EB0 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$find@$$BY03_W$$BY04_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY04$$CB_W@Z @ 0x1802E6334 (--$find@$$BY03_W$$BY04_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 *     ??$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY07$$CB_W@Z @ 0x1802E63C4 (--$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::FindImpl(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r10
  int v4; // ebx
  __int64 v5; // rcx
  unsigned int i; // r9d
  unsigned int *v7; // r11
  __int64 v8; // rdx
  _WORD *v9; // rcx

  if ( !*((_DWORD *)a1 + 2) )
    return 0LL;
  v3 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) < 0xFEu )
    return 0LL;
  v4 = *(_DWORD *)(v3 + 4LL * a2 + 8);
  v5 = a2 + ((2 * (*(_DWORD *)(v3 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v5 == v4 )
    return 0LL;
  for ( i = *(_DWORD *)(v3 + 4 * v5); ; i = *v7 )
  {
    v7 = (unsigned int *)(v3 + 4LL * i);
    if ( *((_BYTE *)v7 + 7) != 0xFD )
    {
      v8 = *(_QWORD *)(a3 + 8);
      if ( (v7[1] & 0xFFFFFF) == v8 )
        break;
    }
LABEL_11:
    if ( i == v4 )
      return 0LL;
  }
  v9 = *(_WORD **)a3;
  while ( v8 )
  {
    if ( *(_WORD *)((char *)v9 + (_QWORD)v7 - *(_QWORD *)a3 + 12) != *v9 )
      goto LABEL_11;
    --v8;
    ++v9;
  }
  return i;
}
