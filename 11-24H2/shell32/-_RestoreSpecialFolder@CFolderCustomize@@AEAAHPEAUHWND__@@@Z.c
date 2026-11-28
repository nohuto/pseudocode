/*
 * XREFs of ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802C5E60
 * Callers:
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x1802C5C40 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1802311F0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_RestoreSpecialFolder(CFolderCustomize *this, HWND a2)
{
  const ITEMIDLIST *v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // esi
  enum SHSTOCKICONID *v7; // rdi
  HICON IconW; // rax
  __m128i si128; // [rsp+20h] [rbp-268h] BYREF
  int v11; // [rsp+30h] [rbp-258h]
  int v12; // [rsp+34h] [rbp-254h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v11 = 14;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v12 = 111;
  v5 = 0;
  if ( SHGetPathFromIDListW(v4, pszPath) )
  {
    v6 = 0;
    v7 = (enum SHSTOCKICONID *)&si128.m128i_i32[1];
    do
    {
      if ( v6 >= 3 )
        break;
      if ( (PathComparePaths(*((unsigned __int16 *)v7 - 2), pszPath) & 2) != 0 )
      {
        if ( (int)GetShellIconLocationParts(*v7, (unsigned __int16 *)this + 292, 0x104u, (int *)this + 276) >= 0 )
        {
          IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 292, *((_DWORD *)this + 276));
          if ( IconW )
            ReplaceDlgIcon(a2, 14184, (WPARAM)IconW);
        }
        v5 = 1;
      }
      ++v6;
      v7 += 2;
    }
    while ( !v5 );
  }
  return v5;
}
