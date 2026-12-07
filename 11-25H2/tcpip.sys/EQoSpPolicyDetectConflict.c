/*
 * XREFs of EQoSpPolicyDetectConflict
 * Callers:
 *     EQoSCompareNetPolicyPriority
 * Callees:
 *     EQoSpPolicyPossibleIPConflict
 *     EQoSpPolicyPossiblePortsConflict
 */

bool __fastcall EQoSpPolicyDetectConflict(__int64 a1, __int64 a2)
{
  int v3; // ecx
  int v4; // eax
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r11
  bool result; // al

  v3 = *(_DWORD *)(a1 + 52);
  result = (v3 == 256 || (v4 = *(_DWORD *)(a2 + 52), v4 == 256) || v3 == v4)
        && EQoSpPolicyPossiblePortsConflict(
             *(_WORD *)(a1 + 58),
             *(_WORD *)(a1 + 60),
             *(_WORD *)(a2 + 58),
             *(_WORD *)(a2 + 60))
        && EQoSpPolicyPossiblePortsConflict(
             *(_WORD *)(v6 + 62),
             *(_WORD *)(v6 + 64),
             *(_WORD *)(v5 + 62),
             *(_WORD *)(v5 + 64))
        && EQoSpPolicyPossibleIPConflict((__int16 *)(v8 + 68), v7 + 68)
        && EQoSpPolicyPossibleIPConflict((__int16 *)(v10 + 96), v9 + 96);
  return result;
}
