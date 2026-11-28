/*
 * XREFs of ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800725DC
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180444770 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180072D9C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180445F84 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseShellPath(HDPA *this, const unsigned __int16 *a2, int *a3)
{
  int CanContinue; // ebx
  int *v7; // rax
  int v8; // ebp
  int v9; // edi
  const struct _ITEMIDLIST_ABSOLUTE *Ptr; // rax
  unsigned int v11; // r9d

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    v7 = (int *)this[10];
    CanContinue = -2147467259;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = 0;
    do
    {
      if ( v9 >= v8 )
        break;
      Ptr = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(this[10], v9);
      if ( Ptr )
        CanContinue = CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, v11, Ptr, 0, 1);
      ++v9;
    }
    while ( CanContinue < 0 );
  }
  return (unsigned int)CanContinue;
}
