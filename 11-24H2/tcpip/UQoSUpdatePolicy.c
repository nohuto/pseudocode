/*
 * XREFs of UQoSUpdatePolicy @ 0x140170FB0
 * Callers:
 *     <none>
 * Callees:
 *     UQoSUpdatePolicyInternal @ 0x140170FCC (UQoSUpdatePolicyInternal.c)
 */

__int64 __fastcall UQoSUpdatePolicy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return UQoSUpdatePolicyInternal(*(_QWORD *)(a1 + 56), a2, a3, a4);
}
