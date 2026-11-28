/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180223534
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180072340 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180072680 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1804460B4 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180072680 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180072D9C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180445474 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180446694 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(LPWSTR *this, const ITEMIDLIST *a2, WCHAR *lpString, int *a4, int a5)
{
  const unsigned __int16 *v9; // rbx
  signed int CanContinue; // edi
  LPCWSTR v11; // rax
  int v12; // ebp

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  if ( *lpString != 35 )
  {
    if ( *lpString != 47 && *lpString != 92 )
    {
      v11 = lpString + 1;
      goto LABEL_7;
    }
    v11 = lpString + 1;
    if ( !lpString[1] )
    {
LABEL_7:
      if ( *lpString == 32 )
      {
        CanContinue = (unsigned int)SHGetAttributesWithBindCtx(0LL, a2, (struct IBindCtx *)0x2F, 671088640) != 0
                    ? 0x80004005
                    : 0;
      }
      else if ( *lpString )
      {
        if ( *lpString != 47 && *lpString != 92 || *v11 )
          return (unsigned int)-2147467259;
        v12 = 1;
LABEL_10:
        CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
        if ( !v12 && *lpString )
          Str_SetPtrW(this + 4, lpString);
        if ( a5 )
        {
          if ( !v12 )
            v9 = lpString;
          CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, v9);
        }
        return (unsigned int)CanContinue;
      }
      v12 = 0;
      if ( CanContinue < 0 )
        return (unsigned int)CanContinue;
      goto LABEL_10;
    }
    ++lpString;
  }
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, a2, lpString, a4, a5);
  if ( CanContinue < 0 && a4 )
    *a4 = 0;
  return (unsigned int)CanContinue;
}
