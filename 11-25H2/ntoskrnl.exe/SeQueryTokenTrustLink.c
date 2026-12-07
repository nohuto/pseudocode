/*
 * XREFs of SeQueryTokenTrustLink
 * Callers:
 *     NtOpenThreadTokenEx
 *     PsRestoreImpersonation
 * Callees:
 *     <none>
 */

__int64 __fastcall SeQueryTokenTrustLink(__int64 a1)
{
  return *(_QWORD *)(a1 + 1112);
}
