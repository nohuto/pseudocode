/*
 * XREFs of NtfsDeleteIndexEntry
 * Callers:
 *     NtfsDeleteFile
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsUpdateFileNameFlags
 * Callees:
 *     __security_check_cookie
 *     DeleteFromIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsDeleteIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  char v10; // di
  char v11; // al
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // edi
  unsigned __int16 v18; // dx
  char *i; // r8
  unsigned __int64 v20; // rbx
  void *v21; // rcx
  _ERESOURCE *v22; // rcx
  int v23; // [rsp+20h] [rbp-228h]
  __int64 v24; // [rsp+28h] [rbp-220h]
  int v25; // [rsp+50h] [rbp-1F8h]
  __int64 v26[12]; // [rsp+90h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+F0h] [rbp-158h]
  _QWORD v28[28]; // [rsp+F8h] [rbp-150h] BYREF
  __int16 v29; // [rsp+1D8h] [rbp-70h]
  __int128 v30; // [rsp+1DAh] [rbp-6Eh]
  __int128 v31; // [rsp+1EAh] [rbp-5Eh]
  int v32; // [rsp+1FAh] [rbp-4Eh]
  __int16 v33; // [rsp+1FEh] [rbp-4Ah]

  v10 = 0;
  if ( a6 )
  {
    *a6 = 0;
  }
  memset(v28, 0, sizeof(v28));
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  memset(v26, 0, sizeof(v26));
  P = &v28[1];
  v29 = 3;
  FindFirstIndexEntry(a1, a2, a3, (__int64)v26);
  while ( 1 )
  {
    v11 = a5 != 0;
    if ( v10 )
    {
      v11 |= 4u;
    }
    if ( (int)FindNextIndexEntry2((_LIST_ENTRY *)a1, a2, a3, (__int64)v26, v11, 0LL) < 0 )
    {
      break;
    }
    v14 = *(_QWORD *)(v28[25] + 24LL);
    if ( *(_DWORD *)v14 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v14 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v15 = *(_QWORD *)(a2 + 528);
      if ( v15 )
      {
        ++*(_DWORD *)(v15 + 224);
      }
      DeleteFromIndex(a1, a2, (__int64)v26, v13);
      if ( a6 )
      {
        *a6 = 1;
      }
      v10 = 0;
    }
    else
    {
      if ( !a5 )
      {
        if ( !a6 )
        {
          NtfsAttachCorruption_Connect(
            a1,
            *(_QWORD *)(a2 + 184) + 8LL,
            0x11300140731LL,
            v13,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            v24,
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272),
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            v25,
            (_QWORD *)a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11300140731LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x140731u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1312561LL);
        }
        goto LABEL_32;
      }
      v10 = 1;
    }
    if ( !a5 )
    {
      v16 = *(_QWORD *)(a2 + 184);
      if ( (*(_DWORD *)(v16 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v16, v12, v13, v23, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      goto LABEL_32;
    }
  }
  if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x1110014070CLL,
      v13,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      v24,
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272),
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      v25,
      (_QWORD *)a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1110014070CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x14070Cu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 1312524LL);
  }
LABEL_32:
  if ( (v30 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    LOWORD(v30) = v30 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v31 + 6) )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v31 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v31 + 6) == 1794 )
    {
      v22 = (_ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v31 + 6) + 104LL) + 64LL);
    }
    else
    {
      v22 = *(_ERESOURCE **)(*(_QWORD *)((char *)&v31 + 6) + 8LL);
    }
    ExReleaseResourceLite(v22);
    *(_QWORD *)((char *)&v31 + 6) = 0LL;
  }
  v17 = 0;
  v18 = v29;
  for ( i = (char *)P; v17 < v18; ++v17 )
  {
    v20 = (unsigned __int64)v17 << 6;
    v21 = *(void **)&i[v20];
    if ( v21 )
    {
      CcUnpinData(v21);
      *(_QWORD *)((char *)P + v20) = 0LL;
      v18 = v29;
      i = (char *)P;
    }
  }
  if ( i != (char *)&v28[1] )
  {
    ExFreePoolWithTag(i, 0);
  }
  if ( v26[2] )
  {
    CcUnpinData((PVOID)v26[2]);
    v26[2] = 0LL;
  }
  if ( v26[5] )
  {
    CcUnpinData((PVOID)v26[5]);
    v26[5] = 0LL;
  }
  if ( v26[9] )
  {
    CcUnpinData((PVOID)v26[9]);
  }
}
