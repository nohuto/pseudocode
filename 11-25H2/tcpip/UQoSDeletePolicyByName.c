/*
 * XREFs of UQoSDeletePolicyByName @ 0x140170700
 * Callers:
 *     <none>
 * Callees:
 *     UQoSDeletePolicyByNameInternal @ 0x14017071C (UQoSDeletePolicyByNameInternal.c)
 */

__int64 __fastcall UQoSDeletePolicyByName(__int64 a1, __int64 a2)
{
  return UQoSDeletePolicyByNameInternal(*(_QWORD *)(a1 + 56), a2);
}
