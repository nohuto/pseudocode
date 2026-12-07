/*
 * XREFs of ExpFreeOwnerEntry
 * Callers:
 *     ExReleaseResourceAndLeaveCriticalRegion
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     RtlCaptureStackBackTrace
 */

void __fastcall ExpFreeOwnerEntry(__int64 a1)
{
  unsigned int v1; // eax
  ULONG_PTR v3; // rdi
  char v4; // si
  KIRQL v5; // bp
  _QWORD *v6; // r14
  unsigned int *v7; // rsi
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 BugCheckParameter4; // rax
  PVOID Pool2; // rax
  volatile signed __int64 *v12; // rcx
  _QWORD *v13; // rcx
  __int64 **v14; // rsi
  __int64 *v15; // rcx
  __int64 **v16; // rsi
  __int64 *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 8);
  v3 = *(_QWORD *)a1;
  if ( (v1 & 2) != 0 )
  {
    v3 &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (v3 & 3) != 0 )
  {
    goto LABEL_16;
  }
  if ( v3 )
  {
    if ( (v1 & 1) == 0 )
    {
LABEL_9:
      v7 = (unsigned int *)(a1 + 8);
      if ( (v1 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 1508));
        *v7 &= ~4u;
        v1 = *v7;
        v7 = (unsigned int *)(a1 + 8);
      }
      if ( (v1 & 2) != 0 )
      {
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v3 - 48, 0, 1u, 0x746C6644u);
        }
        v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 - 48), 0xFFFFFFFFFFFFFFFFuLL);
        v9 = v8 <= 1;
        BugCheckParameter4 = v8 - 1;
        if ( v9 )
        {
          if ( *(_QWORD *)(v3 - 40) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v3 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v3 - 48) >> 8)],
              v3,
              3uLL,
              *(_QWORD *)(v3 - 40));
          }
          if ( BugCheckParameter4 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, v3, 4uLL, BugCheckParameter4);
          }
          ObpDeferObjectDeletion(v3 - 48);
          v7 = (unsigned int *)(a1 + 8);
        }
        *v7 &= ~2u;
      }
      goto LABEL_16;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0LL;
    if ( PspAlwaysTrackIoBoosting )
    {
      v4 = 1;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
      v6 = Pool2;
      if ( Pool2 )
      {
        RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)Pool2 + 2, 0LL);
        v6[12] = KeGetCurrentThread();
        v6[13] = 0LL;
      }
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1552));
    }
    if ( *(_DWORD *)(v3 + 1504) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 1504));
      if ( !v4 )
      {
LABEL_8:
        v1 = *(_DWORD *)(a1 + 8) & 0xFFFFFFFE;
        *(_DWORD *)(a1 + 8) = v1;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(v3 + 1504) )
      {
        if ( v6 )
        {
          v13 = *(_QWORD **)(v3 + 1544);
          if ( *v13 != v3 + 1536 )
          {
LABEL_38:
            __fastfail(3u);
          }
          *v6 = v3 + 1536;
          v6[1] = v13;
          *v13 = v6;
          *(_QWORD *)(v3 + 1544) = v6;
        }
      }
      else
      {
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 'sooB');
        }
        v14 = (__int64 **)(v3 + 1520);
        while ( 1 )
        {
          v15 = *v14;
          if ( *v14 == (__int64 *)v14 )
          {
            break;
          }
          v19 = *v15;
          if ( (__int64 **)v15[1] != v14 || *(__int64 **)(v19 + 8) != v15 )
          {
            goto LABEL_38;
          }
          *v14 = (__int64 *)v19;
          *(_QWORD *)(v19 + 8) = v14;
          ExFreePoolWithTag(v15, 'sooB');
        }
        v16 = (__int64 **)(v3 + 1536);
        while ( 1 )
        {
          v17 = *v16;
          if ( *v16 == (__int64 *)v16 )
          {
            break;
          }
          v18 = *v17;
          if ( (__int64 **)v17[1] != v16 || *(__int64 **)(v18 + 8) != v17 )
          {
            goto LABEL_38;
          }
          *v16 = (__int64 *)v18;
          *(_QWORD *)(v18 + 8) = v16;
          ExFreePoolWithTag(v17, 'sooB');
        }
      }
    }
    else if ( !v4 )
    {
      goto LABEL_8;
    }
    v12 = (volatile signed __int64 *)(v3 + 1552);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(v12, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(v12, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(v5);
    goto LABEL_8;
  }
LABEL_16:
  *(_QWORD *)a1 = 0LL;
}
