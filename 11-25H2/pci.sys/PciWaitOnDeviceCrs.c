/*
 * XREFs of PciWaitOnDeviceCrs
 * Callers:
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     _guard_dispatch_icall
 *     PciReadSlotConfig
 */

__int64 __fastcall PciWaitOnDeviceCrs(__int64 a1)
{
  unsigned int v1; // r14d
  __int64 v2; // r13
  ULONG_PTR v3; // rbx
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // r15
  char v7; // bp
  int v8; // edi
  KIRQL v9; // r15
  __int64 i; // rcx
  __int16 CurrentProcessorNumber; // r13
  KIRQL v12; // r15
  unsigned int v13; // r9d
  __int16 v14; // cx
  __int64 v15; // rdi
  __int64 v16; // rdx
  ULONG64 v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // ebp
  int v20; // edi
  int v21; // ecx
  __int64 v22; // r8
  unsigned __int8 *v23; // rdx
  int v24; // eax
  int v25; // eax
  KIRQL v26; // r12
  _DWORD *v27; // r8
  __int16 v28; // r8
  __int64 v29; // rcx
  __int64 v31; // rdx
  ULONG64 InterruptTimePrecise; // rax
  int v33; // r12d
  __int16 v34; // [rsp+40h] [rbp-68h] BYREF
  HANDLE CurrentProcessId; // [rsp+48h] [rbp-60h]
  __int64 v36; // [rsp+50h] [rbp-58h]
  unsigned __int64 QpcTimeStamp[2]; // [rsp+58h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v40; // [rsp+B8h] [rbp+10h]
  int v41; // [rsp+C0h] [rbp+18h]
  unsigned __int16 CurrentThreadId; // [rsp+C8h] [rbp+20h]

  v1 = 0;
  v2 = a1;
  v34 = 0;
  if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x32u) )
  {
    return 0LL;
  }
  v3 = *(unsigned int *)(a1 + 36);
  v4 = 0LL;
  v5 = -1;
  v6 = *(_QWORD *)(a1 + 144);
  v36 = v6;
  v40 = -1;
  v41 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v7 = 0;
    v8 = ((unsigned __int8)v3 >> 5) | (8 * (v3 & 0x1F | (32 * *(_DWORD *)(v6 + 292))));
    v9 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    for ( i = PciCfgAccessLogListHead; (__int64 *)i != &PciCfgAccessLogListHead; i = *(_QWORD *)i )
    {
      v4 = i - 16;
      if ( *(_DWORD *)(i + 16) == v8 )
      {
        v7 = 1;
        break;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v9);
    QpcTimeStamp[0] = 0LL;
    if ( !v7 )
    {
      v4 = 0LL;
    }
    if ( v4 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v12 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 8));
      v13 = *(_DWORD *)(v4 + 36);
      v14 = (__int16)CurrentProcessId;
      v41 = v13;
      if ( v13
        && (v40 = (v13 - 1) % PciCfgAccessLogSize, v15 = *(_QWORD *)(v4 + 40) + 48LL * v40, (*(_DWORD *)v15 & 2) != 0)
        && (*(_DWORD *)v15 & 1) != 0
        && *(_WORD *)(v15 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v15 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v15 + 8) == CurrentThreadId
        && *(void **)(v15 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
        ++*(_DWORD *)(v15 + 20);
        *(_QWORD *)(v15 + 32) = InterruptTimePrecise;
        v33 = *(_DWORD *)(v4 + 36) - 1;
        *(_DWORD *)(v15 + 10) = 0x20000;
        v41 = v33;
      }
      else
      {
        v16 = v13 % PciCfgAccessLogSize;
        *(_DWORD *)(v4 + 36) = v13 + 1;
        v40 = v16;
        v15 = *(_QWORD *)(v4 + 40) + 48LL * (unsigned int)v16;
        *(_WORD *)(v15 + 6) = v14;
        *(_DWORD *)v15 = 3;
        *(_DWORD *)(v15 + 10) = 0x20000;
        *(_QWORD *)(v15 + 40) = retaddr;
        *(_WORD *)(v15 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v15 + 8) = CurrentThreadId;
        v17 = KeQueryInterruptTimePrecise(QpcTimeStamp);
        *(_QWORD *)(v15 + 24) = v17;
        *(_QWORD *)(v15 + 32) = v17;
        *(_DWORD *)(v15 + 20) = 1;
      }
      *(_DWORD *)v15 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 8));
      KeLowerIrql(v12);
      v2 = a1;
    }
    v6 = v36;
    v5 = v40;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(v6 + 136)
                                                                                              + 32LL)
                                                                                  + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 136) + 32LL) + 8LL),
          *(unsigned int *)(v6 + 292),
          (unsigned int)v3,
          &v34,
          0,
          2);
  v19 = v18;
  if ( v4 && v5 != -1 )
  {
    v20 = 0;
    if ( v18 )
    {
      if ( v18 >= 4 )
      {
        v18 = 4;
      }
      v21 = 0;
      v22 = v18;
      v23 = (unsigned __int8 *)&v34;
      do
      {
        v24 = *v23++;
        v25 = v24 << v21;
        v21 += 8;
        v20 |= v25;
        --v22;
      }
      while ( v22 );
    }
    v26 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 8));
    if ( *(_DWORD *)(v4 + 36) - v41 <= (unsigned int)PciCfgAccessLogSize )
    {
      v27 = (_DWORD *)(*(_QWORD *)(v4 + 40) + 48LL * v40);
      *v27 |= 4u;
      v27[4] = v20;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 8));
    KeLowerIrql(v26);
    v6 = v36;
  }
  if ( v19 != 2 )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(v6 + 292), v3, 0LL, 1uLL);
  }
  v28 = v34;
  if ( (unsigned __int16)(v34 - 1) <= 0xFFFDu )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(v2 + 144) + 144LL);
    if ( !v29 )
    {
      return 0LL;
    }
    v31 = *(_QWORD *)(v29 + 1008);
    if ( !v31 )
    {
      return 0LL;
    }
    switch ( *(_DWORD *)v31 )
    {
      case 4:
        goto LABEL_37;
      case 5:
        v31 = *(_QWORD *)(v31 + 2360);
        break;
      case 6:
        v31 = *(_QWORD *)(v31 + 2544);
        break;
      default:
        return 0LL;
    }
    if ( v31 )
    {
LABEL_37:
      if ( (*(_BYTE *)(v31 + 2548) & 0x10) != 0 )
      {
        while ( v28 == 1 )
        {
          if ( v1 > 0xF4240 )
          {
            return 3221225635LL;
          }
          KeStallExecutionProcessor(0x186A0u);
          v1 += 100000;
          PciReadSlotConfig(*(_QWORD *)(v2 + 144), *(_DWORD *)(v2 + 36), (unsigned __int8 *)&v34, 0, 2u);
          v28 = v34;
        }
      }
    }
    return 0LL;
  }
  return 3221225664LL;
}
