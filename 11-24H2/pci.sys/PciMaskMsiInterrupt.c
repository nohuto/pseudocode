/*
 * XREFs of PciMaskMsiInterrupt
 * Callers:
 *     PciDisableInterrupts
 *     PciProcessNewDevice
 * Callees:
 *     _guard_dispatch_icall
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DDDDDD
 */

char __fastcall PciMaskMsiInterrupt(__int64 a1)
{
  int v1; // r8d
  unsigned __int8 *v3; // rdx
  unsigned int v4; // esi
  int v5; // r14d
  unsigned int i; // ecx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbp
  __int16 CurrentProcessorNumber; // r13
  unsigned int v11; // r8d
  __int64 v12; // rbx
  unsigned int v13; // edx
  ULONG64 v14; // rax
  unsigned int v15; // r10d
  _UNKNOWN **v16; // rax
  __int128 v18; // [rsp+60h] [rbp-68h] BYREF
  __int64 v19; // [rsp+70h] [rbp-58h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+8h]
  unsigned __int16 CurrentThreadId; // [rsp+D8h] [rbp+10h]
  unsigned __int16 CurrentProcessId; // [rsp+E0h] [rbp+18h]
  unsigned __int64 QpcTimeStamp; // [rsp+E8h] [rbp+20h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 60);
  v19 = 0LL;
  v18 = 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v18 + 2, v1 + 2, 2u);
  v3 = (unsigned __int8 *)&v18 + 2;
  v4 = *(unsigned __int8 *)(a1 + 60) + 2;
  WORD1(v18) &= ~1u;
  v5 = 0;
  for ( i = 0; i < 0x10; i += 8 )
  {
    v7 = *v3++;
    v8 = v7 << i;
    v5 |= v8;
  }
  v9 = *(_QWORD *)(a1 + 80);
  QpcTimeStamp = 0LL;
  if ( v9 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    NewIrql = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
    v11 = *(_DWORD *)(v9 + 36);
    if ( v11
      && (v12 = *(_QWORD *)(v9 + 40) + 48LL * ((v11 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v12 & 2) != 0)
      && (*(_DWORD *)v12 & 1) == 0
      && *(_WORD *)(v12 + 4) == CurrentProcessorNumber
      && *(_WORD *)(v12 + 6) == CurrentProcessId
      && *(_WORD *)(v12 + 8) == CurrentThreadId
      && *(void **)(v12 + 40) == retaddr )
    {
      v14 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      ++*(_DWORD *)(v12 + 20);
      *(_WORD *)(v12 + 10) = v4;
      *(_WORD *)(v12 + 12) = 2;
    }
    else
    {
      v13 = v11 % PciCfgAccessLogSize;
      *(_DWORD *)(v9 + 36) = v11 + 1;
      v12 = *(_QWORD *)(v9 + 40) + 48LL * v13;
      *(_DWORD *)v12 = 2;
      *(_WORD *)(v12 + 10) = v4;
      *(_WORD *)(v12 + 12) = 2;
      *(_QWORD *)(v12 + 40) = retaddr;
      *(_WORD *)(v12 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v12 + 6) = CurrentProcessId;
      *(_WORD *)(v12 + 8) = CurrentThreadId;
      v14 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v12 + 24) = v14;
      *(_DWORD *)(v12 + 20) = 1;
    }
    *(_DWORD *)v12 |= 4u;
    *(_DWORD *)(v12 + 16) = v5;
    *(_QWORD *)(v12 + 32) = v14;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
    KeLowerIrql(NewIrql);
  }
  v15 = (*(_DWORD *)(a1 + 1688) & 0x10000) != 0LL ? 4096 : 256;
  if ( v4 + 2 > v15 )
  {
    v16 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = PciSkipWppTracing;
      if ( !PciSkipWppTracing )
      {
        LOBYTE(v16) = WPP_RECORDER_SF_DDDDDD(
                        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
                        *(_DWORD *)(a1 + 36) & 0x1F,
                        7u,
                        0x10u,
                        (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
                        *(_DWORD *)(a1 + 32),
                        *(_DWORD *)(a1 + 36) & 0x1F,
                        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                        v4,
                        2,
                        v15);
      }
    }
  }
  else
  {
    LODWORD(v16) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                                + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 32),
                     *(unsigned int *)(a1 + 36),
                     (char *)&v18 + 2,
                     v4,
                     2);
    if ( (_DWORD)v16 != 2 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v4, 0LL);
    }
  }
  return (char)v16;
}
