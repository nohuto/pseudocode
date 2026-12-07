/*
 * XREFs of NtfsFlushFcbFileRecords
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushBootCritical
 *     NtfsFlushFcb
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFlushFcbFileRecords(_LIST_ENTRY *a1, __int64 a2, int a3)
{
  _DWORD *v6; // r14
  char v7; // al
  __int64 v8; // r9
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned int v14; // r8d
  size_t v16; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v18[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  IoStatus = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v18, 0, 0x58uLL);
  v6 = (_DWORD *)(a2 + 8);
  v7 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a3 != 0 ? 0x80 : 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
  if ( !v7 )
  {
    if ( !a3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x8500111993LL, v8, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8500111993LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x111993u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 1120659LL);
    }
    goto LABEL_9;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(a2 + 96);
    v10 = *(_BYTE *)(v9 + 492);
    v11 = v18[6] ? *(unsigned int *)(v18[4] + 16LL) : (unsigned int)*v6;
    if ( v11 << v10 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v18[0] + 8LL) && *(_DWORD *)(v18[0] + 16LL)) )
    {
      v13 = v18[6] ? *(unsigned int *)(v18[4] + 16LL) : (unsigned int)*v6;
      FileOffset.QuadPart = v13 << v10;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 288LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v9 + 360),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        break;
      }
    }
    if ( a3 )
    {
      if ( v18[5] )
      {
        v14 = 128;
        goto LABEL_17;
      }
      v12 = 128LL;
    }
    else
    {
      if ( v18[5] )
      {
        v14 = 0;
LABEL_17:
        LODWORD(v16) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, v14, 0LL, 0LL, 0, 0LL, v16, (__int64)v18);
        goto LABEL_9;
      }
      v12 = 0LL;
    }
    v7 = NtfsLookupInFileRecord(a1, a2, 0LL, v12, 0LL, 0LL, 0, 0LL, 0, (__int64)v18);
LABEL_9:
    if ( !v7 )
    {
      goto LABEL_30;
    }
  }
  IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, STATUS_UNEXPECTED_IO_ERROR);
LABEL_30:
  if ( v18[2] )
  {
    CcUnpinData((PVOID)v18[2]);
    v18[2] = 0LL;
  }
  if ( v18[5] )
  {
    CcUnpinData((PVOID)v18[5]);
    v18[5] = 0LL;
  }
  if ( v18[9] )
  {
    CcUnpinData((PVOID)v18[9]);
  }
  return (unsigned int)IoStatus.Status;
}
