/*
 * XREFs of ZipCdeGetFileName @ 0x18035185C
 * Callers:
 *     ZipReaderGetFileInfo @ 0x18034FBB4 (ZipReaderGetFileInfo.c)
 *     ZippCdeVerify @ 0x180352638 (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall ZipCdeGetFileName(__int64 a1, _WORD *a2)
{
  const wchar_t *result; // rax

  result = &unk_1803B3CF7;
  if ( *(_QWORD *)(a1 + 48) )
    result = *(const wchar_t **)(a1 + 48);
  if ( a2 )
    *a2 = *(_WORD *)(a1 + 40);
  return result;
}
