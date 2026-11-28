/*
 * XREFs of ZipReaderParseFile @ 0x180351468
 * Callers:
 *     CreateZipReader @ 0x180350A28 (CreateZipReader.c)
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     ZipEocdGetCdEntryCount @ 0x1803523F8 (ZipEocdGetCdEntryCount.c)
 *     ZipEocdGetOffsetToCd @ 0x180352420 (ZipEocdGetOffsetToCd.c)
 *     ZipEocdGetSizeOfCd @ 0x180352440 (ZipEocdGetSizeOfCd.c)
 *     ZipEocdRead @ 0x180352460 (ZipEocdRead.c)
 *     ZipCdRead @ 0x180352C00 (ZipCdRead.c)
 */

__int64 __fastcall ZipReaderParseFile(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // r10d
  __int64 OffsetToCd; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CdEntryCount; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 SizeOfCd; // rax
  int v14; // r8d
  int v15; // r9d

  v1 = a1 + 56;
  v2 = a1;
  v3 = ZipEocdRead(a1 + 56, a1 + 24);
  if ( v3 < 0
    || (OffsetToCd = ZipEocdGetOffsetToCd(v1),
        CdEntryCount = ZipEocdGetCdEntryCount(v8, v7, OffsetToCd),
        SizeOfCd = ZipEocdGetSizeOfCd(v11, v10, v12, CdEntryCount),
        v3 = ZipCdRead(v2 + 184, v2 + 24, v14, v15, SizeOfCd),
        v3 < 0) )
  {
    LogErrorFxn(v4, v3);
  }
  else
  {
    return 0;
  }
  return v5;
}
