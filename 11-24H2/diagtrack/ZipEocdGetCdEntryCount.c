/*
 * XREFs of ZipEocdGetCdEntryCount @ 0x1803523F8
 * Callers:
 *     ZipReaderParseFile @ 0x180351468 (ZipReaderParseFile.c)
 *     ZippEocdVerify @ 0x180352AD8 (ZippEocdVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZipEocdGetCdEntryCount(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) == 101075792 && *(_WORD *)(a1 + 18) == 0xFFFF )
    return *(_QWORD *)(a1 + 96);
  else
    return *(unsigned __int16 *)(a1 + 18);
}
