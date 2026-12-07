/*
 * XREFs of ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z
 * Callees:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z
 *     __security_check_cookie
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
    {
      v4 = v6 & 0xFFFFFFF7;
    }
    else
    {
      v4 = v6 | 8;
    }
  }
  else
  {
    v4 = a2 == 0 ? 8 : 0;
  }
  v6 = v4;
  if ( v4 )
  {
    CRegSupport::RSSetDWORDValue(v2, 0LL, L"BrowserFlags", v4);
  }
  else
  {
    CRegSupport::RSDeleteValue(v2, 0LL, L"BrowserFlags");
  }
  return 0LL;
}
