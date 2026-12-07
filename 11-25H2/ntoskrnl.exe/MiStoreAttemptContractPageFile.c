/*
 * XREFs of MiStoreAttemptContractPageFile
 * Callers:
 *     MiStoreEvictThread
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeInsertQueueApc
 *     KeWaitForSingleObject
 *     memset_0
 *     MiStoreCheckContractPageFile
 */

void __fastcall MiStoreAttemptContractPageFile(__int64 a1)
{
  _EX_RUNDOWN_REF *v2; // rsi
  unsigned __int64 Count; // rax
  __int16 Object; // [rsp+38h] [rbp-29h] BYREF
  char v5; // [rsp+3Ah] [rbp-27h]
  char v6; // [rsp+3Bh] [rbp-26h]
  int v7; // [rsp+3Ch] [rbp-25h]
  _QWORD v8[3]; // [rsp+40h] [rbp-21h] BYREF
  __int16 v9; // [rsp+58h] [rbp-9h] BYREF
  char v10; // [rsp+5Ah] [rbp-7h]
  unsigned __int64 v11; // [rsp+60h] [rbp-1h]
  void (*v12)(__int64, __int64, __int64, __int64, __int64); // [rsp+78h] [rbp+17h]
  __int64 v13; // [rsp+80h] [rbp+1Fh]
  LONG (__fastcall *v14)(__int64, _KEVENT *); // [rsp+88h] [rbp+27h]
  __int64 v15; // [rsp+90h] [rbp+2Fh]
  __int16 v16; // [rsp+A8h] [rbp+47h]
  char v17; // [rsp+AAh] [rbp+49h]

  memset_0(&v9, 0, 0x58uLL);
  v2 = *(_EX_RUNDOWN_REF **)(a1 + 216);
  v6 = 0;
  if ( (unsigned int)MiStoreCheckContractPageFile((_DWORD *)a1) )
  {
    if ( ExAcquireRundownProtection_0(v2 + 125) )
    {
      Object = 0;
      v7 = 0;
      v8[1] = v8;
      v5 = 6;
      v8[0] = v8;
      Count = v2[124].Count;
      v16 = 0;
      v13 = 0LL;
      v11 = Count;
      v12 = xHalTimerWatchdogStop;
      v14 = MiStoreContractVirtualPagefileApc;
      v9 = 18;
      v10 = 88;
      v15 = a1;
      v17 = 0;
      KeInsertQueueApc((__int64)&v9, (__int64)&Object, 0LL);
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      ExReleaseRundownProtection_0(v2 + 125);
    }
  }
}
