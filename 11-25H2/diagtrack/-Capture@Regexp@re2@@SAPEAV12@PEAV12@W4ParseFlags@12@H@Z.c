/*
 * XREFs of ?Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z @ 0x1801B3FE0
 * Callers:
 *     re2::IsAnchorEnd @ 0x1801BFAF0 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1801BFCE0 (re2--IsAnchorStart.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall re2::Regexp::Capture(__int64 a1, __int16 a2, int a3)
{
  char *result; // rax

  result = (char *)operator new(0x28uLL);
  if ( result )
  {
    *(_WORD *)result = 11;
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
  *((_DWORD *)result + 6) = a3;
  return result;
}
