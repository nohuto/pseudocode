/*
 * XREFs of NtfsInitializeIoContext @ 0x14001D400
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsIssueBypassIo @ 0x140213FB0 (NtfsIssueBypassIo.c)
 *     NtfsWriteBytes @ 0x1402147C8 (NtfsWriteBytes.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadRawEncrypted @ 0x1402945A4 (NtfsReadRawEncrypted.c)
 *     NtfsReadFromPlex @ 0x140299C00 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsCleanupAlignedMdlContext @ 0x14001D59C (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsInitializeIoContext(__int64 a1, _OWORD *a2, char a3)
{
  int v5; // esi
  __int64 v7; // rbx
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int LockArray_high; // eax
  __int64 v12; // rsi
  int v13; // ecx
  __int64 result; // rax
  unsigned int v15; // eax
  _QWORD *v16; // rcx

  v5 = *(_DWORD *)(a1 + 12) & 1;
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    v16 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( *v16 )
      NtfsCleanupAlignedMdlContext(v16);
  }
  v7 = a1 + 200;
  v8 = *(_OWORD **)(a1 + 200);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
      goto LABEL_10;
    v9 = a1 + 200;
  }
  else
  {
    v9 = a1 + 200;
  }
  v10 = a1 + 200;
  if ( v5 && (v10 = v9, a3) && a2 )
  {
    v15 = *(_DWORD *)(a1 + 12) & 0xFFFFFFEF;
    *(_QWORD *)v7 = a2;
    v7 = v9;
    *(_DWORD *)(a1 + 12) = v15 | 0x80000000;
    v8 = a2;
  }
  else
  {
    v7 = v10;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v12 = LockArray_high;
    v8 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96LL * LockArray_high));
    if ( v8 )
    {
      *(_QWORD *)v8 = v12;
      v8 = (_OWORD *)((char *)v8 + 8);
    }
    v13 = *(_DWORD *)(a1 + 12) & 0x7FFFFFEF;
    *(_QWORD *)v7 = v8;
    *(_DWORD *)(a1 + 12) = v13 | 0x10;
  }
LABEL_10:
  *v8 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  v8[4] = 0LL;
  v8[5] = 0LL;
  if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
    **(_DWORD **)v7 |= 1u;
  if ( a3 )
    **(_DWORD **)v7 |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)v7 + 8LL), NotificationEvent, 0);
  result = *(_QWORD *)(a1 + 504);
  *(_QWORD *)(*(_QWORD *)v7 + 88LL) = result;
  return result;
}
