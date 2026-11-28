/*
 * XREFs of SHGetAccelerator @ 0x18053696C
 * Callers:
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563840 (-get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetAccelerator(PCWSTR pszStart)
{
  WCHAR v2; // bx
  const WCHAR *v3; // rax
  const WCHAR *v4; // rax

  v2 = -1;
  v3 = pszStart;
  while ( 1 )
  {
    v4 = StrChrW(v3, 0x26u);
    if ( !v4 )
      break;
    v3 = CharNextW(v4);
    if ( *v3 == 38 )
      v3 = CharNextW(v3);
    else
      v2 = *v3;
    if ( !v3 || v2 != 0xFFFF )
    {
      if ( v2 != 0xFFFF )
        return v2;
      return *pszStart;
    }
  }
  return *pszStart;
}
