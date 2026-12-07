/*
 * XREFs of ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     bAddFlEntry
 *     bDeleteFlEntry
 *     NtGdiGetEudcTimeStampEx
 *     vLinkEudcPFEsWorker
 * Callees:
 *     <none>
 */

struct _FLENTRY *__fastcall FindBaseFontEntry(wchar_t *Str1, int a2)
{
  __int64 **v3; // r14
  __int64 *i; // rbx
  __int64 v5; // rdx
  __int64 *v6; // rdi
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rdx

  v3 = (__int64 **)(*(_QWORD *)(W32GetSessionState((_DWORD)Str1, a2) + 96) + 14120LL);
  for ( i = *v3; ; i = (__int64 *)*i )
  {
    v6 = 0LL;
    if ( i == (__int64 *)v3 )
    {
      break;
    }
    v5 = 34LL;
    v6 = i;
    if ( *((_WORD *)i + 16) != 64 )
    {
      v5 = 32LL;
    }
    v7 = Str1;
    v8 = (const wchar_t *)((char *)i + v5);
    if ( *Str1 == 64 )
    {
      v7 = Str1 + 1;
    }
    if ( !_wcsicmp(v7, v8) )
    {
      break;
    }
  }
  return (struct _FLENTRY *)v6;
}
