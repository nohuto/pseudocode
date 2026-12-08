/*
 * XREFs of NtfsRetrieveOtherFileName
 * Callers:
 *     NtfsQueryDirectory
 *     NtfsRestartIndexEnumeration
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsStatusTraceAndDebugInternal
 *     ReadIndexBuffer
 */

char *__fastcall NtfsRetrieveOtherFileName(
        _LIST_ENTRY *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4,
        PVOID *a5,
        __int64 a6,
        _BYTE *a7,
        LARGE_INTEGER **a8)
{
  __int64 v12; // rax
  unsigned __int8 v13; // dl
  LARGE_INTEGER *v14; // rdi
  _QWORD *QuadPart; // rbx
  unsigned __int64 v16; // rax
  __int64 i; // rcx
  __int64 v19; // rbx
  __int64 v20; // r9
  _QWORD *v21; // rdx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  void *v26; // rbx
  __int64 v27; // rcx
  BOOLEAN v28; // di
  PVOID v29; // rdx
  _LIST_ENTRY *v30; // rdi
  unsigned __int8 v31; // r12
  char *j; // rbx
  __int16 v33; // ax
  unsigned int k; // ebx
  unsigned __int64 v35; // rdi
  void *v36; // rcx
  PVOID v37; // rcx
  PVOID v38; // rcx
  PVOID v39; // rcx
  bool v40; // cc
  __int16 v41; // bx
  _LIST_ENTRY *v42; // rdi
  char m; // al
  __int64 v44; // rcx
  LARGE_INTEGER **v45; // rax
  unsigned int v46; // ebx
  unsigned __int64 v47; // rdi
  void *v48; // rcx
  PVOID v49; // rcx
  PVOID v50; // rcx
  PVOID v51; // rcx
  PVOID v52; // rcx
  _ERESOURCE *v53; // rcx
  PVOID v54; // rcx
  _ERESOURCE *v55; // rcx
  int v56; // [rsp+20h] [rbp-F8h]
  unsigned __int8 v57; // [rsp+40h] [rbp-D8h]
  __int64 v58; // [rsp+48h] [rbp-D0h]
  __int64 v60; // [rsp+58h] [rbp-C0h] BYREF
  PVOID v61; // [rsp+60h] [rbp-B8h] BYREF
  LARGE_INTEGER **v62; // [rsp+68h] [rbp-B0h]
  _WORD v63[40]; // [rsp+70h] [rbp-A8h] BYREF

  v60 = (__int64)a7;
  v62 = a8;
  memset(v63, 0, 0x48uLL);
  v12 = a3[24];
  *a7 = 0;
  v58 = v12;
  if ( a4 == a2[21] && _bittest16((const signed __int16 *)(a4 + 12), 0xEu) )
  {
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  }
  v13 = ~*(_BYTE *)(a4 + 81);
  v14 = (LARGE_INTEGER *)a2[17];
  v57 = v13;
  QuadPart = (_QWORD *)v14[13].QuadPart;
  if ( *QuadPart || QuadPart == (_QWORD *)v14[12].QuadPart )
  {
LABEL_4:
    v16 = QuadPart[2];
    for ( i = *(unsigned int *)v16; ; v16 = *(unsigned __int16 *)(i + 8) )
    {
      i += v16;
      if ( (*(_BYTE *)(i + 12) & 2) != 0 )
      {
        break;
      }
      if ( *(_DWORD *)i == *(_DWORD *)a4 && (*(_BYTE *)(i + 81) & 3 & v13) != 0 )
      {
        if ( a8 )
        {
          *a8 = v14;
          a8[1] = (LARGE_INTEGER *)i;
        }
        return (char *)(i + 16);
      }
    }
    goto LABEL_14;
  }
  if ( ReadIndexBuffer(a1, (__int64)a3, 0LL, 5LL, (__int64)v14, v14[13]) )
  {
    v13 = v57;
    goto LABEL_4;
  }
LABEL_14:
  if ( a3[3] <= 0x10000 )
  {
    v31 = v57;
    goto LABEL_64;
  }
  v19 = v58;
  v61 = 0LL;
  NtfsReadMftRecord((__int64)a1, v58, (int *)a4, 0LL, v56, 0, a5 + 2, &v61);
  if ( a6 && *(_DWORD *)(a6 + 8) == *(_DWORD *)a4
    || (ExAcquirePushLockSharedEx((PULONG_PTR)(v58 + 656), 0),
        *((_WORD *)a5 + 165) |= 1u,
        (v21 = *(_QWORD **)(v58 + 1344)) == 0LL) )
  {
LABEL_31:
    v29 = v61;
    LODWORD(v60) = 0;
    if ( (*((_BYTE *)v61 + 22) & 1) == 0 || *((_QWORD *)v61 + 4) || *((_WORD *)v61 + 8) != *(_WORD *)(a4 + 6) )
    {
      if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v19 + 656, 0LL);
        *((_WORD *)a5 + 165) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(
        (__int64)a1,
        (__int64)v29,
        0x14A00140DF3LL,
        v20,
        (__int64)a3,
        *(_WORD *)(a4 + 10),
        (void *)(a4 + 16));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x14A00140DF3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140DF3u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a3[23] + 8), a3[23], 1314291LL);
    }
    v30 = a1;
    if ( !NtfsCheckFileRecord((__int64)a1, (__int64)v61, a4, 0LL, 0, (int *)&v60) )
    {
      if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v19 + 656, 0LL);
        *((_WORD *)a5 + 165) &= ~1u;
      }
      NtfsCheckFileRecord((__int64)a1, (__int64)v61, a4, 0LL, 1, (int *)&v60);
    }
    v31 = v57;
    for ( j = (char *)v61 + *((unsigned __int16 *)v61 + 10); ; j += *((unsigned int *)j + 1) )
    {
      if ( j >= (char *)v61 + *((unsigned int *)v61 + 6) || *(_DWORD *)j > 0x30u )
      {
        v19 = v58;
        goto LABEL_48;
      }
      if ( *(_DWORD *)j == 48 && (j[*((unsigned __int16 *)j + 10) + 65] & 3 & v57) != 0 )
      {
        break;
      }
    }
    if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(v58 + 656, 0LL);
      *((_WORD *)a5 + 165) &= ~1u;
    }
    return &j[*((unsigned __int16 *)j + 10)];
  }
  v20 = HIWORD(*(_QWORD *)a4);
  v22 = *(_QWORD *)a4 & 0xFFFFFFFFFFFFLL;
  while ( 1 )
  {
    while ( 1 )
    {
      v23 = *(v21 - 2);
      v24 = v23 & 0xFFFFFFFFFFFFLL;
      v25 = HIWORD(v23);
      if ( v22 >= v24 )
      {
        break;
      }
LABEL_24:
      v21 = (_QWORD *)*v21;
      if ( !v21 )
      {
        goto LABEL_31;
      }
    }
    if ( v22 <= v24 )
    {
      break;
    }
LABEL_22:
    v21 = (_QWORD *)v21[1];
    if ( !v21 )
    {
      goto LABEL_31;
    }
  }
  if ( (unsigned __int16)v20 < (unsigned __int16)v25 )
  {
    goto LABEL_24;
  }
  if ( (unsigned __int16)v20 > (unsigned __int16)v25 )
  {
    goto LABEL_22;
  }
  v26 = (void *)*(v21 - 1);
  if ( *(_WORD *)v26 == 1794 )
  {
    v27 = *(v21 - 1);
  }
  else
  {
    v27 = *((_QWORD *)v26 + 23);
  }
  v28 = ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL), 0);
  if ( v28 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v26 + 7);
    a5[44] = v26;
  }
  v19 = v58;
  ExReleasePushLockEx(v58 + 656, 0LL);
  *((_WORD *)a5 + 165) &= ~1u;
  if ( v28 )
  {
    goto LABEL_31;
  }
  if ( !a6 )
  {
    a2[22] = *(_QWORD *)a4;
    *(_BYTE *)v60 = 1;
    return 0LL;
  }
  v31 = v57;
  v30 = a1;
