/*
 * XREFs of IopMapTransfer
 * Callers:
 *     <none>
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

__int64 __fastcall IopMapTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5, char a6)
{
  unsigned int *v6; // r13
  bool v7; // zf
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r11
  unsigned int v15; // r8d
  int AdapterVersion; // eax
  unsigned int v17; // r8d
  __int64 v18; // r9
  char v19; // r15
  unsigned int ContiguousPieceV2; // eax
  __int64 v21; // rcx
  unsigned int v22; // r9d
  __int64 v23; // rbx
  __int64 v24; // rbx
  _QWORD *v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  unsigned int v28; // eax
  unsigned int v30; // edx
  __int64 *v31; // r10
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // r9d
  __int64 v35; // r8
  __int64 v36; // r8
  unsigned int v37; // eax
  __int64 v38; // r8
  _QWORD *v39; // rcx
  __int64 v40; // rdi
  unsigned __int64 v41; // r14
  _QWORD *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rax
  size_t v45; // [rsp+20h] [rbp-69h]
  char v46[8]; // [rsp+28h] [rbp-61h]
  char v47; // [rsp+28h] [rbp-61h]
  char v48; // [rsp+30h] [rbp-59h]
  __int64 v49; // [rsp+40h] [rbp-49h]
  __int64 v50; // [rsp+48h] [rbp-41h]
  _DWORD v51[2]; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v52; // [rsp+58h] [rbp-31h]
  unsigned __int64 v53; // [rsp+60h] [rbp-29h]
  __int128 v54; // [rsp+68h] [rbp-21h] BYREF
  __int64 v55; // [rsp+78h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  char v57; // [rsp+E0h] [rbp+57h]
  __int64 v58; // [rsp+F0h] [rbp+67h] BYREF

  v6 = a5;
  v55 = 0LL;
  v7 = *(_DWORD *)(a1 + 520) == 3;
  v51[1] = 0;
  *(_BYTE *)(a1 + 524) = 1;
  v54 = 0LL;
  if ( v7 )
  {
    v37 = *(_DWORD *)(a1 + 252);
    if ( *v6 > v37 )
    {
      *v6 = v37;
    }
  }
  if ( a3 )
  {
    if ( (unsigned int)HalpDmaGetAdapterVersion(a1) != 2 )
    {
      v24 = HalpMapTransferV3(a1, a2, v12, v13, v6, a6, v14);
      goto LABEL_17;
    }
    v15 = *v6;
    v58 = v14;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( !v15 )
    {
      v24 = v14;
      goto LABEL_17;
    }
    v57 = *(_BYTE *)(a1 + 441);
    v50 = *(_QWORD *)(a3 + 56);
    if ( *(_BYTE *)(a1 + 442) == (_BYTE)v14 )
    {
      v19 = a6;
      HalpDmaMapContiguousTransferV2(a1, a2, (_QWORD *)a3, v13, v6, a6, &v58);
      v24 = v58;
    }
    else
    {
      AdapterVersion = HalpDmaGetAdapterVersion(a1);
      v19 = a6;
      if ( AdapterVersion == 2 )
      {
        ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(a1, a2, a3, v18, a6, v17);
      }
      else
      {
        ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(a1, a2, a3, v18, a6, v17);
      }
      *v6 = ContiguousPieceV2;
      v21 = a4 & 0xFFF;
      v22 = ContiguousPieceV2;
      v23 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12);
      v49 = ContiguousPieceV2;
      v58 = v21;
      v24 = v21 + (*(_QWORD *)(a2 + 8 * v23 + 48) << 12);
      if ( *(_QWORD *)(a1 + 144) < (unsigned __int64)ContiguousPieceV2 + v24 - 1 )
      {
LABEL_9:
        v25 = *(_QWORD **)(a3 + 56);
        v24 = *v25 + v58;
        if ( v19 )
        {
          v48 = 0;
          v47 = v19;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 445) )
          {
            goto LABEL_12;
          }
          v48 = 1;
          v47 = 0;
        }
        LODWORD(v45) = v22;
        HalpDmaSyncMapBuffers(a1, a2, a4, (__int64)v25, v45, v47, v48, 0);
LABEL_12:
        v21 = *(_QWORD *)(a3 + 56);
        v26 = (unsigned __int64)(v49 + 4095 + v58) >> 12;
        if ( (_DWORD)v26 )
        {
          v27 = (unsigned int)v26;
          do
          {
            v21 = *(_QWORD *)(v21 + 8);
            --v27;
          }
          while ( v27 );
        }
        *(_QWORD *)(a3 + 56) = v21;
        goto LABEL_16;
      }
      if ( v19 )
      {
LABEL_21:
        if ( !*(_BYTE *)(a1 + 445) )
        {
          HalpDmaFlushBuffer(v21, a2, a4, v22, v19, 0);
        }
        goto LABEL_16;
      }
      if ( !*(_BYTE *)(a1 + 445) )
      {
        v21 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
        if ( (v21 & v24) != 0 || (v21 & v36) != 0 )
        {
          goto LABEL_9;
        }
        goto LABEL_21;
      }
    }
LABEL_16:
    v28 = *v6;
    LODWORD(v58) = *v6;
    if ( !v57 )
    {
      if ( !v19 && *(_BYTE *)(a1 + 444) )
      {
        HalpDmaZeroMapBuffers(v21, v50, a4 & 0xFFF, v28);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
      LOBYTE(v38) = v19;
      *(_DWORD *)v46 = v58;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432), a2, v38, a4, v24, *(_QWORD *)v46);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    goto LABEL_17;
  }
  v30 = 4096 - (a4 & 0xFFF);
  v31 = (__int64 *)(a2 + 8 * (((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 6));
  v32 = a4 & 0xFFF;
  v33 = *v6;
  v34 = v33;
  v35 = *v31;
  v24 = v32 + (*v31 << 12);
  if ( v30 < (unsigned int)v33 )
  {
    do
    {
      if ( v35 + 1 != *++v31 )
      {
        break;
      }
      if ( ((*v31 ^ v35) & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        break;
      }
      v30 += 4096;
      v35 = *v31;
    }
    while ( v30 < (unsigned int)v33 );
    v34 = *v6;
    if ( v30 < (unsigned int)v33 )
    {
      *v6 = v30;
      v34 = v30;
    }
  }
  if ( !*(_BYTE *)(a1 + 445) )
  {
    HalpDmaFlushBuffer(v33, a2, a4, v34, a6, 0);
  }
LABEL_17:
  if ( *(_DWORD *)(a1 + 520) == 3 )
  {
    v39 = *(_QWORD **)(a3 + 24);
    v40 = v24 & 0xFFF;
    v41 = (v40 + *v6 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    if ( *(_BYTE *)(a3 + 64) )
    {
      v44 = *(unsigned int *)(a3 + 16);
      v24 = *v39 + v40 + v44 + *(_QWORD *)(a3 + 32);
      *(_DWORD *)(a3 + 16) = v41 + v44;
    }
    else
    {
      v51[0] = 1;
      v52 = v24 & 0xFFFFFFFFFFFFF000uLL;
      v53 = v41;
      guard_dispatch_icall_no_overrides((__int64)v39, *(_QWORD *)(a3 + 40), 3LL, v51, &v54);
      v43 = *((_QWORD *)&v54 + 1);
      v42 = (_QWORD *)v54;
      *(_QWORD *)(a3 + 40) += v41;
      return *v42 + v40 + v43;
    }
  }
  return v24;
}
