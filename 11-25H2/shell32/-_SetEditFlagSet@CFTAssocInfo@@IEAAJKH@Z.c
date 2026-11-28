/*
 * XREFs of ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z @ 0x1805E0930
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1805DF680 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z @ 0x1805C97D8 (-RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1805E062C (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_SetEditFlagSet(CFTAssocInfo *this, int a2, int a3)
{
  unsigned int v4; // ebx
  int ProgIDEditFlags; // eax
  unsigned int v8; // r9d
  int v10; // r9d
  unsigned int v12; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v12 = 0;
  ProgIDEditFlags = CFTAssocInfo::_GetProgIDEditFlags(this, &v12);
  v8 = 0;
  if ( ProgIDEditFlags >= 0 )
    v8 = v12;
  if ( a2 == 1 )
  {
    if ( a3 )
      v10 = v8 | 0x10000;
    else
      v10 = v8 & 0xFFFEFFFF;
    v12 = v10;
    if ( !(unsigned int)CRegSupport::RSSetDWORDValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"EditFlags", v10) )
      return (unsigned int)-2147467259;
    return v4;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
