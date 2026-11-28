/*
 * XREFs of ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ @ 0x180389E34
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039A688 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsWSLPrefix@Wsl@@YA_NPEBG@Z @ 0x18026EB2C (-IsWSLPrefix@Wsl@@YA_NPEBG@Z.c)
 */

void __fastcall CFilePropSheetPage::HideForWSLRootFolder(CFilePropSheetPage *this, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx
  const WCHAR *v4; // rax
  int *v5; // rbx
  HWND DlgItem; // rax
  _OWORD v7[4]; // [rsp+20h] [rbp-68h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  char v9; // [rsp+64h] [rbp-24h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 3);
  if ( Wsl::IsWSLPrefix(v2, a2) )
  {
    v4 = PathSkipRootW(v2);
    if ( v4 )
    {
      if ( !PathFindNextComponentW(v4) )
      {
        v5 = (int *)v7;
        v7[0] = _mm_load_si128((const __m128i *)&_xmm);
        v7[1] = _mm_load_si128((const __m128i *)&_xmm);
        v7[2] = _mm_load_si128((const __m128i *)&_xmm);
        v7[3] = _mm_load_si128((const __m128i *)&_xmm);
        v8 = 13154;
        do
        {
          DlgItem = GetDlgItem(*((HWND *)this + 2), *v5);
          if ( DlgItem )
            DestroyWindow(DlgItem);
          ++v5;
        }
        while ( v5 != (int *)&v9 );
      }
    }
  }
}
