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
  bool v22; // zf
  _QWORD *v23; // r15
  KSPIN_LOCK *v24; // r12
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  int v30; // eax
  char v31; // cl
  unsigned int v32; // eax
  __int64 v33; // rdi
  __int64 v34; // r13
  __int64 v35; // r15
  KIRQL v36; // al
  KSPIN_LOCK *v37; // rcx
  IRP *v38; // rdi
  KIRQL v39; // al
  int v40; // edi
  __int64 v41; // [rsp+20h] [rbp-88h]
  __int128 i; // [rsp+30h] [rbp-78h] BYREF
  __int128 v43; // [rsp+40h] [rbp-68h]
  __int128 v44; // [rsp+50h] [rbp-58h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v46; // [rsp+B0h] [rbp+8h]
  char v47; // [rsp+B0h] [rbp+8h]
  __int64 SpinLock; // [rsp+B8h] [rbp+10h]
  __int64 v49; // [rsp+C0h] [rbp+18h]
  __int64 v50; // [rsp+C8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)v2 < *(_DWORD *)(a1 + 188); v2 = (unsigned int)(v2 + 1) )
  {
    v13 = *(_QWORD *)(a1 + 192);
    v14 = *(unsigned int *)(v13 + 8 * v2 + 4);
    v46 = *(_DWORD *)(v13 + 8 * v2);
    v15 = *(_QWORD *)(*(_QWORD *)(v1 + 872) + 8LL * v46);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 128));
    v17 = *(_QWORD *)(v15 + 176);
    v18 = 0;
    v19 = v16;
    if ( *(_BYTE *)(v17 + 8 * v14 + 4) )
    {
      *(_BYTE *)(v17 + 8 * v14 + 4) = 0;
      v22 = (*(_DWORD *)(v15 + 184))-- == 1;
      v18 = v22;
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
        v43 = 0LL;
        DWORD2(v43) = v46;
        *(_QWORD *)&v43 = *(_QWORD *)(v21 + 72);
        BYTE12(v43) = 1;
        v44 = 0LL;
        BYTE8(v44) = 0;
        guard_dispatch_icall_no_overrides(7LL);
      }
      if ( (unsigned __int8)PopPepProcessEvent(v20, v20 + 208LL * v46 + 192, 6u, 2u, v41, 0LL) )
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
    v23 = v8 - 4;
    v24 = v8 - 3;
    KxAcquireSpinLock(v24);
    if ( (*(_DWORD *)(v8 - 2) & 8) != 0 )
    {
      v27 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      {
        goto LABEL_12;
      }
      v28 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v28 != v8 )
      {
        goto LABEL_12;
      }
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      v29 = (_QWORD *)*((_QWORD *)&i + 1);
      if ( **((__int128 ***)&i + 1) != &i )
      {
        goto LABEL_12;
      }
      v8[1] = *((_QWORD *)&i + 1);
      *v8 = &i;
      *v29 = v8;
      *((_QWORD *)&i + 1) = v8;
      v30 = *((_DWORD *)v23 + 4);
      v31 = v30 & 1;
      v32 = v30 & 0xFFFFFFFE;
      v47 = v31;
      *((_DWORD *)v23 + 4) = v32;
      if ( v31 )
      {
        *((_DWORD *)v23 + 4) = v32 | 2;
      }
      v33 = v23[6];
      v34 = 0LL;
      SpinLock = v33;
      if ( *(_DWORD *)v23 )
      {
        v49 = v33 - 112;
        v35 = v33 + 56;
        v50 = v33 - 48;
      }
      else
      {
        v34 = v33 - 1280;
        v49 = 16LL;
        v33 = 128LL;
        v50 = 80LL;
        SpinLock = 128LL;
        v35 = 184LL;
      }
      KxReleaseSpinLock((volatile signed __int64 *)v24);
      if ( v47 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v4, CurrentIrql);
        if ( v34 )
        {
          v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v34 + 1280));
          v22 = (*(_DWORD *)(v34 + 1288))-- == 1;
          v37 = (KSPIN_LOCK *)(v34 + 1280);
          if ( v22 )
          {
            v38 = *(IRP **)(v34 + 1296);
            *(_QWORD *)(v34 + 1296) = 0LL;
            KeReleaseSpinLock(v37, v36);
            v38->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)Flink;
            Flink = v38;
          }
          else
          {
            KeReleaseSpinLock(v37, v36);
          }
        }
        else
        {
          v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v33);
          v40 = *(_DWORD *)v35 - 1;
          *(_DWORD *)v35 = v40;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v39);
          if ( !v40 )
          {
            PopPluginComponentActive(*(_QWORD *)v50, *(_DWORD *)v49, 1, 0LL);
          }
        }
        CurrentIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
      }
    }
    else
    {
      KxReleaseSpinLock(v8 - 3);
      *((_DWORD *)v23 + 4) &= ~4u;
      v23[3] = 0LL;
      v25 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      {
        goto LABEL_12;
      }
      v26 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v26 != v8 )
      {
        goto LABEL_12;
      }
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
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
