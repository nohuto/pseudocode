/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1400EFB30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsNotifyAccessCheck @ 0x1400EF7A4 (NtfsNotifyAccessCheck.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  return NtfsNotifyAccessCheck(a1, a2, a3, 0x20u);
}
