/*
 * XREFs of ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x1805C9E4C
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1805C8C40 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x18018F7A4 (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1805B2EB0 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z @ 0x1805B3018 (-RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_SetBrowseInPlace(CFTAssocInfo *this, int a2)
{
  CRegSupport *v2; // rdi
  int v4; // r9d
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v2 = (CFTAssocInfo *)((char *)this + 8);
  if ( (unsigned int)CRegSupport::RSGetDWORDValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"BrowserFlags", &v6) )
  {
    if ( a2 )
      v4 = v6 & 0xFFFFFFF7;
    else
      v4 = v6 | 8;
  }
  else
  {
    v4 = a2 == 0 ? 8 : 0;
  }
  v6 = v4;
  if ( v4 )
    CRegSupport::RSSetDWORDValue(v2, 0LL, L"BrowserFlags", v4);
  else
    CRegSupport::RSDeleteValue(v2, 0LL, L"BrowserFlags");
  return 0LL;
}
