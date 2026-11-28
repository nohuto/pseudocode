/*
 * XREFs of ZipCdeGetFileName @ 0x1803637D8
 * Callers:
 *     ZipReaderGetFileInfo @ 0x180361AFC (ZipReaderGetFileInfo.c)
 *     ZippCdeVerify @ 0x18036459C (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall ZipCdeGetFileName(__int64 a1, _WORD *a2)
{
  const wchar_t *result; // rax

  result = &word_1803C3D89;
  if ( *(_QWORD *)(a1 + 48) )
    result = *(const wchar_t **)(a1 + 48);
  if ( a2 )
    *a2 = *(_WORD *)(a1 + 40);
  return result;
}
