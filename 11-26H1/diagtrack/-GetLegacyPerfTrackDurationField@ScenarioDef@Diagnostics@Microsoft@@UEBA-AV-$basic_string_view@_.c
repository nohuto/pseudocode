/*
 * XREFs of ?GetLegacyPerfTrackDurationField@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180171610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetLegacyPerfTrackDurationField(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rax
  bool v3; // cc
  __int64 v4; // rcx
  _QWORD *result; // rax

  v2 = (__int64 *)(a1 + 256);
  v3 = *(_QWORD *)(a1 + 280) <= 7uLL;
  v4 = a1 + 256;
  if ( !v3 )
    v4 = *v2;
  a2[1] = v2[2];
  result = a2;
  *a2 = v4;
  return result;
}
