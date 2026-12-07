/*
 * XREFs of PciDisableInterrupts
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciPowerDownDeviceByPolicy
 *     PciProgramInterruptResource
 * Callees:
 *     _guard_dispatch_icall
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciReadDeviceConfig
 */

void __fastcall PciDisableInterrupts(__int64 a1)
{
  unsigned __int8 *v2; // rdx
  int v3; // ebp
  unsigned int i; // ecx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rsi
  __int16 CurrentProcessorNumber; // r12
  unsigned __int16 CurrentProcessId; // r13
  unsigned int v10; // r8d
  __int64 v11; // rbx
  unsigned int v12; // edx
  ULONG64 v13; // rax
  unsigned __int8 v14[72]; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]
  unsigned __int16 CurrentThreadId; // [rsp+98h] [rbp+10h]
  unsigned __int64 QpcTimeStamp; // [rsp+A0h] [rbp+18h] BYREF

  *(_WORD *)v14 = 0;
  if ( *(_BYTE *)(a1 + 53) )
  {
    PciReadDeviceConfig(a1, v14, 4u, 2u);
    v2 = v14;
    *(_WORD *)v14 |= 0x400u;
    v3 = 0;
    for ( i = 0; i < 0x10; i += 8 )
    {
      v5 = *v2++;
      v6 = v5 << i;
      v3 |= v6;
    }
    v7 = *(_QWORD *)(a1 + 80);
    QpcTimeStamp = 0LL;
    if ( v7 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      NewIrql = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 8));
      v10 = *(_DWORD *)(v7 + 36);
      if ( v10
        && (v11 = *(_QWORD *)(v7 + 40) + 48LL * ((v10 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v11 & 2) != 0)
        && (*(_DWORD *)v11 & 1) == 0
        && *(_WORD *)(v11 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v11 + 6) == CurrentProcessId
        && *(_WORD *)(v11 + 8) == CurrentThreadId
        && *(void **)(v11 + 40) == retaddr )
      {
        v13 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        ++*(_DWORD *)(v11 + 20);
        *(_DWORD *)(v11 + 10) = 131076;
      }
      else
      {
        v12 = v10 % PciCfgAccessLogSize;
        *(_DWORD *)(v7 + 36) = v10 + 1;
        v11 = *(_QWORD *)(v7 + 40) + 48LL * v12;
        *(_DWORD *)v11 = 2;
        *(_DWORD *)(v11 + 10) = 131076;
        *(_QWORD *)(v11 + 40) = retaddr;
        *(_WORD *)(v11 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v11 + 6) = CurrentProcessId;
        *(_WORD *)(v11 + 8) = CurrentThreadId;
        v13 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        *(_QWORD *)(v11 + 24) = v13;
        *(_DWORD *)(v11 + 20) = 1;
      }
      *(_DWORD *)v11 |= 4u;
      *(_DWORD *)(v11 + 16) = v3;
      *(_QWORD *)(v11 + 32) = v13;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 8));
      KeLowerIrql(NewIrql);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                             + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 32),
           *(unsigned int *)(a1 + 36),
           v14,
           4,
           2) != 2 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 4uLL, 0LL);
    }
  }
  if ( *(_BYTE *)(a1 + 61) )
  {
    PciMaskMsiXInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    PciMaskMsiInterrupt(a1);
  }
}
