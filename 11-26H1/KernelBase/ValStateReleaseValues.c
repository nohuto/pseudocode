/*
 * XREFs of ValStateReleaseValues @ 0x180069D1C
 * Callers:
 *     ValStateUpdate @ 0x180069950 (ValStateUpdate.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ValStateReleaseValues(_QWORD *a1, unsigned int a2)
{
  __int64 i; // rbx
  void *v5; // r8

  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v5 = (void *)a1[i];
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
