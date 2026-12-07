/*
 * XREFs of MiInsertNewProcess
 * Callers:
 *     MmInitializeHandBuiltProcess
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiInsertNewProcess(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v2 = ExAcquireSpinLockExclusive(&dword_140E37540);
  v3 = (_QWORD *)qword_140E2DBE0;
  v4 = (_QWORD *)(a1 + 1344);
  if ( *(__int64 **)qword_140E2DBE0 != &qword_140E2DBD8 )
  {
    __fastfail(3u);
  }
  *v4 = &qword_140E2DBD8;
  v4[1] = v3;
  *v3 = v4;
  qword_140E2DBE0 = (__int64)v4;
  return MiReleaseSpinLockExclusive(&dword_140E37540, v2);
}
