/*
 * XREFs of IppAddWolForAddress
 * Callers:
 *     IppSetWolParametersWorker
 *     IppUpdateWolForAddress
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppClearWolContext
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateWolContext
 *     IppFindWolContext
 *     IppSetWolContext
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     memmove
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // r12
  int v7; // r14d
  unsigned int *v8; // rdi
  unsigned int *v9; // rcx
  PVOID v10; // rcx
  _QWORD *v11; // rdx
  PVOID *v12; // rax
  unsigned int i; // r15d
  __int64 v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_1402338A9 & 2) != 0 )
  {
    IppTraceWolAddress(a1, 5, 3);
  }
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
      v8 = (unsigned int *)P;
      if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
      {
        IppClearWolContext((__int64 *)v3, (__int64)P);
      }
      if ( IppWolDebugEnabled )
      {
        *(_QWORD *)&v8[2 * v8[17] + 20] = a1;
        CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
        while ( *(_DWORD *)(v3 + 384) )
        {
          ;
        }
        if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
        {
          *(_BYTE *)(a1 + 233) |= 1u;
        }
        else
        {
          *(_WORD *)(a1 + 232) = 0;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v8 = (unsigned int *)P;
      }
      v9 = &v8[4 * v8[17]++ + 9];
      *(_OWORD *)v9 = 0LL;
      memmove(
        v9,
        **(const void ***)(a1 + 16),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL));
      if ( (unk_1402338A9 & 2) != 0 )
      {
        IppTraceWolContext(v3, v8, 5, v7);
      }
      if ( !v8[4] || (v8[19] & 1) == 0 )
      {
        v7 = IppSetWolContext(a1, (__int64)v8, a2, a3);
        if ( IppWolDebugEnabled )
        {
          if ( v7 < 0 )
          {
            for ( i = 0; i < v8[17]; *(_QWORD *)&v8[2 * v15 + 20] = 0LL )
            {
              v15 = i;
              IppDereferenceLocalAddress(*(_QWORD *)&v8[2 * i++ + 20]);
            }
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
        while ( *(_DWORD *)(v3 + 384) )
        {
          ;
        }
        if ( v7 >= 0 )
        {
          v16 = P;
          if ( (_QWORD *)*v16 == v16 )
          {
            v17 = *(_QWORD **)(v3 + 912);
            if ( *v17 != v3 + 904 )
            {
              goto LABEL_21;
            }
            *(_QWORD *)P = v3 + 904;
            v16[1] = v17;
            *v17 = v16;
            *(_QWORD *)(v3 + 912) = v16;
          }
        }
        else
        {
          v10 = P;
          v11 = *(_QWORD **)P;
          if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v12 = (PVOID *)*((_QWORD *)P + 1), *v12 != P) )
          {
LABEL_21:
            __fastfail(3u);
          }
          *v12 = v11;
          v11[1] = v12;
          ExFreePoolWithTag(v10, 0);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  if ( (unk_1402338A9 & 2) != 0 )
  {
    IppTraceWolAddress(a1, 5, v7);
  }
  return (unsigned int)v7;
}
