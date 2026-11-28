/*
 * XREFs of ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1805C9C1C
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805C7BD0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x18018F7A4 (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805B3100 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_IsBrowseInPlace(CFTAssocInfo *this, int *a2)
{
  CRegSupport *v2; // rsi
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CFTAssocInfo *)((char *)this + 8);
  v4 = 0;
  *a2 = 0;
  if ( !(unsigned int)CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 8), L"DocObject") )
    return 1;
  v6 = 0;
  if ( !(unsigned int)CRegSupport::RSGetDWORDValue(v2, 0LL, L"BrowserFlags", &v6) )
  {
    *a2 = 1;
    return 1;
  }
  *a2 = (v6 & 8) == 0;
  return v4;
}
