/*
 * XREFs of NtfsIsSparseStreamRemaining
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCommonCleanup
 *     NtfsCreateAttribute
 *     NtfsOverwriteAttr
 *     NtfsRemoveDataAttributes
 *     NtfsRenameAttributePriv
 *     NtfsReplaceAttribute
 *     NtfsSetEncryption
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 */

char __fastcall NtfsIsSparseStreamRemaining(_LIST_ENTRY *a1, __int64 a2)
{
  char v4; // bl
  _DWORD *v5; // r8
  __int64 v6; // rdx
  _LIST_ENTRY *v7; // rcx
  char i; // al
  size_t v10; // [rsp+38h] [rbp-80h]
  _QWORD v11[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v11, 0, 0x58uLL);
  v5 = (_DWORD *)(a2 + 8);
  v6 = a2;
  v7 = a1;
LABEL_2:
  for ( i = NtfsLookupInFileRecord(v7, v6, v5, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v11);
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
  {
    CcUnpinData((PVOID)v11[9]);
  }
  return v4;
}
