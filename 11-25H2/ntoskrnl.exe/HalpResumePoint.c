/*
 * XREFs of HalpResumePoint
 * Callers:
 *     HalpSecureResumePoint
 * Callees:
 *     KasanHibernationResume
 */

__int64 __fastcall HalpResumePoint(ULONG_PTR a1)
{
  _UNKNOWN *retaddr; // [rsp+30h] [rbp+0h] BYREF

  KasanHibernationResume(a1, (ULONG_PTR)&retaddr);
  return 1LL;
}
