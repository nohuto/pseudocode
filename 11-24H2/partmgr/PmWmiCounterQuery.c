/*
 * XREFs of PmWmiCounterQuery @ 0x140029C70
 * Callers:
 *     <none>
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x140003F90 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

LONG __fastcall PmWmiCounterQuery(PRKMUTEX Mutex, char *a2, _OWORD *a3, int a4)
{
  unsigned __int32 v8; // ebp
  ULONG64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  LONG result; // eax
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF

  memset(a2, 0, 0x58uLL);
  v8 = 0;
  KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
  *((_DWORD *)a2 + 12) = Mutex[1].Header.WaitListHead.Flink;
  QpcTimeStamp = 0LL;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  PmPerfCounterIdleUpdate((__int64)Mutex, v9, 0, 0);
  PmPerfCounterIdleUpdate((__int64)Mutex, v9, 0, 1);
  if ( Mutex[1].Header.SignalState )
  {
    do
    {
      v10 = v8++;
      v11 = *((_QWORD *)&Mutex[1].Header.WaitListHead.Blink->Flink + v10);
      *(_QWORD *)a2 += *(_QWORD *)v11;
      *((_QWORD *)a2 + 1) += *(_QWORD *)(v11 + 8);
      *((_DWORD *)a2 + 10) += *(_DWORD *)(v11 + 48);
      *((_DWORD *)a2 + 11) += *(_DWORD *)(v11 + 52);
      *((_DWORD *)a2 + 13) += *(_DWORD *)(v11 + 60);
      *((_QWORD *)a2 + 2) += *(_QWORD *)(v11 + 16);
      *((_QWORD *)a2 + 3) += *(_QWORD *)(v11 + 24);
      *((_QWORD *)a2 + 4) += *(_QWORD *)(v11 + 40);
    }
    while ( v8 < Mutex[1].Header.SignalState );
  }
  *((_QWORD *)a2 + 7) = MEMORY[0xFFFFF78000000014];
  result = KeReleaseMutex(Mutex, 0);
  *((_DWORD *)a2 + 16) = a4;
  *(_OWORD *)(a2 + 68) = *a3;
  return result;
}
