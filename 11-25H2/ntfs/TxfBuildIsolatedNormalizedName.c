/*
 * XREFs of TxfBuildIsolatedNormalizedName @ 0x140102F58
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x14020581C (TxfTransCleanupTxfWriterInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfIsNameVisibleInParent @ 0x140104C6C (TxfIsNameVisibleInParent.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAppendNameToParent @ 0x14027AC74 (NtfsAppendNameToParent.c)
 *     TxfLookupIsoNameByFileId @ 0x14028944C (TxfLookupIsoNameByFileId.c)
 */

void __fastcall TxfBuildIsolatedNormalizedName(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  char v6; // r15
  char v7; // r13
  __int64 v8; // rdi
  __int64 Scb; // rsi
  __int64 v10; // rcx
  WCHAR *PoolWithTag; // rax
  __int64 v12; // rcx
  USHORT v13; // ax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  char v16; // al
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 Fcb; // rax
  int v20; // esi
  size_t v21; // [rsp+38h] [rbp-E0h]
  char v22; // [rsp+51h] [rbp-C7h]
  char v23; // [rsp+52h] [rbp-C6h]
  __int64 v24; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+78h] [rbp-A0h]
  _QWORD v27[19]; // [rsp+80h] [rbp-98h] BYREF
  int v28; // [rsp+130h] [rbp+18h] BYREF
  __int64 v29; // [rsp+138h] [rbp+20h] BYREF

  v6 = 1;
  v7 = 0;
  v8 = 0LL;
  memset(v27, 0, 0x58uLL);
  v24 = 0LL;
  Scb = 0LL;
  LOBYTE(v28) = 0;
  v23 = 0;
  v22 = 0;
  SourceString = 0LL;
  a3->Buffer = 0LL;
  *(_DWORD *)&a3->Length = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  v10 = *(_QWORD *)(a2 + 328);
  if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(
                             (POOL_TYPE)(PoolType | 0x10),
                             *(unsigned __int16 *)(*(_QWORD *)(v10 + 48) + 48LL),
                             0x6A667854u);
    a3->Buffer = PoolWithTag;
    memmove(
      PoolWithTag,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 328) + 48LL) + 56LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 328) + 48LL) + 48LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 328) + 48LL);
    v13 = *(_WORD *)(v12 + 48);
LABEL_3:
    a3->MaximumLength = v13;
    a3->Length = v13;
    goto LABEL_23;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  v6 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL);
  if ( a2 == *(_QWORD *)(v14 + 184) )
  {
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)(v14 + 656), 0x30667854u);
    a3->Buffer = v15;
    memmove(
      v15,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 664LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 656LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL);
    v13 = *(_WORD *)(v12 + 656);
    goto LABEL_3;
  }
  v7 = 1;
  v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v27);
  while ( v16 )
  {
    v8 = v27[0] + *(unsigned __int16 *)(v27[0] + 20LL);
    v26 = v8;
    LOBYTE(v17) = 1;
    LOBYTE(v28) = TxfIsNameVisibleInParent(a1, a2, v8, v17);
    if ( v27[5] )
    {
      LODWORD(v21) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0LL, 0, 0LL, v21, (__int64)v27);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v27);
    }
  }
  if ( !(_BYTE)v28 )
  {
    NtfsCleanupAttributeContext(0LL, v27);
    v7 = 0;
    v8 = 0LL;
    v26 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    v6 = 1;
    v18 = *(_QWORD *)(a2 + 328);
    Scb = 0LL;
    v23 = 0;
    if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0 )
    {
      v28 = 0;
      v29 = 0LL;
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 48LL), 66, (__int64)&v28);
      v20 = Fcb;
      v24 = Fcb;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
      v6 = 0;
      v23 = 1;
      Scb = NtfsCreateScb(a1, v20, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !*(_WORD *)(Scb + 656) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 184), Scb, 0, 0LL, 0LL, Scb + 656);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 528) + 64LL) + 136LL), 1u);
      v22 = 1;
      if ( TxfLookupIsoNameByFileId(*(_QWORD *)(Scb + 528), a2 + 8, &v29) )
      {
        v8 = v29 + 36;
        v26 = v29 + 36;
      }
    }
  }
  if ( v8 )
  {
    SourceString.Buffer = (PWCH)(v8 + 66);
    SourceString.MaximumLength = 2 * *(unsigned __int8 *)(v8 + 64);
    SourceString.Length = SourceString.MaximumLength;
  }
  else
  {
    SourceString = (UNICODE_STRING)NtfsTxfUtilityName;
  }
  if ( Scb )
    NtfsAppendNameToParent(Scb + 656, a3, &SourceString);
  else
    RtlCopyUnicodeString(a3, &SourceString);
LABEL_23:
  if ( v22 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 528) + 64LL) + 136LL));
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  if ( v23 )
    NtfsReleaseFcbEx(a1, v24, 0);
  if ( v7 )
    NtfsCleanupAttributeContext(v12, v27);
}
