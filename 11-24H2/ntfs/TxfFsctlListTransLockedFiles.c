/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x140107F1C
 * Callers:
 *     TxfFsctl @ 0x140260C28 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169D40 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     TxfReferenceTransaction @ 0x14025B5E8 (TxfReferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rsi
  _QWORD *v18; // r13
  _QWORD *PoolWithTag; // rax
  PVOID *v20; // rcx
  PVOID *v21; // rdx
  PVOID *v22; // rbx
  unsigned int v23; // r12d
  int v24; // r9d
  __int64 v25; // r12
  int v26; // ecx
  const void **v27; // rbx
  int v28; // ecx
  PVOID v29; // rcx
  PVOID *v30; // rax
  _WORD v32[7]; // [rsp+52h] [rbp-E6h] BYREF
  PVOID v33; // [rsp+60h] [rbp-D8h] BYREF
  PVOID *v34; // [rsp+68h] [rbp-D0h]
  __int64 v35; // [rsp+70h] [rbp-C8h]
  _QWORD v36[2]; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+88h] [rbp-B0h]
  PVOID *v38; // [rsp+90h] [rbp-A8h]
  __int64 v39; // [rsp+98h] [rbp-A0h]
  __int64 v40; // [rsp+A0h] [rbp-98h]
  __int64 v41; // [rsp+A8h] [rbp-90h]
  _QWORD *v42; // [rsp+B0h] [rbp-88h]
  PVOID *v43; // [rsp+B8h] [rbp-80h]
  unsigned int *v44; // [rsp+C0h] [rbp-78h]
  __int64 v45; // [rsp+C8h] [rbp-70h]
  __int64 v46; // [rsp+D0h] [rbp-68h]
  __int64 v47; // [rsp+D8h] [rbp-60h]
  __int128 v48; // [rsp+E0h] [rbp-58h]

  v41 = a1;
  v44 = a7;
  v10 = *(_QWORD *)(a2 + 320);
  v45 = v10;
  *(_QWORD *)&v32[3] = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v48 = 0LL;
  v36[0] = 0LL;
  v36[1] = 0LL;
  v32[0] = 0;
  v34 = &v33;
  v33 = &v33;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B4Eu);
  if ( a4 )
  {
    if ( a6 )
    {
      v11 = 40LL;
      if ( a3 >= 0x28 && a5 >= 0x28 )
      {
        v48 = *a4;
        v40 = 0LL;
        v39 = 0LL;
        *(_OWORD *)a6 = v48;
        *(_QWORD *)(a6 + 16) = 0LL;
        *(_QWORD *)(a6 + 24) = 0LL;
        *(_QWORD *)(a6 + 32) = 0LL;
        v12 = TxfReferenceTransaction(0LL, 1, 1, 0, 0, (__int64)&v32[3]);
        if ( v12 )
          goto LABEL_51;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B7Bu);
        v14 = *(_QWORD *)(v10 + 16);
        v37 = v14;
        LOBYTE(v13) = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
          NtfsAcquireExclusiveVcb(a1, v14, v13);
        else
          NtfsAcquireSharedVcb(a1, v37, v13);
        HIBYTE(v32[0]) = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)&v32[3] + 24LL) + 80LL), 1u);
        v15 = *(_QWORD *)&v32[3];
        v16 = *(_QWORD **)(*(_QWORD *)&v32[3] + 192LL);
        v39 = 40LL;
        v17 = a6 + 40;
        v47 = a6 + 40;
        *(_QWORD *)(a6 + 32) = 40LL;
        v18 = 0LL;
        v46 = 0LL;
        v43 = v38;
        while ( v16 != (_QWORD *)(v15 + 192) )
        {
          v43 = (PVOID *)(v16 - 9);
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
          PoolWithTag[2] = *(v16 - 8);
          *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v16 - 17);
          v20 = v34;
          if ( *v34 != &v33 )
            __fastfail(3u);
          *PoolWithTag = &v33;
          PoolWithTag[1] = v20;
          *v20 = PoolWithTag;
          v34 = (PVOID *)PoolWithTag;
          v16 = (_QWORD *)*v16;
          v15 = *(_QWORD *)&v32[3];
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
        v22 = (PVOID *)v33;
        v38 = (PVOID *)v33;
        v23 = a5;
        while ( 1 )
        {
          if ( v22 == &v33 )
          {
            if ( v18 )
              *v18 = 0LL;
            else
              *(_QWORD *)(a6 + 32) = 0LL;
            LOBYTE(v21) = 1;
            TxfDereferenceTransaction(&v32[3], v21);
            *(_OWORD *)a6 = v48;
            *(_QWORD *)(a6 + 16) = v40;
            *(_QWORD *)(a6 + 24) = v11;
            if ( v23 >= v11 )
            {
              v12 = 0;
              *v44 = v11;
            }
            else
            {
              *v44 = v23;
              v12 = -2147483643;
            }
            v35 = 0LL;
            goto LABEL_51;
          }
          v25 = TxfCreateAndAcquireFcb(a1, 0, (__int64)v32);
          v35 = v25;
          v26 = (_DWORD)v22[3] & 0x200100;
          if ( v26 != 256 )
          {
            if ( v26 == 0x200000 )
            {
              LOBYTE(v24) = 1;
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v25, 0, v24, 1LL, 0LL, (__int64)v36);
              v27 = (const void **)v36;
              v42 = v36;
              goto LABEL_26;
            }
            if ( v26 == 2097408 )
            {
              v27 = 0LL;
              v42 = 0LL;
              goto LABEL_26;
            }
          }
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v25, 0, 0, 0LL, 0LL, (__int64)v36);
          v27 = (const void **)v36;
          v42 = v36;
