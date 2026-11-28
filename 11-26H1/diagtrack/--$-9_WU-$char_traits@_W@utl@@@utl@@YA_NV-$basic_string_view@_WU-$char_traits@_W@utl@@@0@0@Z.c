/*
 * XREFs of ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801319CC
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator!=<wchar_t,utl::char_traits<wchar_t>>(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // cl
  _WORD *v5; // rdx
  __int64 v6; // r9

  v2 = *(_QWORD *)(a2 + 8);
  if ( a1[1] != v2 )
    return 1;
  v5 = *(_WORD **)a2;
  v6 = *a1 - (_QWORD)v5;
  v3 = 0;
  while ( v2 )
  {
    if ( *(_WORD *)((char *)v5 + v6) != *v5 )
      return 1;
    --v2;
    ++v5;
  }
  return v3;
}
