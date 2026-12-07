/*
 * XREFs of RtlInsertDynamicUserFunctionTable
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memmove
 */

__int64 __fastcall RtlInsertDynamicUserFunctionTable(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned int v5; // esi
  __int64 *v6; // rax
  __int64 *v7; // r14
  struct _LIST_ENTRY *Blink; // rdi
  unsigned int Flink; // r14d
  unsigned int Flink_high; // ecx
  __int64 v11; // r15
  struct _LIST_ENTRY *v12; // r14
  bool v13; // zf
  unsigned __int64 v14; // rcx
  char *Pool2; // rax
  _OWORD *v16; // rcx
  unsigned int v17; // r9d
  unsigned __int64 *v18; // rcx
  __int64 v19; // r15
  int v20; // [rsp+20h] [rbp-58h]
  unsigned __int64 v21; // [rsp+28h] [rbp-50h]
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  struct _LIST_ENTRY *P; // [rsp+88h] [rbp+10h]
  _KPROCESS *Process; // [rsp+90h] [rbp+18h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp+20h]

  if ( (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v21 = *(_QWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 40);
  v22 = v2;
  if ( v2 < v21 )
  {
    return 3221225621LL;
  }
  v3 = v2 - v21;
  if ( v3 > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  v20 = v3;
  P = 0LL;
  v5 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire((__int64)&Process[3].SwapListEntry, 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Process[3].SwapListEntry, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&Process[3].SwapListEntry,
      (char *)v6,
      (__int64)&Process[3].SwapListEntry);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  Blink = Process[3].ReadyListHead.Blink;
  if ( Blink )
  {
    Flink = (unsigned int)Blink->Flink;
    Flink_high = HIDWORD(Blink->Flink);
  }
  else
  {
    Flink = 0;
    Flink_high = 0;
  }
  if ( Flink + 1 <= Flink_high )
  {
LABEL_30:
    v17 = 1;
    if ( Flink > 1 )
    {
      v18 = (unsigned __int64 *)&Blink[3];
      do
      {
        if ( v21 < *v18 )
        {
          break;
        }
        ++v17;
        v18 += 3;
      }
      while ( v17 < Flink );
    }
    if ( *((_QWORD *)&Blink->Flink + 3 * v17) + (unsigned __int64)*((unsigned int *)&Blink->Blink + 6 * v17) > v21
      || v17 < Flink && *((_QWORD *)&Blink[1].Blink + 3 * v17) < v22 )
    {
      v5 = -1073741800;
    }
    else
    {
      v19 = 24LL * v17;
      if ( v17 != Flink )
      {
        memmove(&Blink[v17 + 2].Blink + v17, (char *)&Blink[1] + v19, 24LL * (Flink - v17));
      }
      *(struct _LIST_ENTRY **)((char *)&Blink[1].Flink + v19) = (struct _LIST_ENTRY *)a1;
      *(struct _LIST_ENTRY **)((char *)&Blink[1].Blink + v19) = (struct _LIST_ENTRY *)v21;
      *(_DWORD *)((char *)&Blink[2].Flink + v19) = v20;
      *(_DWORD *)((char *)&Blink[2].Flink + v19 + 4) = 0;
      LODWORD(Blink->Flink) = Flink + 1;
    }
    goto LABEL_16;
  }
  v11 = Flink_high + 10;
  if ( (unsigned int)v11 >= Flink_high )
  {
    v14 = 24 * v11 + 16;
    if ( v14 < 0xFFFFFFFF )
    {
      P = Process[3].ReadyListHead.Blink;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)v14, 'FDtR');
      Blink = (struct _LIST_ENTRY *)Pool2;
      if ( !Pool2 )
      {
        v5 = -1073741670;
        v12 = 0LL;
        goto LABEL_17;
      }
      v16 = Pool2 + 16;
      if ( Flink )
      {
        memmove(v16, &P[1], 24LL * Flink);
      }
      else
      {
        *v16 = 0LL;
        *((_QWORD *)Pool2 + 4) = 0LL;
        Flink = 1;
      }
      LODWORD(Blink->Flink) = Flink;
      HIDWORD(Blink->Flink) = v11;
      BYTE4(Blink->Blink) = 0;
      Process[3].ReadyListHead.Blink = Blink;
      goto LABEL_30;
    }
  }
  v5 = -1073741675;
LABEL_16:
  v12 = P;
LABEL_17:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Process[3].SwapListEntry, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&Process[3].SwapListEntry);
  }
  KeAbPostRelease((ULONG_PTR)&Process[3].SwapListEntry);
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'FDtR');
  }
  return v5;
}
