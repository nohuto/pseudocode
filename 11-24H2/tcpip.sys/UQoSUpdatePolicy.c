/*
 * XREFs of UQoSUpdatePolicy
 * Callers:
 *     <none>
 * Callees:
 *     UQoSUpdatePolicyInternal
 */

__int64 __fastcall UQoSUpdatePolicy(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  return UQoSUpdatePolicyInternal(*(_QWORD *)(a1 + 56), a2, a3, a4);
}
