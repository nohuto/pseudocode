/*
 * XREFs of TxfFsctlListTransLockedFiles
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     TxfCreateAndAcquireFcb
 *     TxfDereferenceTransaction
 *     TxfReferenceTransaction
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        GUID *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rsi
  _QWORD *v17; // r13
  _QWORD *PoolWithTag; // rax
  PVOID *v19; // rcx
  PVOID *v20; // rbx
  unsigned int v21; // r12d
  __int64 *v22; // r12
  int v23; // ecx
  const void **v24; // rbx
  int v25; // ecx
  PVOID *v26; // rdx
  PVOID v27; // rcx
  PVOID *v28; // rax
  _WORD v30[7]; // [rsp+52h] [rbp-E6h] BYREF
  PVOID v31; // [rsp+60h] [rbp-D8h] BYREF
  PVOID *v32; // [rsp+68h] [rbp-D0h]
  __int64 *v33; // [rsp+70h] [rbp-C8h]
  __int128 v34; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+88h] [rbp-B0h]
  PVOID *v36; // [rsp+90h] [rbp-A8h]
  __int64 v37; // [rsp+98h] [rbp-A0h]
  __int64 v38; // [rsp+A0h] [rbp-98h]
  __int64 v39; // [rsp+A8h] [rbp-90h]
  __int128 *v40; // [rsp+B0h] [rbp-88h]
  PVOID *v41; // [rsp+B8h] [rbp-80h]
  unsigned int *v42; // [rsp+C0h] [rbp-78h]
  __int64 v43; // [rsp+C8h] [rbp-70h]
  __int64 v44; // [rsp+D0h] [rbp-68h]
  __int64 v45; // [rsp+D8h] [rbp-60h]
  GUID v46; // [rsp+E0h] [rbp-58h] BYREF

  v39 = a1;
  v42 = a7;
  v10 = *(_QWORD *)(a2 + 320);
  v43 = v10;
  *(_QWORD *)&v30[3] = 0LL;
  v36 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v46 = 0LL;
  v34 = 0uLL;
  v30[0] = 0;
  v32 = &v31;
  v31 = &v31;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B4Eu);
  }
  if ( a4 )
  {
    if ( a6 )
    {
      v11 = 40LL;
      if ( a3 >= 0x28 && a5 >= 0x28 )
      {
        v46 = *a4;
        v38 = 0LL;
        v37 = 0LL;
        *(GUID *)a6 = v46;
        *(_QWORD *)(a6 + 16) = 0LL;
        *(_QWORD *)(a6 + 24) = 0LL;
        *(_QWORD *)(a6 + 32) = 0LL;
        v12 = TxfReferenceTransaction(0LL, v10, &v46, 0LL, 1, 1, 0, 0, (GUID **)&v30[3]);
        if ( v12 )
        {
          goto LABEL_51;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B7Bu);
        }
        v13 = *(_QWORD *)(v10 + 16);
        v35 = v13;
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        {
          NtfsAcquireExclusiveVcb(a1, v13, 1);
        }
        else
        {
          NtfsAcquireSharedVcb(a1, v35, 1);
        }
        HIBYTE(v30[0]) = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)&v30[3] + 24LL) + 80LL), 1u);
        v14 = *(_QWORD *)&v30[3];
        v15 = *(_QWORD **)(*(_QWORD *)&v30[3] + 192LL);
        v37 = 40LL;
        v16 = a6 + 40;
        v45 = a6 + 40;
        *(_QWORD *)(a6 + 32) = 40LL;
        v17 = 0LL;
        v44 = 0LL;
        v41 = v36;
        while ( v15 != (_QWORD *)(v14 + 192) )
        {
          v41 = (PVOID *)(v15 - 9);
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, '0ftN');
          PoolWithTag[2] = *(v15 - 8);
          *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v15 - 17);
          v19 = v32;
          if ( *v32 != &v31 )
          {
            __fastfail(3u);
          }
          *PoolWithTag = &v31;
          PoolWithTag[1] = v19;
          *v19 = PoolWithTag;
          v32 = (PVOID *)PoolWithTag;
          v15 = (_QWORD *)*v15;
          v14 = *(_QWORD *)&v30[3];
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
        v20 = (PVOID *)v31;
        v36 = (PVOID *)v31;
        v21 = a5;
        while ( 1 )
        {
          if ( v20 == &v31 )
          {
            if ( v17 )
            {
              *v17 = 0LL;
            }
            else
            {
              *(_QWORD *)(a6 + 32) = 0LL;
            }
            TxfDereferenceTransaction((__int64 *)&v30[3], 1);
            *(GUID *)a6 = v46;
            *(_QWORD *)(a6 + 16) = v38;
            *(_QWORD *)(a6 + 24) = v11;
            if ( v21 >= v11 )
            {
              v12 = 0;
              *v42 = v11;
            }
            else
            {
              *v42 = v21;
              v12 = -2147483643;
            }
            v33 = 0LL;
            goto LABEL_51;
          }
          v22 = TxfCreateAndAcquireFcb(a1, v43, (__int64)v20[2], 0, 0, v30);
          v33 = v22;
          v23 = (_DWORD)v20[3] & 0x200100;
          if ( v23 != 256 )
          {
            if ( v23 == 0x200000 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(a1, (__int64)v22, 0LL, 1, 1LL, 0LL, &v34);
              v24 = (const void **)&v34;
              v40 = &v34;
              goto LABEL_26;
            }
            if ( v23 == 2097408 )
            {
              v24 = 0LL;
              v40 = 0LL;
              goto LABEL_26;
            }
          }
          NtfsBuildNormalizedNameWithTxfIsolation(a1, (__int64)v22, 0LL, 0, 0LL, 0LL, &v34);
          v24 = (const void **)&v34;
          v40 = &v34;
LABEL_26:
          if ( *((_DWORD *)v22 + 6) )
          {
            NtfsReleaseFcbEx(a1, (__int64)v22, 0);
          }
          else
          {
            NtfsTeardownStructures(a1, (__int64)v22, 0LL, 0, 0LL);
          }
          v33 = 0LL;
          LOBYTE(v30[0]) = 0;
          ++v38;
          if ( v24 )
          {
            v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
          }
          else
          {
            v11 += 48LL;
          }
          v37 = v11;
          v21 = a5;
          if ( v11 <= a5 )
          {
            if ( v24 )
            {
              memmove((void *)(v16 + 40), v24[1], *(unsigned __int16 *)v24);
              *(_WORD *)(v16 + 2 * ((unsigned __int64)*(unsigned __int16 *)v24 >> 1) + 40) = 0;
            }
            else
            {
              *(_WORD *)(v16 + 40) = 0;
            }
            *(_QWORD *)v16 = v11;
            *(_DWORD *)(v16 + 8) = 0;
            v25 = 0;
            v26 = v41;
            if ( (*((_DWORD *)v41 + 1) & 0x100) != 0 )
            {
              *(_DWORD *)(v16 + 8) = 1;
              v25 = 1;
            }
            if ( (*((_DWORD *)v26 + 1) & 0x200000) != 0 )
            {
              *(_DWORD *)(v16 + 8) = v25 | 2;
            }
            *(_QWORD *)(v16 + 24) = 0LL;
            *(_QWORD *)(v16 + 32) = 0LL;
            *(_QWORD *)(v16 + 16) = v26[1];
            v17 = (_QWORD *)v16;
            v44 = v16;
            v16 = v11 + a6;
            v45 = v11 + a6;
          }
          v20 = (PVOID *)*v36;
          v36 = (PVOID *)*v36;
        }
      }
    }
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290B57u);
  }
LABEL_51:
  if ( LOBYTE(v30[0]) )
  {
    if ( *((_DWORD *)v33 + 6) )
    {
      NtfsReleaseFcbEx(a1, (__int64)v33, 0);
    }
    else
    {
      NtfsTeardownStructures(a1, (__int64)v33, 0LL, 0, 0LL);
    }
  }
  if ( HIBYTE(v30[0]) )
  {
    NtfsReleaseVcb(a1, v35);
  }
  while ( 1 )
  {
    v27 = v31;
    if ( v31 == &v31 )
    {
      break;
    }
    v28 = *(PVOID **)v31;
    if ( *((PVOID **)v31 + 1) != &v31 || v28[1] != v31 )
    {
      __fastfail(3u);
    }
    v31 = *(PVOID *)v31;
    v28[1] = &v31;
    ExFreePoolWithTag(v27, 0);
  }
  if ( *(_QWORD *)&v30[3] )
  {
    TxfDereferenceTransaction((__int64 *)&v30[3], 1);
  }
  return v12;
}
