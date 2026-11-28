/*
 * XREFs of ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1805C9BEC
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x1805C7F50 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z @ 0x1805C9CB8 (-_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z.c)
 *     ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z @ 0x1805C9EF0 (-_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z.c)
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x18018F7A4 (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDEditFlags(CFTAssocInfo *this, unsigned int *a2)
{
  return (unsigned int)CRegSupport::RSGetDWORDValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"EditFlags", a2) == 0
       ? 0x80004005
       : 0;
}