LABEL_48:
  v33 = *((_WORD *)a5 + 165);
  if ( (v33 & 1) != 0 )
  {
    ExReleasePushLockEx(v19 + 656, 0LL);
    *((_WORD *)a5 + 165) &= ~1u;
    v33 = *((_WORD *)a5 + 165);
  }
  if ( (v33 & 1) != 0 )
  {
    ExReleasePushLockEx((__int64)&v30[6].Flink[41], 0LL);
    *((_WORD *)a5 + 165) &= ~1u;
  }
  if ( a5[44] )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)&v30[6].Flink[41], 0);
    _InterlockedDecrement((volatile signed __int32 *)a5[44] + 7);
    ExReleasePushLockEx((__int64)&v30[6].Flink[41], 0LL);
    v52 = a5[44];
    if ( *(_WORD *)v52 == 1794 )
    {
      v53 = (_ERESOURCE *)(*((_QWORD *)v52 + 13) + 64LL);
    }
    else
    {
      v53 = (_ERESOURCE *)*((_QWORD *)v52 + 1);
    }
    ExReleaseResourceLite(v53);
    a5[44] = 0LL;
  }
  for ( k = 0; k < *((unsigned __int16 *)a5 + 164); ++k )
  {
    v35 = (unsigned __int64)k << 6;
    v36 = *(void **)((char *)a5[12] + v35);
    if ( v36 )
    {
      CcUnpinData(v36);
      *(_QWORD *)((char *)a5[12] + v35) = 0LL;
    }
  }
  v37 = a5[2];
  if ( v37 )
  {
    CcUnpinData(v37);
    a5[2] = 0LL;
  }
  v38 = a5[5];
  if ( v38 )
  {
    CcUnpinData(v38);
    a5[5] = 0LL;
  }
  v39 = a5[9];
  if ( v39 )
  {
    CcUnpinData(v39);
  }
  memset(a5, 0, 0x58uLL);
