/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x14024E66C
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  _DWORD *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  char i; // al
  size_t v10; // [rsp+38h] [rbp-80h]
  _QWORD v11[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v11, 0, 0x58uLL);
  v5 = (_DWORD *)(a2 + 8);
  v6 = a2;
  v7 = a1;
LABEL_2:
  for ( i = NtfsLookupInFileRecord(v7, v6, v5, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v11);
        i;
        i = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v10, (__int64)v11) )
  {
    if ( *(__int16 *)(v11[0] + 12LL) < 0 && (!*(_BYTE *)(v11[0] + 8LL) || !*(_QWORD *)(v11[0] + 16LL)) )
    {
      v4 = 1;
      break;
    }
    v6 = a2;
    v7 = a1;
    if ( !v11[5] )
    {
      v5 = 0LL;
      goto LABEL_2;
    }
    LODWORD(v10) = 0;
  }
  if ( v11[2] )
  {
    CcUnpinData((PVOID)v11[2]);
    v11[2] = 0LL;
  }
  if ( v11[5] )
  {
    CcUnpinData((PVOID)v11[5]);
    v11[5] = 0LL;
  }
  if ( v11[9] )
    CcUnpinData((PVOID)v11[9]);
  return v4;
}
