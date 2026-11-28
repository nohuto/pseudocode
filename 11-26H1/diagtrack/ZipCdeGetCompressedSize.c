/*
 * XREFs of ZipCdeGetCompressedSize @ 0x1803637C0
 * Callers:
 *     ZipReaderGetFileInfo @ 0x180361AFC (ZipReaderGetFileInfo.c)
 *     ZipCdeExtract @ 0x1803636CC (ZipCdeExtract.c)
 *     ZippCdeVerify @ 0x18036459C (ZippCdeVerify.c)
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