LABEL_64:
  v40 = *(_BYTE *)(a4 + 80) <= 1u;
  v63[33] = *(_WORD *)(a4 + 82);
  if ( v40 )
  {
    v63[34] = 42;
    v41 = 4;
    LOBYTE(v63[32]) = 2;
  }
  else
  {
    v41 = 6;
    v63[34] = *(_WORD *)(a4 + 84);
    v63[35] = 42;
    LOBYTE(v63[32]) = 3;
  }
  v42 = a1;
LABEL_67:
  FindFirstIndexEntry((__int64)v42, (__int64)a3, (__int64)v63, (__int64)a5);
  for ( m = 0; ; m = 1 )
  {
    if ( (int)FindNextIndexEntry2(v42, (__int64)a3, (__int64)v63, (__int64)a5, 4 * m + 3, 0LL) < 0 )
    {
      if ( v63[33] == 42 && v41 == 2 )
      {
        return 0LL;
      }
      if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx((__int64)&v42[6].Flink[41], 0LL);
        *((_WORD *)a5 + 165) &= ~1u;
      }
      if ( a5[44] )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)&v42[6].Flink[41], 0);
        _InterlockedDecrement((volatile signed __int32 *)a5[44] + 7);
        ExReleasePushLockEx((__int64)&v42[6].Flink[41], 0LL);
        v54 = a5[44];
        if ( *(_WORD *)v54 == 1794 )
        {
          v55 = (_ERESOURCE *)(*((_QWORD *)v54 + 13) + 64LL);
        }
        else
        {
          v55 = (_ERESOURCE *)*((_QWORD *)v54 + 1);
        }
        ExReleaseResourceLite(v55);
        a5[44] = 0LL;
      }
      v46 = 0;
      if ( *((_WORD *)a5 + 164) )
      {
        do
        {
          v47 = (unsigned __int64)v46 << 6;
          v48 = *(void **)((char *)a5[12] + v47);
          if ( v48 )
          {
            CcUnpinData(v48);
            *(_QWORD *)((char *)a5[12] + v47) = 0LL;
          }
          ++v46;
        }
        while ( v46 < *((unsigned __int16 *)a5 + 164) );
        v42 = a1;
      }
      v49 = a5[2];
      if ( v49 )
      {
        CcUnpinData(v49);
        a5[2] = 0LL;
      }
      v50 = a5[5];
      if ( v50 )
      {
        CcUnpinData(v50);
        a5[5] = 0LL;
      }
      v51 = a5[9];
      if ( v51 )
      {
        CcUnpinData(v51);
      }
      memset(a5, 0, 0x58uLL);
      v63[33] = 42;
      v41 = 2;
      LOBYTE(v63[32]) = 1;
      goto LABEL_67;
    }
    v44 = *((_QWORD *)a5[38] + 3);
    if ( *(_DWORD *)v44 == *(_DWORD *)a4 && (*(_BYTE *)(v44 + 81) & 3 & v31) != 0 )
    {
      break;
    }
  }
  v45 = v62;
  if ( v62 )
  {
    *v62 = (LARGE_INTEGER *)a5;
    v45[1] = (LARGE_INTEGER *)v44;
  }
  return (char *)(v44 + 16);
}
