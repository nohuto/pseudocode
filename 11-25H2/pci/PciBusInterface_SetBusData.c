/*
 * XREFs of PciBusInterface_SetBusData @ 0x140001040
 * Callers:
 *     <none>
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x140001440 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1400019FC (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciBusInterface_SetBusData(
        __int64 a1,
        int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // esi
  int v9; // r10d
  __int64 v10; // rbx
  unsigned int v11; // r9d
  int v12; // edi
  unsigned __int8 *v13; // rax
  int v14; // ecx
  __int64 v15; // r8
  int v16; // edx
  int v17; // edx
  __int64 v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // rbx
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 FailureData; // rax
  int v25; // r10d
  unsigned __int16 CurrentProcessId; // [rsp+50h] [rbp-68h]
  __int64 v27; // [rsp+58h] [rbp-60h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+60h] [rbp-58h]
  void *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int16 CurrentThreadId; // [rsp+D0h] [rbp+18h]
  __int16 CurrentProcessorNumber; // [rsp+D8h] [rbp+20h]
  KIRQL v34; // [rsp+E0h] [rbp+28h]

  v6 = 0;
  v9 = a2;
  v10 = a1;
  if ( a3 && a5 )
  {
    v11 = 4;
    v12 = 0;
    if ( a5 < 4 )
      v11 = a5;
    v13 = a3;
    v14 = 0;
    v15 = v11;
    do
    {
      v16 = *v13++;
      v17 = v16 << v14;
      v14 += 8;
      v12 |= v17;
      --v15;
    }
    while ( v15 );
  }
  else
  {
    v12 = 0;
  }
  v18 = *(_QWORD *)(v10 + 80);
  v27 = 0LL;
  if ( v18 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v34 = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v18 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v18 + 8));
    v19 = *(_DWORD *)(v18 + 36);
    if ( v19
      && (v20 = *(_QWORD *)(v18 + 40) + 48LL * ((v19 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v20 & 2) == 0)
      && (*(_DWORD *)v20 & 1) == 0
      && *(_WORD *)(v20 + 4) == CurrentProcessorNumber
      && *(_WORD *)(v20 + 6) == CurrentProcessId
      && *(_WORD *)(v20 + 8) == CurrentThreadId
      && *(void **)(v20 + 40) == retaddr )
    {
      v22 = KeQueryInterruptTimePrecise(&v27);
      ++*(_DWORD *)(v20 + 20);
      *(_WORD *)(v20 + 10) = a4;
      *(_WORD *)(v20 + 12) = a5;
    }
    else
    {
      v21 = v19 % PciCfgAccessLogSize;
      *(_DWORD *)(v18 + 36) = v19 + 1;
      v20 = *(_QWORD *)(v18 + 40) + 48LL * v21;
      *(_DWORD *)v20 = 0;
      *(_WORD *)(v20 + 10) = a4;
      *(_WORD *)(v20 + 12) = a5;
      *(_QWORD *)(v20 + 40) = retaddr;
      *(_WORD *)(v20 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v20 + 6) = CurrentProcessId;
      *(_WORD *)(v20 + 8) = CurrentThreadId;
      v22 = KeQueryInterruptTimePrecise(&v27);
      *(_QWORD *)(v20 + 24) = v22;
      *(_DWORD *)(v20 + 20) = 1;
    }
    *(_DWORD *)v20 |= 4u;
    *(_DWORD *)(v20 + 16) = v12;
    *(_QWORD *)(v20 + 32) = v22;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(v34);
    v9 = a2;
    v10 = a1;
  }
  if ( a4 + a5 >= a4 )
  {
    if ( v9 )
    {
      if ( v9 == 1382638416 )
        return v6;
      FailureData = PciVerifierRetrieveFailureData(4LL);
      if ( !FailureData )
        return v6;
      VfFailDeviceNode(
        *(_QWORD *)(v10 + 128),
        246LL,
        4LL,
        *(unsigned int *)(FailureData + 4),
        FailureData + 8,
        *(_QWORD *)(FailureData + 16),
        "%DevObj%Ulong",
        *(_QWORD *)(v10 + 128),
        v25);
    }
    if ( (int)PciExternalWriteDeviceConfig(v10, 0LL, a3, a4, a5) >= 0 )
      return a5;
  }
  return v6;
}
