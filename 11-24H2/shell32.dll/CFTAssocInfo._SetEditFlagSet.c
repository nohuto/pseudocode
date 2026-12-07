/*
 * XREFs of ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z
 * Callees:
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z
 *     __security_check_cookie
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
  {
    v8 = v12;
  }
  if ( a2 == 1 )
  {
    if ( a3 )
    {
      v10 = v8 | 0x10000;
    }
    else
    {
      v10 = v8 & 0xFFFEFFFF;
    }
    v12 = v10;
    if ( !(unsigned int)CRegSupport::RSSetDWORDValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"EditFlags", v10) )
    {
      return (unsigned int)-2147467259;
    }
    return v4;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
