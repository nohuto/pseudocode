/*
 * XREFs of PerfLogSpinLockRelease
 * Callers:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpTryConvertSharedSpinLockExclusiveInstrumented
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall PerfLogSpinLockRelease(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v7; // rbx
  char v8; // si
  unsigned __int8 v9; // di
  __int64 v10; // r8
  struct _KPRCB *v11; // r9
  unsigned int v12; // ecx
  unsigned __int8 NestingLevel; // dl
  unsigned __int8 CurrentIrql; // al
  char v15; // cl
  char v16; // cl
  unsigned __int8 v17; // si
  _OWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // [rsp+30h] [rbp-50h] BYREF
  __int128 v23; // [rsp+40h] [rbp-40h]
  __int128 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int128 *v26; // [rsp+68h] [rbp-18h] BYREF
  int v27; // [rsp+70h] [rbp-10h]
  int v28; // [rsp+74h] [rbp-Ch]

  v22 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = (__int64)CurrentPrcb->EtwSupport + 16;
  v8 = *((_BYTE *)CurrentPrcb->EtwSupport + 272);
  if ( !v8 )
  {
    return;
  }
  v9 = *((_BYTE *)CurrentPrcb->EtwSupport + 272);
  while ( 1 )
  {
    v10 = 32LL * --v9;
    if ( *(_QWORD *)(v10 + v7 + 8) == a1 )
    {
      break;
    }
    if ( !v9 )
    {
      ++*((_DWORD *)CurrentPrcb->EtwSupport + 70);
      return;
    }
  }
  v11 = KeGetCurrentPrcb();
  if ( !*((_BYTE *)CurrentPrcb->EtwSupport + 273) )
  {
    if ( EtwpSpinLockHoldThreshold && (int)a3 - *(_DWORD *)(v10 + v7) > (unsigned int)EtwpSpinLockHoldThreshold
      || (v12 = *(_DWORD *)(v10 + v7 + 20), v12 >= EtwpSpinLockSpinThreshold)
      && !(v11->SynchCounters.SpinLockContentionCount % EtwpSpinLockContentionSampleRate)
      || !v12
      && !((v11->SynchCounters.SpinLockAcquireCount - v11->SynchCounters.SpinLockContentionCount)
         % EtwpSpinLockAcquireSampleRate) )
    {
      NestingLevel = v11->NestingLevel;
      *((_BYTE *)CurrentPrcb->EtwSupport + 273) = 1;
      *(_QWORD *)&v22 = a1;
      *((_QWORD *)&v22 + 1) = a2;
      *((_QWORD *)&v23 + 1) = a3;
      DWORD2(v24) = KeGetCurrentThread()[1].CurrentRunTime;
      BYTE1(v25) = v8;
      CurrentIrql = KeGetCurrentIrql();
      LOBYTE(v25) = CurrentIrql;
      *(_QWORD *)&v23 = *(_QWORD *)(v10 + v7);
      *(_QWORD *)&v24 = *(_QWORD *)(v10 + v7 + 16);
      HIDWORD(v24) = v11->InterruptCount - *(_DWORD *)(v10 + v7 + 24);
      v15 = *(_BYTE *)(v10 + v7 + 28);
      BYTE2(v25) = v15;
      if ( NestingLevel == 1 )
      {
        if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
        {
          v16 = v15 | 0x40;
LABEL_18:
          BYTE2(v25) = v16;
          goto LABEL_19;
        }
      }
      else if ( !NestingLevel )
      {
LABEL_19:
        v28 = 0;
        v26 = &v22;
        v27 = 56;
        EtwTraceKernelEvent((char *)&v26, 1u, 0x20010000u, 1321, 1538);
        *(_BYTE *)(v7 + 257) = 0;
        goto LABEL_20;
      }
      v16 = v15 | 0x80;
      goto LABEL_18;
    }
  }
LABEL_20:
  v17 = v8 - 1;
  if ( v9 < v17 )
  {
    v18 = (_OWORD *)(v7 + 32LL * v9);
    do
    {
      v19 = v9++;
      v20 = 32 * (v19 + 1);
      v21 = *(_OWORD *)(v20 + v7 + 16);
      *v18 = *(_OWORD *)(v20 + v7);
      v18[1] = v21;
      v18 += 2;
    }
    while ( v9 < v17 );
  }
  --*(_BYTE *)(v7 + 256);
}
