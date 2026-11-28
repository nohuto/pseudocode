/*
 * XREFs of ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180479254
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802F8240 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1800DA5E8 (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805B3070 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_AddAutoplayVerb(CMountPoint *this)
{
  unsigned int v2; // ebx
  int v3; // edi
  unsigned int v5[4]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v6[40]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v7[128]; // [rsp+90h] [rbp-118h] BYREF

  memset_0(v6, 0, sizeof(v6));
  v2 = 0;
  v3 = SHStringFromGUIDW(&CLSID_AutoPlayVerb, v6, 40LL);
  if ( v3 >= 0
    && CRegSupport::RSSetTextValue(this, L"shell\\Autoplay\\DropTarget", L"CLSID", v6, 0)
    && CRegSupport::RSSetTextValue(this, L"shell\\Autoplay", L"MUIVerb", L"@shell32.dll,-8507", 0) )
  {
    v5[0] = 128;
    if ( !CRegSupport::RSGetTextValue(this, L"shell", 0LL, (unsigned __int8 *)v7, v5)
      && !CRegSupport::RSSetTextValue(this, L"shell", 0LL, L"None", 0) )
    {
      return (unsigned int)v3;
    }
    return v2;
  }
  return (unsigned int)v3;
}
