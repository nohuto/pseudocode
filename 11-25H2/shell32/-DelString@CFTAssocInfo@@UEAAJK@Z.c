/*
 * XREFs of ?DelString@CFTAssocInfo@@UEAAJK@Z @ 0x1805DE450
 * Callers:
 *     <none>
 * Callees:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1805C9670 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 */

__int64 __fastcall CFTAssocInfo::DelString(CFTAssocInfo *this, int a2)
{
  if ( *((_DWORD *)this + 274) == 1 && a2 == 4 )
    return (unsigned int)CRegSupport::RSDeleteValue((CFTAssocInfo *)((char *)this + 8), 0LL, 0LL) == 0 ? 0x80004005 : 0;
  else
    return 2147942487LL;
}
