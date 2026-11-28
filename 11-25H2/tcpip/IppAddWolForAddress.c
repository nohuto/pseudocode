/*
 * XREFs of IppAddWolForAddress @ 0x14010C218
 * Callers:
 *     IppSetWolParametersWorker @ 0x14010C040 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x140131664 (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindWolContext @ 0x140021A90 (IppFindWolContext.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppFindOrCreateWolContext @ 0x14010C4E8 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x14010C66C (IppSetWolContext.c)
 *     IppTraceWolContext @ 0x14010C820 (IppTraceWolContext.c)
 *     IppClearWolContext @ 0x14010CDB8 (IppClearWolContext.c)
 *     IppTraceWolAddress @ 0x14010CF18 (IppTraceWolAddress.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // r12
  int v7; // r14d
  _QWORD *v8; // rdi
  _OWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  PVOID v12; // rcx
  _QWORD *v13; // rdx
  PVOID *v14; // rax
  unsigned int i; // r15d
  __int64 v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1402338A9 & 2) != 0 )
    IppTraceWolAddress(a1, 5LL, 259LL);
  P = IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
  }
  else
  {
    v7 = IppFindOrCreateWolContext(a1, &P);
    if ( v7 >= 0 )
    {
      v8 = P;
      if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
        IppClearWolContext(v3, P);
      if ( IppWolDebugEnabled )
      {
        v8[*((unsigned int *)v8 + 17) + 10] = a1;
        CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
        while ( *(_DWORD *)(v3 + 384) )
          ;
        if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
          *(_BYTE *)(a1 + 233) |= 1u;
        else
          *(_WORD *)(a1 + 232) = 0;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v8 = P;
      }
      v9 = (_OWORD *)((char *)&v8[2 * (unsigned int)(*((_DWORD *)v8 + 17))++ + 4] + 4);
      *v9 = 0LL;
      memmove(
        v9,
        **(const void ***)(a1 + 16),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL));
      if ( (byte_1402338A9 & 2) != 0 )
        IppTraceWolContext(
          v3,
          v8,
          5LL,
          (unsigned int)v7,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      if ( !*((_DWORD *)v8 + 4) || (*((_BYTE *)v8 + 76) & 1) == 0 )
      {
        LOBYTE(v11) = a3;
        LOBYTE(v10) = a2;
        v7 = IppSetWolContext(a1, v8, v10, v11);
        if ( IppWolDebugEnabled )
        {
          if ( v7 < 0 )
          {
            for ( i = 0; i < *((_DWORD *)v8 + 17); v8[v17 + 10] = 0LL )
            {
              v17 = i;
              IppDereferenceLocalAddress(v8[i++ + 10]);
            }
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
        while ( *(_DWORD *)(v3 + 384) )
          ;
        if ( v7 >= 0 )
        {
          v18 = P;
          if ( (_QWORD *)*v18 == v18 )
          {
            v19 = *(_QWORD **)(v3 + 912);
            if ( *v19 != v3 + 904 )
              goto LABEL_21;
            *(_QWORD *)P = v3 + 904;
            v18[1] = v19;
            *v19 = v18;
            *(_QWORD *)(v3 + 912) = v18;
          }
        }
        else
        {
          v12 = P;
          v13 = *(_QWORD **)P;
          if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v14 = (PVOID *)*((_QWORD *)P + 1), *v14 != P) )
LABEL_21:
            __fastfail(3u);
          *v14 = v13;
          v13[1] = v14;
          ExFreePoolWithTag(v12, 0);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  if ( (byte_1402338A9 & 2) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
