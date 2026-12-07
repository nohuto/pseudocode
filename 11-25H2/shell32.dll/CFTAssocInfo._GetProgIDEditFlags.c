/*
 * XREFs of ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z
 * Callers:
 *     ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z
 *     ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDEditFlags(CFTAssocInfo *this, unsigned int *a2)
{
  return (unsigned int)CRegSupport::RSGetDWORDValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"EditFlags", a2) == 0
       ? 0x80004005
       : 0;
}
