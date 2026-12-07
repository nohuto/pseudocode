/*
 * XREFs of ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     __security_check_cookie
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_QualifyFromDOSPath(CShellUrl *this, WCHAR *a2)
{
  CShellUrl *v4; // rcx
  int CanContinue; // ebx
  struct IBindCtx *v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-248h]
  int v9; // [rsp+30h] [rbp-238h] BYREF
  LPCWSTR lpsz; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-228h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue < 0 )
  {
    return (unsigned int)CanContinue;
  }
  lpsz = a2;
  v9 = 1;
  while ( 1 )
  {
    CanContinue = CShellUrl::_GetNextPossibleFullPath(v4, (char *)a2, &lpsz, (char *)v11, v8, &v9);
    if ( CanContinue >= 0 )
    {
      break;
    }
LABEL_10:
    if ( !v9 || (int)CShellUrl::_CanContinue(this) < 0 )
    {
      goto LABEL_14;
    }
  }
  if ( !(unsigned int)PathFindOnPathExW((__int64)v11, 0LL, 79LL)
    || (CanContinue = CShellUrl::_GeneratePidl(this, v11, 1), CanContinue < 0)
    || (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 6), v6, 1610612736) == 1610612736 )
  {
    if ( v9 )
    {
      lpsz = CharNextW(lpsz);
    }
    CanContinue = -2147467259;
    goto LABEL_10;
  }
  Str_SetPtrW((LPWSTR *)this + 4, lpsz);
LABEL_14:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
  {
    return (unsigned int)-2147023673;
  }
  return (unsigned int)CanContinue;
}
