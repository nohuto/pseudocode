/*
 * XREFs of IoMapTransferInternal
 * Callers:
 *     HalMapTransferEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaFlushBuffer
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaGetAdapterVersion
 *     HalpDmaMapContiguousTransferV2
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 *     HalpDmaSyncMapBuffers
 *     HalpDmaZeroMapBuffers
 *     HalpMapTransferV3
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall IoMapTransferInternal(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        char a7)
{
  __int64 v7; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // r9
  char v16; // r15
  unsigned int ContiguousPieceV2; // eax
  __int64 v18; // rcx
  __int64 v19; // r12
  unsigned int v20; // r9d
  __int64 v21; // rdi
  __int64 v22; // rdi
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int v26; // r12d
  __int64 v28; // rcx
  __int64 *v29; // r10
  __int64 v30; // rax
  unsigned int v31; // r8d
  unsigned int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // rdi
  __int64 v35; // r8
  __int64 v36; // r8
  size_t v37; // [rsp+20h] [rbp-78h]
  __int64 v38; // [rsp+28h] [rbp-70h]
  char v39; // [rsp+28h] [rbp-70h]
  char v40; // [rsp+30h] [rbp-68h]
  __int64 v41; // [rsp+40h] [rbp-58h] BYREF
  __int64 v42; // [rsp+48h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  char v44; // [rsp+B0h] [rbp+18h]

  v7 = 0LL;
  if ( a3 )
  {
    if ( (unsigned int)HalpDmaGetAdapterVersion(a1) != 2 )
    {
      return HalpMapTransferV3(a1, a2, v12, v13, a5, a6, a7);
    }
    v41 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *a5 )
    {
      if ( !a1 || (v44 = 0, *(_BYTE *)(a1 + 441)) )
      {
        v44 = 1;
      }
      v42 = a3[7];
      if ( a1 && *(_BYTE *)(a1 + 442) )
      {
        v16 = a6;
        if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
        {
          ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(a1, a2, (__int64)a3, v15, a6, v14);
        }
        else
        {
          ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(a1, a2, (__int64)a3, v15, a6, v14);
        }
        *a5 = ContiguousPieceV2;
        v19 = a4 & 0xFFF;
        v20 = ContiguousPieceV2;
        v21 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12);
        v41 = ContiguousPieceV2;
        v22 = v19 + (*(_QWORD *)(a2 + 8 * v21 + 48) << 12);
        if ( *(_QWORD *)(a1 + 144) < (unsigned __int64)ContiguousPieceV2 + v22 - 1 )
        {
LABEL_12:
          v23 = (_QWORD *)a3[7];
          v22 = v19 + *v23;
          if ( a6 )
          {
            v40 = 0;
            v39 = a6;
          }
          else
          {
            if ( *(_BYTE *)(a1 + 445) )
            {
              goto LABEL_15;
            }
            v40 = 1;
            v39 = 0;
          }
          LODWORD(v37) = v20;
          HalpDmaSyncMapBuffers(a1, a2, a4, (__int64)v23, v37, v39, v40, 0);
LABEL_15:
          v18 = a3[7];
          v24 = (unsigned __int64)(v19 + v41 + 4095) >> 12;
          if ( (_DWORD)v24 )
          {
            v25 = (unsigned int)v24;
            do
            {
              v18 = *(_QWORD *)(v18 + 8);
              --v25;
            }
            while ( v25 );
          }
          a3[7] = v18;
          goto LABEL_19;
        }
        if ( a6 )
        {
LABEL_23:
          if ( !*(_BYTE *)(a1 + 445) )
          {
            HalpDmaFlushBuffer(v18, a2, a4, v20, a6, 0);
          }
          goto LABEL_19;
        }
        if ( !*(_BYTE *)(a1 + 445) )
        {
          v18 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
          if ( (v18 & v22) != 0 || (v18 & v35) != 0 )
          {
            goto LABEL_12;
          }
          goto LABEL_23;
        }
      }
      else
      {
        v16 = a6;
        HalpDmaMapContiguousTransferV2(a1, a2, a3, v13, a5, a6, &v41);
        v22 = v41;
      }
LABEL_19:
      v26 = *a5;
      if ( !v44 )
      {
        if ( !v16 )
        {
          if ( *(_BYTE *)(a1 + 444) )
          {
            HalpDmaZeroMapBuffers(v18, v42, a4 & 0xFFF, v26);
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
        LOBYTE(v36) = v16;
        LODWORD(v38) = v26;
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432), a2, v36, a4, v22, v38);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      return v22;
    }
    return v7;
  }
  v28 = 4096 - (unsigned int)(a4 & 0xFFF);
  v29 = (__int64 *)(a2 + 48 + 8 * ((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12));
  v30 = a4 & 0xFFF;
  v31 = *a5;
  v32 = *a5;
  v33 = *v29;
  v34 = v30 + (*v29 << 12);
  if ( (unsigned int)v28 < *a5 )
  {
    do
    {
      if ( v33 + 1 != *++v29 )
      {
        break;
      }
      if ( ((*v29 ^ v33) & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        break;
      }
      v28 = (unsigned int)(v28 + 4096);
      v33 = *v29;
    }
    while ( (unsigned int)v28 < v31 );
    v32 = *a5;
    if ( (unsigned int)v28 < v31 )
    {
      *a5 = v28;
      v32 = v28;
    }
  }
  if ( !*(_BYTE *)(a1 + 445) )
  {
    HalpDmaFlushBuffer(v28, a2, a4, v32, a6, a7);
  }
  return v34;
}
