/*
 * XREFs of NtOfsUpdateRecord
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteUnusedIds
 *     NtfsGetOwnerId
 *     NtfsMarkUserLimit
 *     NtfsPrepareForDelete
 *     NtfsSaveQuotaFlags
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsUpdateFileQuota
 *     NtfsUpdateQuotaDefaults
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsCleanupIndexContext
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     ReadIndexBuffer
 */

void __fastcall NtOfsUpdateRecord(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  _QWORD *v10; // rcx
  PVOID v11; // rax
  PVOID v12; // rdx
  unsigned __int16 *v13; // r12
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned __int64 *v16; // rbx
  void **v17; // r13
  unsigned __int16 *v18; // r12
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r9
  const void **v25; // rbx
  int v26; // [rsp+70h] [rbp-208h]
  _QWORD *v27; // [rsp+78h] [rbp-200h]
  __int64 v28; // [rsp+78h] [rbp-200h]
  unsigned __int64 *v29; // [rsp+80h] [rbp-1F8h]
  __int64 v30; // [rsp+A8h] [rbp-1D0h]
  PVOID v31[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v26 = 1;
  v30 = *(_QWORD *)(a2 + 192);
  memset(v31, 0, sizeof(v31));
  v31[12] = &v31[14];
  LOWORD(v31[41]) = 3;
  if ( !a6 || !*(_DWORD *)(a6 + 4) || *(_DWORD *)a6 != *(_DWORD *)(a2 + 676) )
  {
    goto LABEL_15;
  }
  if ( a7 )
  {
    v10 = *(_QWORD **)(a7 + 16);
    v11 = *(PVOID *)(a7 + 24);
    v31[14] = v11;
    *(_QWORD *)(a7 + 24) = 0LL;
    v12 = *(PVOID *)(a6 + 8);
    v31[19] = v12;
  }
  else
  {
    v31[19] = *(PVOID *)(a6 + 8);
    ReadIndexBuffer(a1, a2, *(_QWORD *)(a6 + 16), 2LL, 0LL, (LARGE_INTEGER)&v31[14]);
    v10 = v31[15];
    v12 = v31[19];
    v11 = v31[14];
  }
  v27 = v10;
  if ( *(PVOID *)(a6 + 8) != v12 )
  {
    if ( v11 )
    {
      CcUnpinData(v11);
      v31[14] = 0LL;
    }
LABEL_15:
    while ( 1 )
    {
      FindFirstIndexEntry((int)a1, a2);
      if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v31, 0, 0LL) < 0 )
      {
        break;
      }
      v17 = (void **)v31[38];
      v18 = (unsigned __int16 *)*((_QWORD *)v31[38] + 3);
      v19 = v18[1];
      if ( v19 < *(_DWORD *)(a4 + 16) )
      {
        goto LABEL_43;
      }
      v20 = *v18;
      if ( (unsigned int)v20 < 0x10 || v19 + (unsigned int)v20 > v18[4] )
      {
        goto LABEL_46;
      }
      v29 = (unsigned __int64 *)((char *)v18 + v20);
      if ( v31[38] == v31[12] )
      {
        v21 = *(_QWORD *)(a2 + 184);
        if ( v31[6] )
        {
          v22 = *((unsigned int *)v31[4] + 4);
        }
        else
        {
          v22 = *(unsigned int *)(v21 + 8);
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v21 + 96) + 48LL),
          (LARGE_INTEGER)(v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v21 + 96) + 360LL),
          &v31[2]);
        v23 = *(_QWORD *)(a2 + 184);
        if ( v31[6] )
        {
          v24 = *((unsigned int *)v31[4] + 4);
        }
        else
        {
          v24 = *(unsigned int *)(v23 + 8);
        }
        v25 = (const void **)(a4 + 24);
        NtfsWriteLog(
          (__int64)a1,
          *(_QWORD *)(v30 + 48),
          v31[2],
          33,
          *(unsigned __int64 **)(a4 + 24),
          *(_DWORD *)(a4 + 16),
          33,
          v29,
          *(_DWORD *)(a4 + 16),
          v24 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL),
          LOWORD(v31[0]) - LOWORD(v31[1]),
          (_WORD)v18 - LOWORD(v31[0]),
          *(_DWORD *)(v30 + 360));
        if ( a6 )
        {
          *(_DWORD *)(a6 + 4) = 0;
        }
      }
      else
      {
        v28 = *((_QWORD *)v31[38] + 1);
        NtfsPinMappedData(
          (__int64)a1,
          a2,
          (LARGE_INTEGER)(*(_QWORD *)(v28 + 16) << *(_BYTE *)(a2 + 741)),
          *(unsigned int *)(a2 + 736),
          (PVOID *)v31[38]);
        NtfsWriteLog(
          (__int64)a1,
          a2,
          *v17,
          34,
          *(unsigned __int64 **)(a4 + 24),
          *(_DWORD *)(a4 + 16),
          34,
          v29,
          *(_DWORD *)(a4 + 16),
          *(_QWORD *)(v28 + 16) << *(_BYTE *)(a2 + 741),
          0,
          *((_WORD *)v17 + 12) - v28,
          *(_DWORD *)(a2 + 736));
        if ( a6 )
        {
          *(_DWORD *)a6 = *(_DWORD *)(a2 + 676);
          *(_DWORD *)(a6 + 4) = *((_DWORD *)v17 + 6) - *((_DWORD *)v17 + 2);
          *(_QWORD *)(a6 + 8) = *((_QWORD *)v17[1] + 1);
          *(_QWORD *)(a6 + 16) = *((_QWORD *)v17[1] + 2);
        }
        v25 = (const void **)(a4 + 24);
      }
      memmove((char *)v18 + *v18, *v25, *(unsigned int *)(a4 + 16));
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v31);
      a4 += 32LL;
      if ( !--v26 )
      {
        goto LABEL_33;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000272, 0x2D06CFu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741198, 0, 0, 2950863LL);
    goto LABEL_37;
  }
  v13 = (unsigned __int16 *)((char *)v10 + *(unsigned int *)(a6 + 4));
  v14 = v13[1];
  if ( v14 < *(_DWORD *)(a4 + 16) )
  {
LABEL_37:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000004, 0x2D058Eu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741820, 0, 0, 2950542LL);
LABEL_40:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0594u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, 0, 0, 2950548LL);
LABEL_43:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000004, 0x2D061Eu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741820, 0, 0, 2950686LL);
LABEL_46:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0624u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, 0, 0, 2950692LL);
    __debugbreak();
    JUMPOUT(0x1402B262DLL);
  }
  v15 = *v13;
  if ( (unsigned int)v15 < 0x10 || v14 + (unsigned int)v15 > v13[4] )
  {
    goto LABEL_40;
  }
  v16 = (unsigned __int64 *)((char *)v13 + v15);
  NtfsPinMappedData(
    (__int64)a1,
    a2,
    (LARGE_INTEGER)(v10[2] << *(_BYTE *)(a2 + 741)),
    *(unsigned int *)(a2 + 736),
    &v31[14]);
  NtfsWriteLog(
    (__int64)a1,
    a2,
    v31[14],
    34,
    *(unsigned __int64 **)(a4 + 24),
    *(_DWORD *)(a4 + 16),
    34,
    v16,
    *(_DWORD *)(a4 + 16),
    v27[2] << *(_BYTE *)(a2 + 741),
    0,
    *(_DWORD *)(a6 + 4),
    *(_DWORD *)(a2 + 736));
  memmove((char *)v13 + *v13, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
  if ( a7 )
  {
    *(PVOID *)(a7 + 24) = v31[14];
    v31[14] = 0LL;
  }
LABEL_33:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v31);
}
