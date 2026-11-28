/*
 * XREFs of PmWmiCounterIoComplete @ 0x140003DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG64 __fastcall PmWmiCounterIoComplete(__int64 a1, __int64 a2, _QWORD *a3)
{
  ULONG64 result; // rax
  char v7; // dl
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+18h] BYREF

  QpcTimeStamp = 0LL;
  result = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *a3 = result - *a3;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 80) = result;
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 64));
    result = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
    if ( result )
    {
      v7 = **(_BYTE **)(a2 + 184);
      switch ( v7 )
      {
        case 3:
          *(_QWORD *)result += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(result + 48);
          *(_QWORD *)(result + 16) += *a3;
          break;
        case 4:
          *(_QWORD *)(result + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(result + 52);
          *(_QWORD *)(result + 24) += *a3;
          break;
        case 9:
          ++*(_DWORD *)(result + 56);
          *(_QWORD *)(result + 32) += *a3;
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(result + 60);
    }
  }
  return result;
}
