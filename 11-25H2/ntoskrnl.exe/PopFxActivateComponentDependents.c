/*
 * XREFs of PopFxActivateComponentDependents
 * Callers:
 *     PopFxCompleteComponentActivation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     PopFxBugCheck
 *     PopPepProcessEvent
 *     PopPluginComponentActive
 *     PopQueueQuerySetIrp
 */

void __fastcall PopFxActivateComponentDependents(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rsi
  volatile signed __int32 *v4; // rsi
  KIRQL CurrentIrql; // bp
  IRP *Flink; // r14
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // r8
  IRP *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r13
  KIRQL v16; // al
  __int64 v17; // rdx
  bool v18; // r12
  unsigned __int64 v19; // r14
  __int64 v20; // rbx
  __int64 v21; // rax
  ULONG_PTR v22; // r14
  bool v23; // zf
  _QWORD *v24; // r15
  KSPIN_LOCK *v25; // r12
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  int v31; // eax
  char v32; // cl
  unsigned int v33; // eax
  __int64 v34; // rdi
  __int64 v35; // r13
  __int64 v36; // r15
  KIRQL v37; // al
  KSPIN_LOCK *v38; // rcx
  IRP *v39; // rdi
  KIRQL v40; // al
  int v41; // edi
  __int64 v42; // [rsp+20h] [rbp-88h]
  __int128 i; // [rsp+30h] [rbp-78h] BYREF
  __int128 v44; // [rsp+40h] [rbp-68h] BYREF
  __int128 v45; // [rsp+50h] [rbp-58h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v47; // [rsp+B0h] [rbp+8h]
  char v48; // [rsp+B0h] [rbp+8h]
  __int64 SpinLock; // [rsp+B8h] [rbp+10h]
  __int64 v50; // [rsp+C0h] [rbp+18h]
  __int64 v51; // [rsp+C8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)v2 < *(_DWORD *)(a1 + 188); v2 = (unsigned int)(v2 + 1) )
  {
    v13 = *(_QWORD *)(a1 + 192);
    v14 = *(unsigned int *)(v13 + 8 * v2 + 4);
    v47 = *(_DWORD *)(v13 + 8 * v2);
    v15 = *(_QWORD *)(*(_QWORD *)(v1 + 872) + 8LL * v47);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 128));
    v17 = *(_QWORD *)(v15 + 176);
    v18 = 0;
    v19 = v16;
    if ( *(_BYTE *)(v17 + 8 * v14 + 4) )
    {
      *(_BYTE *)(v17 + 8 * v14 + 4) = 0;
      v23 = (*(_DWORD *)(v15 + 184))-- == 1;
      v18 = v23;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v15 + 128));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v19);
    }
    __writecr8(v19);
    if ( v18 )
    {
      v20 = *(_QWORD *)(v1 + 56);
      if ( *(_BYTE *)(v20 + 124) )
      {
        v21 = *(_QWORD *)(v20 + 32);
        v44 = 0LL;
        DWORD2(v44) = v47;
        v22 = *(_QWORD *)(v21 + 64);
        *(_QWORD *)&v44 = *(_QWORD *)(v21 + 72);
        BYTE12(v44) = 1;
        v45 = 0LL;
        BYTE8(v45) = 0;
        if ( (unsigned __int8)guard_dispatch_icall_no_overrides(7LL, &v44) )
        {
          if ( BYTE8(v45) )
          {
            PopFxBugCheck(0x612uLL, v22, 0LL, 0LL);
          }
        }
      }
      if ( (unsigned __int8)PopPepProcessEvent(v20, v20 + 208LL * v47 + 192, 6u, 2u, v42, 0LL) )
      {
        PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
      }
    }
  }
  v4 = (volatile signed __int32 *)(a1 + 128);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v4, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(a1 + 128));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(a1 + 128));
  }
  Flink = 0LL;
  *((_QWORD *)&i + 1) = &i;
  v7 = (_QWORD *)(a1 + 440);
  *(_QWORD *)&i = &i;
  while ( 1 )
  {
    v8 = (_QWORD *)*v7;
    if ( (_QWORD *)*v7 == v7 )
    {
      break;
    }
    v24 = v8 - 4;
    v25 = v8 - 3;
    KxAcquireSpinLock(v25);
    if ( (*(_DWORD *)(v8 - 2) & 8) != 0 )
    {
      v28 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      {
        goto LABEL_12;
      }
      v29 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v29 != v8 )
      {
        goto LABEL_12;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      v30 = (_QWORD *)*((_QWORD *)&i + 1);
      if ( **((__int128 ***)&i + 1) != &i )
      {
        goto LABEL_12;
      }
      v8[1] = *((_QWORD *)&i + 1);
      *v8 = &i;
      *v30 = v8;
      *((_QWORD *)&i + 1) = v8;
      v31 = *((_DWORD *)v24 + 4);
      v32 = v31 & 1;
      v33 = v31 & 0xFFFFFFFE;
      v48 = v32;
      *((_DWORD *)v24 + 4) = v33;
      if ( v32 )
      {
        *((_DWORD *)v24 + 4) = v33 | 2;
      }
      v34 = v24[6];
      v35 = 0LL;
      SpinLock = v34;
      if ( *(_DWORD *)v24 )
      {
        v50 = v34 - 112;
        v36 = v34 + 56;
        v51 = v34 - 48;
      }
      else
      {
        v35 = v34 - 1280;
        v50 = 16LL;
        v34 = 128LL;
        v51 = 80LL;
        SpinLock = 128LL;
        v36 = 184LL;
      }
      KxReleaseSpinLock((volatile signed __int64 *)v25);
      if ( v48 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v4, CurrentIrql);
        if ( v35 )
        {
          v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v35 + 1280));
          v23 = (*(_DWORD *)(v35 + 1288))-- == 1;
          v38 = (KSPIN_LOCK *)(v35 + 1280);
          if ( v23 )
          {
            v39 = *(IRP **)(v35 + 1296);
            *(_QWORD *)(v35 + 1296) = 0LL;
            KeReleaseSpinLock(v38, v37);
            v39->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)Flink;
            Flink = v39;
          }
          else
          {
            KeReleaseSpinLock(v38, v37);
          }
        }
        else
        {
          v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v34);
          v41 = *(_DWORD *)v36 - 1;
          *(_DWORD *)v36 = v41;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v40);
          if ( !v41 )
          {
            PopPluginComponentActive(*(_QWORD *)v51, *(_DWORD *)v50, 1, 0LL);
          }
        }
        CurrentIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
      }
    }
    else
    {
      KxReleaseSpinLock(v8 - 3);
      *((_DWORD *)v24 + 4) &= ~4u;
      v24[3] = 0LL;
      v26 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      {
        goto LABEL_12;
      }
      v27 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v27 != v8 )
      {
        goto LABEL_12;
      }
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      ExFreePoolWithTag(v8 - 4, 'MXFP');
    }
  }
  v9 = (_QWORD *)i;
  if ( (__int128 *)i != &i )
  {
    v10 = (_QWORD *)*((_QWORD *)&i + 1);
    if ( *(__int128 **)(i + 8) != &i
      || **((__int128 ***)&i + 1) != &i
      || (**((_QWORD **)&i + 1) = i, v9[1] = v10, v11 = (_QWORD *)v7[1], *(_QWORD **)(*v7 + 8LL) != v7)
      || (_QWORD *)*v11 != v7
      || *(_QWORD **)(*v9 + 8LL) != v9
      || (_QWORD *)*v10 != v9 )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v11 = v9;
    v7[1] = v9[1];
    *(_QWORD *)v9[1] = v7;
    v9[1] = v11;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v4, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  while ( Flink )
  {
    v12 = Flink;
    Flink = (IRP *)Flink->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
    PopQueueQuerySetIrp(v12);
  }
}
