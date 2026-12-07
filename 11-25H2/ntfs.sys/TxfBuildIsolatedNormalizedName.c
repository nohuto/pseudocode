/*
 * XREFs of TxfBuildIsolatedNormalizedName
 * Callers:
 *     TxfTransCleanupTxfWriterInformation
 * Callees:
 *     memmove
 *     memset
 *     NtfsAppendNameToParent
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     TxfIsNameVisibleInParent
 *     TxfLookupIsoNameByFileId
 */

void __fastcall TxfBuildIsolatedNormalizedName(_LIST_ENTRY *a1, __int64 a2, UNICODE_STRING *a3)
{
  char v6; // r15
  char v7; // r13
  __int64 v8; // rdi
  __int16 *Scb; // rsi
  __int64 v10; // rcx
  WCHAR *PoolWithTag; // rax
  __int64 v12; // rcx
  USHORT v13; // ax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  char v16; // al
  __int64 v17; // r9
  __int64 v18; // [rsp+20h] [rbp-F8h]
  size_t v19; // [rsp+38h] [rbp-E0h]
  char v20; // [rsp+51h] [rbp-C7h]
  char v21; // [rsp+52h] [rbp-C6h]
  __int64 v22; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+78h] [rbp-A0h]
  _QWORD v25[19]; // [rsp+80h] [rbp-98h] BYREF
  int v26; // [rsp+130h] [rbp+18h] BYREF
  __int64 v27; // [rsp+138h] [rbp+20h] BYREF

  v6 = 1;
  v7 = 0;
  v8 = 0LL;
  memset(v25, 0, 0x58uLL);
  v22 = 0LL;
  Scb = 0LL;
  LOBYTE(v26) = 0;
  v21 = 0;
  v20 = 0;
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
                             'jfxT');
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
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)(v14 + 656), '0fxT');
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
  v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
  while ( v16 )
  {
    v8 = v25[0] + *(unsigned __int16 *)(v25[0] + 20LL);
    v24 = v8;
    LOBYTE(v26) = TxfIsNameVisibleInParent(a1, a2, (int *)v8, 1);
    if ( v25[5] )
    {
      LODWORD(v19) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v19, (__int64)v25);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
    }
  }
  if ( !(_BYTE)v26 )
  {
    NtfsCleanupAttributeContext(0LL, v25);
    v7 = 0;
    v8 = 0LL;
    v24 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    v6 = 1;
    v17 = *(_QWORD *)(a2 + 328);
    Scb = 0LL;
    v21 = 0;
    if ( (*(_DWORD *)(v17 + 4) & 0x80000) != 0 )
    {
      v26 = 0;
      v27 = 0LL;
      LODWORD(v18) = 66;
      v22 = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0LL, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 48LL), v18, &v26);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
      v6 = 0;
      v21 = 1;
      Scb = NtfsCreateScb((__int64)a1, v22, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !Scb[328] )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(
          (__int64)a1,
          *((_QWORD *)Scb + 23),
          (__int64)Scb,
          0,
          0LL,
          0LL,
          (_OWORD *)Scb + 41);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL), 1u);
      v20 = 1;
      if ( TxfLookupIsoNameByFileId(*((_QWORD *)Scb + 66), (_QWORD *)(a2 + 8), &v27) )
      {
        v8 = v27 + 36;
        v24 = v27 + 36;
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
  {
    NtfsAppendNameToParent((unsigned __int16 *)Scb + 328, &a3->Length, (const void **)&SourceString);
  }
  else
  {
    RtlCopyUnicodeString(a3, &SourceString);
  }
LABEL_23:
  if ( v20 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL));
  }
  if ( v6 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  if ( v21 )
  {
    NtfsReleaseFcbEx((__int64)a1, v22, 0);
  }
  if ( v7 )
  {
    NtfsCleanupAttributeContext(v12, v25);
  }
}
