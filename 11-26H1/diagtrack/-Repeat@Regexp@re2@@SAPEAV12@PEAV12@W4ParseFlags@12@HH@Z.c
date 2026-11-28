/*
 * XREFs of ?Repeat@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@HH@Z @ 0x180219DC0
 * Callers:
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x180226F80 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall re2::Regexp::Repeat(__int64 a1, __int16 a2, int a3, int a4)
{
  char *result; // rax

  result = (char *)operator new(0x28uLL);
  if ( result )
  {
    *(_WORD *)result = 10;
    *((_WORD *)result + 1) = a2;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 1) = 0LL;
    *(_OWORD *)(result + 24) = 0LL;
  }
  else
  {
    result = 0LL;
  }
  *((_WORD *)result + 3) = 1;
  *((_QWORD *)result + 1) = a1;
  *((_DWORD *)result + 6) = a4;
  *((_DWORD *)result + 7) = a3;
  return result;
}
