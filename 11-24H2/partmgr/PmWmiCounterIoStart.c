/*
 * XREFs of PmWmiCounterIoStart @ 0x140003EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int64 __fastcall PmWmiCounterIoStart(__int64 a1, signed __int64 *a2)
{
  signed __int64 result; // rax
  signed __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+18h] BYREF

  QpcTimeStamp = 0LL;
  result = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *a2 = result;
  v5 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 64));
  if ( (_DWORD)v5 == 1 )
  {
    LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8 * v5);
    if ( v6 && result > *(_QWORD *)(a1 + 80) )
      *(_QWORD *)(v6 + 40) = result + *(_QWORD *)(v6 + 40) - *(_QWORD *)(a1 + 80);
    if ( result > *(_QWORD *)(a1 + 80) )
      return *(_QWORD *)(a1 + 80);
  }
  return result;
}
