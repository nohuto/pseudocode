/*
 * XREFs of ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180451FB4
 * Callers:
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800D71AC (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1804507A0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x180451BE8 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x180451CEC (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x180451DD8 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x180452034 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 * Callees:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D7250 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D796C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x1802307A8 (-_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseRelativePidl(
        CShellUrl *this,
        unsigned __int16 *lpString,
        int *a3,
        __int64 a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        int a6,
        int a7)
{
  CShellUrl *v10; // rcx
  int CanContinue; // r9d

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147024809;
    if ( lpString )
    {
      if ( a6 || !(unsigned int)CShellUrl::_IsDotDotSegment(v10, lpString) )
        return (unsigned int)CShellUrl::_ParseNextSegment(this, (const ITEMIDLIST *)a5, lpString, a3, a7);
    }
  }
  return (unsigned int)CanContinue;
}
