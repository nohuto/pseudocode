/*
 * XREFs of ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z @ 0x1803FD10C
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1803FE1AC (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180074FD8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CFONProps::CNameList::AddIfUnique(LPVOID *this, const char *a2)
{
  __int64 v4; // rax
  void **v5; // r14
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 i; // rdi
  __int64 v9; // rcx
  __int64 result; // rax

  if ( !a2 )
    return 0LL;
  v4 = *((unsigned int *)this + 32);
  if ( (unsigned int)v4 >= 0x10 )
    return 0LL;
  v5 = &this[v4];
  v6 = MultiByteToWideChar(0, 0, a2, -1, 0LL, 0) + 1;
  if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1, v6, v5) < 0 )
    return 0LL;
  SHAnsiToUnicode(a2, (PWSTR)*v5, v6);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v9 = *((unsigned int *)this + 32);
    if ( (unsigned int)i >= (unsigned int)v9 )
      break;
    if ( !StrCmpW((PCWSTR)this[i], (PCWSTR)this[v9]) )
    {
      CoTaskMemFree(this[*((unsigned int *)this + 32)]);
      return 0LL;
    }
  }
  result = 1LL;
  *((_DWORD *)this + 32) = v9 + 1;
  return result;
}
