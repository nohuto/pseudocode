/*
 * XREFs of IppRemoveWolForAddress @ 0x14010C830
 * Callers:
 *     IppSetWolParametersWorker @ 0x14010BDA0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x1401314D4 (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindWolContext @ 0x140021A90 (IppFindWolContext.c)
 *     IppSetWolContext @ 0x14010C3CC (IppSetWolContext.c)
 *     IppTraceWolContext @ 0x14010C580 (IppTraceWolContext.c)
 *     IppClearWolContext @ 0x14010CB18 (IppClearWolContext.c)
 *     IppTraceWolAddress @ 0x14010CC78 (IppTraceWolAddress.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // r14
  int v5; // r15d
  __int64 *WolContext; // rax
  __int64 v7; // rbx
  unsigned int v9; // r13d
  unsigned int i; // esi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int128 *v13; // rbp
  unsigned int v14; // edx
  __int128 *v15; // r8
  unsigned int j; // esi
  __int128 v17; // xmm0
  __int64 v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v20; // [rsp+70h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v20 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1402339C9 & 2) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
      ;
    *(_BYTE *)(a1 + 232) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v7 = (__int64)WolContext;
  if ( !WolContext )
  {
    v5 = -1073741275;
    if ( !IppWolDebugEnabled )
      goto LABEL_13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
      ;
    *(_BYTE *)(a1 + 232) |= 0x80u;
    goto LABEL_12;
  }
  if ( a2 )
    *((_BYTE *)WolContext + 76) |= 2u;
  if ( (*((_BYTE *)WolContext + 76) & 1) == 0 || *((_DWORD *)WolContext + 17) == 1 )
    IppClearWolContext(v2, WolContext);
  v9 = *(_DWORD *)(v7 + 68);
  for ( i = 0; i < v9; ++i )
  {
    v13 = (__int128 *)(v7 + 16LL * i + 36);
    if ( !memcmp(v13, **(const void ***)(a1 + 16), v20) )
    {
      --*(_DWORD *)(v7 + 68);
      if ( IppWolDebugEnabled )
      {
        IppDereferenceLocalAddress(*(_QWORD *)(v7 + 8LL * i + 80));
        *(_QWORD *)(v7 + 8LL * i + 80) = 0LL;
      }
      v14 = i;
      if ( i < *(_DWORD *)(v7 + 68) )
      {
        v15 = v13 + 1;
        do
        {
          v17 = *v15++;
          *v13++ = v17;
          if ( IppWolDebugEnabled )
          {
            *(_QWORD *)(v7 + 8LL * i + 80) = *(_QWORD *)(v7 + 8LL * (i + 1) + 80);
            *(_QWORD *)(v7 + 8LL * (i + 1) + 80) = 0LL;
          }
          ++v14;
        }
        while ( v14 < *(_DWORD *)(v7 + 68) );
      }
      *v13 = 0LL;
      if ( (byte_1402339C9 & 2) != 0 )
        IppTraceWolContext(v2, v7, 6, 0);
      break;
    }
  }
  if ( !*(_DWORD *)(v7 + 68) || (*(_BYTE *)(v7 + 76) & 1) == 0 && (v5 = IppSetWolContext(a1, v7, 0, 0), v5 < 0) )
  {
    if ( (byte_1402339C9 & 2) != 0 )
      IppTraceWolContext(v2, v7, 1, v5);
    if ( IppWolDebugEnabled )
    {
      for ( j = 0; j < *(_DWORD *)(v7 + 68); ++j )
      {
        v18 = *(_QWORD *)(v7 + 8LL * j + 80);
        if ( v18 )
        {
          IppDereferenceLocalAddress(v18);
          *(_QWORD *)(v7 + 8LL * j + 80) = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
    while ( *(_DWORD *)(v2 + 384) )
      ;
    v11 = *(_QWORD *)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v12 = *(_QWORD **)(v7 + 8), *v12 != v7) )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    ExFreePoolWithTag((PVOID)v7, 0);
LABEL_12:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_13:
  if ( (byte_1402339C9 & 2) != 0 )
    IppTraceWolAddress(a1, 6LL, (unsigned int)v5);
  return (unsigned int)v5;
}
