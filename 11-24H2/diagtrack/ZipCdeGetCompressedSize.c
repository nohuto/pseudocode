/*
 * XREFs of ZipCdeGetCompressedSize @ 0x180352F24
 * Callers:
 *     ZipReaderGetFileInfo @ 0x180351294 (ZipReaderGetFileInfo.c)
 *     ZipCdeExtract @ 0x180352E30 (ZipCdeExtract.c)
 *     ZippCdeVerify @ 0x180353D18 (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZipCdeGetCompressedSize(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 116) & 2) != 0 )
    return *(_QWORD *)(a1 + 96);
  else
    return *(unsigned int *)(a1 + 32);
}
