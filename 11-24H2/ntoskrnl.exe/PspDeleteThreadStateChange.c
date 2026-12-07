/*
 * XREFs of PspDeleteThreadStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsMultiResumeThread
 */

LONG_PTR __fastcall PspDeleteThreadStateChange(__int64 a1)
{
  unsigned int v1; // r8d

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 )
  {
    PsMultiResumeThread(*(_QWORD *)a1, 0LL, v1);
  }
  return ObfDereferenceObjectWithTag(*(PVOID *)a1, 'cTsP');
}
