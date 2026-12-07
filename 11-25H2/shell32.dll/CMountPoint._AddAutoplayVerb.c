/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 * Callees:
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CMountPoint::_AddAutoplayVerb(REGSAM *this)
{
  unsigned int v2; // ebx
  int v3; // edi
  unsigned int v5[4]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v6[40]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v7[128]; // [rsp+90h] [rbp-118h] BYREF

  memset_0(v6, 0, sizeof(v6));
  v2 = 0;
  v3 = SHStringFromGUIDW((__int64)&CLSID_AutoPlayVerb, (__int64)v6, 40LL);
  if ( v3 >= 0
    && (unsigned int)CRegSupport::RSSetTextValue((CRegSupport *)this, L"shell\\Autoplay\\DropTarget", L"CLSID", v6, 0)
    && (unsigned int)CRegSupport::RSSetTextValue(
                       (CRegSupport *)this,
                       L"shell\\Autoplay",
                       L"MUIVerb",
                       L"@shell32.dll,-8507",
                       0) )
  {
    v5[0] = 128;
    if ( !(unsigned int)CRegSupport::RSGetTextValue(this, L"shell", 0LL, (unsigned __int8 *)v7, v5)
      && !(unsigned int)CRegSupport::RSSetTextValue((CRegSupport *)this, L"shell", 0LL, L"None", 0) )
    {
      return (unsigned int)v3;
    }
    return v2;
  }
  return (unsigned int)v3;
}
