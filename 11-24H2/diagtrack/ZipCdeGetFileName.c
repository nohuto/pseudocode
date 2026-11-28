/*
 * XREFs of ZipCdeGetFileName @ 0x180352F3C
 * Callers:
 *     ZipReaderGetFileInfo @ 0x180351294 (ZipReaderGetFileInfo.c)
 *     ZippCdeVerify @ 0x180353D18 (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall ZipCdeGetFileName(__int64 a1, _WORD *a2)
{
  const wchar_t *result; // rax

  result = &unk_1803B5E07;
  if ( *(_QWORD *)(a1 + 48) )
    result = *(const wchar_t **)(a1 + 48);
  if ( a2 )
    *a2 = *(_WORD *)(a1 + 40);
  return result;
}
