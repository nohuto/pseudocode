/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_ParseSeparator(LPWSTR *this, const ITEMIDLIST *a2, WCHAR *lpString, int *a4, int a5)
{
  char *v9; // rbx
  signed int CanContinue; // edi
  LPCWSTR v11; // rax
  int v12; // ebp

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
  {
    return (unsigned int)CanContinue;
  }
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
        {
          return (unsigned int)-2147467259;
        }
        v12 = 1;
LABEL_10:
        CShellUrl::_SetPidl((CShellUrl *)this, a2);
        if ( !v12 && *lpString )
        {
          Str_SetPtrW(this + 4, lpString);
        }
        if ( a5 )
        {
          if ( !v12 )
          {
            v9 = (char *)lpString;
          }
          CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, v9);
        }
        return (unsigned int)CanContinue;
      }
      v12 = 0;
      if ( CanContinue < 0 )
      {
        return (unsigned int)CanContinue;
      }
      goto LABEL_10;
    }
    ++lpString;
  }
  CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, a2, lpString, a4, a5);
  if ( CanContinue < 0 && a4 )
  {
    *a4 = 0;
  }
  return (unsigned int)CanContinue;
}
