/*
 * XREFs of TxfCheckForDefaultReader @ 0x1401707E0
 * Callers:
 *     NtfsDetermineTransactionType @ 0x140036270 (NtfsDetermineTransactionType.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADE20 (NtfsQueryCompressedFileSize.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401BE100 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatBasicInfo @ 0x1401BFBD4 (NtfsQueryStatBasicInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401C03F0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryBasicInfo @ 0x140204890 (NtfsQueryBasicInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x140230AA0 (NtfsQueryAttributeTagInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x14016FF3C (TxfReferenceTxfVscbForDefaultReader.c)
 */

bool __fastcall TxfCheckForDefaultReader(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a2 + 528);
  if ( v6 )
  {
    v7 = TxfReferenceTxfVscbForDefaultReader(v6, a1, 0LL);
    *a3 = v7;
    return v7 == 0;
  }
  return v3;
}
