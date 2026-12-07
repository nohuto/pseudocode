/*
 * XREFs of FreeW32Process
 * Callers:
 *     W32pProcessCallout
 * Callees:
 *     DereferenceW32ProcessEx
 */

LONG_PTR __fastcall FreeW32Process(__int64 a1, int a2)
{
  vMarkFreeW32Process();
  return DereferenceW32ProcessEx(a1, a2);
}
