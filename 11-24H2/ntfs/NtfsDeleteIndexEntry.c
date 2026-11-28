/*
 * XREFs of NtfsDeleteIndexEntry @ 0x14015DD10
 * Callers:
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5A18 (NtfsAttachCorruption_Connect.c)
 */

void __fastcall NtfsDeleteIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  char v10; // di
  char v11; // al
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // edi
  unsigned __int16 v17; // dx
  char *i; // r8
  unsigned __int64 v19; // rbx
  void *v20; // rcx
  struct _ERESOURCE *v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-220h]
  int v23; // [rsp+50h] [rbp-1F8h]
  __int64 v24[12]; // [rsp+90h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+F0h] [rbp-158h]
  _QWORD v26[28]; // [rsp+F8h] [rbp-150h] BYREF
  __int16 v27; // [rsp+1D8h] [rbp-70h]
  __int128 v28; // [rsp+1DAh] [rbp-6Eh]
  __int128 v29; // [rsp+1EAh] [rbp-5Eh]
  int v30; // [rsp+1FAh] [rbp-4Eh]
  __int16 v31; // [rsp+1FEh] [rbp-4Ah]

  v10 = 0;
  if ( a6 )
    *a6 = 0;
  memset(v26, 0, sizeof(v26));
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0;
  memset(v24, 0, sizeof(v24));
  P = &v26[1];
  v27 = 3;
  FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v24);
  while ( 1 )
  {
    v11 = a5 != 0;
    if ( v10 )
      v11 |= 4u;
    if ( (int)FindNextIndexEntry2((_QWORD *)a1, a2, a3, (__int64)v24, v11, 0LL) < 0 )
      break;
    v13 = *(_QWORD *)(v26[25] + 24LL);
    if ( *(_DWORD *)v13 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v13 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v14 = *(_QWORD *)(a2 + 528);
      if ( v14 )
        ++*(_DWORD *)(v14 + 224);
      DeleteFromIndex(a1, a2, (__int64)v24);
      if ( a6 )
        *a6 = 1;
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
            *(_DWORD *)(a2 + 184) + 8,
            1312561,
            v12,
            *(_QWORD *)(a2 + 184) + 8LL,
            v22,
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272),
            *(_QWORD *)(a2 + 184) + 8LL,
            v23,
            a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11300140731LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140731u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1312561LL);
        }
        goto LABEL_32;
      }
      v10 = 1;
    }
    if ( !a5 )
    {
      v15 = *(_QWORD *)(a2 + 184);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        TxfUpdateTxfDataAttributeMembers(a1, v15);
      goto LABEL_32;
    }
  }
  if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_DWORD *)(a2 + 184) + 8,
      1312524,
      v12,
      *(_QWORD *)(a2 + 184) + 8LL,
      v22,
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272),
      *(_QWORD *)(a2 + 184) + 8LL,
      v23,
      a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1110014070CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14070Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1312524LL);
  }
LABEL_32:
  if ( (v28 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    LOWORD(v28) = v28 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v29 + 6) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v29 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v29 + 6) == 1794 )
      v21 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v29 + 6) + 104LL) + 64LL);
    else
      v21 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v29 + 6) + 8LL);
    ExReleaseResourceLite(v21);
    *(_QWORD *)((char *)&v29 + 6) = 0LL;
  }
  v16 = 0;
  v17 = v27;
  for ( i = (char *)P; v16 < v17; ++v16 )
  {
    v19 = (unsigned __int64)v16 << 6;
    v20 = *(void **)&i[v19];
    if ( v20 )
    {
      CcUnpinData(v20);
      *(_QWORD *)((char *)P + v19) = 0LL;
      v17 = v27;
      i = (char *)P;
    }
  }
  if ( i != (char *)&v26[1] )
    ExFreePoolWithTag(i, 0);
  if ( v24[2] )
  {
    CcUnpinData((PVOID)v24[2]);
    v24[2] = 0LL;
  }
  if ( v24[5] )
  {
    CcUnpinData((PVOID)v24[5]);
    v24[5] = 0LL;
  }
  if ( v24[9] )
    CcUnpinData((PVOID)v24[9]);
}