LABEL_26:
          if ( *(_DWORD *)(v25 + 24) )
            NtfsReleaseFcbEx(a1, v25, 0);
          else
            NtfsTeardownStructures(a1, 0LL);
          v35 = 0LL;
          LOBYTE(v32[0]) = 0;
          ++v40;
          if ( v27 )
            v11 += (*(unsigned __int16 *)v27 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
          else
            v11 += 48LL;
          v39 = v11;
          v23 = a5;
          if ( v11 <= a5 )
          {
            if ( v27 )
            {
              memmove((void *)(v17 + 40), v27[1], *(unsigned __int16 *)v27);
              *(_WORD *)(v17 + 2 * ((unsigned __int64)*(unsigned __int16 *)v27 >> 1) + 40) = 0;
            }
            else
            {
              *(_WORD *)(v17 + 40) = 0;
            }
            *(_QWORD *)v17 = v11;
            *(_DWORD *)(v17 + 8) = 0;
            v28 = 0;
            v21 = v43;
            if ( (*((_DWORD *)v43 + 1) & 0x100) != 0 )
            {
              *(_DWORD *)(v17 + 8) = 1;
              v28 = 1;
            }
            if ( (*((_DWORD *)v21 + 1) & 0x200000) != 0 )
              *(_DWORD *)(v17 + 8) = v28 | 2;
            *(_QWORD *)(v17 + 24) = 0LL;
            *(_QWORD *)(v17 + 32) = 0LL;
            *(_QWORD *)(v17 + 16) = v21[1];
            v18 = (_QWORD *)v17;
            v46 = v17;
            v17 = v11 + a6;
            v47 = v11 + a6;
          }
          v22 = (PVOID *)*v38;
          v38 = (PVOID *)*v38;
        }
      }
    }
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290B57u);
LABEL_51:
  if ( LOBYTE(v32[0]) )
  {
    if ( *(_DWORD *)(v35 + 24) )
      NtfsReleaseFcbEx(a1, v35, 0);
    else
      NtfsTeardownStructures(a1, 0LL);
  }
  if ( HIBYTE(v32[0]) )
    NtfsReleaseVcb(a1, v37);
  while ( 1 )
  {
    v29 = v33;
    if ( v33 == &v33 )
      break;
    v30 = *(PVOID **)v33;
    if ( *((PVOID **)v33 + 1) != &v33 || v30[1] != v33 )
      __fastfail(3u);
    v33 = *(PVOID *)v33;
    v30[1] = &v33;
    ExFreePoolWithTag(v29, 0);
  }
  if ( *(_QWORD *)&v32[3] )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(&v32[3], a2);
  }
  return v12;
}
