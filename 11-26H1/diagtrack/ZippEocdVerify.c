/*
 * XREFs of ZippEocdVerify @ 0x180363350
 * Callers:
 *     ZipEocdRead @ 0x180362C90 (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     ZipEocdGetCdEntryCount @ 0x180362C28 (ZipEocdGetCdEntryCount.c)
 *     ZipEocdGetOffsetToCd @ 0x180362C50 (ZipEocdGetOffsetToCd.c)
 *     ZipEocdGetSizeOfCd @ 0x180362C70 (ZipEocdGetSizeOfCd.c)
 */

__int64 __fastcall ZippEocdVerify(__int64 CdEntryCount)
{
  int v1; // edx
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // rdx
  unsigned __int64 SizeOfCd; // r8
  __int64 v6; // r11
  __int64 v7; // r8
  unsigned int v8; // r10d
  int v9; // eax

  if ( !CdEntryCount )
  {
    v1 = -2147024809;
LABEL_18:
    LogErrorFxn(CdEntryCount, v1);
    return v8;
  }
  ZipEocdGetOffsetToCd(CdEntryCount);
  if ( v3 || v2 )
  {
    v1 = -2147467263;
    goto LABEL_18;
  }
  SizeOfCd = ZipEocdGetSizeOfCd(CdEntryCount);
  if ( ~v6 < SizeOfCd )
    goto LABEL_6;
  CdEntryCount = 40LL;
  if ( *(_DWORD *)(v4 + 56) != 101075792 )
    CdEntryCount = 120LL;
  if ( v6 + SizeOfCd > *(_QWORD *)(CdEntryCount + v4) )
    goto LABEL_6;
  CdEntryCount = ZipEocdGetCdEntryCount(v4);
  if ( CdEntryCount || v7 )
  {
    v9 = v8;
    if ( CdEntryCount )
    {
      CdEntryCount = 1LL;
      if ( v7 )
        v9 = 1;
    }
    if ( !v9 )
    {
LABEL_6:
      v1 = -2147024883;
      goto LABEL_18;
    }
  }
  return v8;
}
