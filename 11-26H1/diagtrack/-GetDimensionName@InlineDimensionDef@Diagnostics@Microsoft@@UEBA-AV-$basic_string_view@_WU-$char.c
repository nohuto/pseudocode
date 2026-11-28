/*
 * XREFs of ?GetDimensionName@InlineDimensionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802E6BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::InlineDimensionDef::GetDimensionName(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx

  v2 = *(unsigned int *)(a1 + 16);
  v3 = **(_QWORD **)(a1 + 8);
  *a2 = v3 + 4 * (v2 + 3);
  a2[1] = *(_DWORD *)(v3 + 4 * v2 + 4) & 0xFFFFFF;
  return a2;
}
