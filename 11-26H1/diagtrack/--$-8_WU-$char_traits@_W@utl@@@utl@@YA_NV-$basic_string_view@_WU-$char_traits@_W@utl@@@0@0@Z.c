/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x180110620
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>>(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  _WORD *v3; // rax
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  if ( a1[1] != v2 )
    return 0;
  v3 = *(_WORD **)a2;
  v4 = *a1 - *(_QWORD *)a2;
  while ( v2 )
  {
    if ( *(_WORD *)((char *)v3 + v4) != *v3 )
      return 0;
    --v2;
    ++v3;
  }
  return 1;
}
