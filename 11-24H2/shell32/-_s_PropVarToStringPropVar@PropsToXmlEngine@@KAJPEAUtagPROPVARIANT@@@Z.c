/*
 * XREFs of ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x180494524
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180493C64 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18049400C (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800DCDB8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall PropsToXmlEngine::_s_PropVarToStringPropVar(PROPVARIANT *pvar)
{
  HRESULT v2; // ebx
  WCHAR *lpDestStr; // r11
  BYTE *pData; // xmm1_8
  unsigned __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT v7; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  if ( pvar->vt )
  {
    if ( pvar->vt != 31 && pvar->vt != 8 )
    {
      memset(&v7, 0, sizeof(v7));
      v2 = PropVariantChangeType(&v7, pvar, 2, 0x1Fu);
      if ( v2 >= 0 )
      {
        if ( pvar->vt == 11 )
        {
          v6 = 0LL;
          v2 = StringCchLengthW(v7.bstrVal, 0x7FFFFFFFuLL, &v6);
          if ( v2 >= 0 )
          {
            if ( v6 > 0xFFFFFFFF )
            {
              v2 = -2147024362;
            }
            else
            {
              v2 = 0;
              LCMapStringW(0x7Fu, 0x100u, lpDestStr, -1, lpDestStr, v6 + 1);
            }
          }
        }
        PropVariantClear(pvar);
        pData = v7.bstrblobVal.pData;
        *(_OWORD *)&pvar->vt = *(_OWORD *)&v7.vt;
        pvar->bstrblobVal.pData = pData;
      }
    }
  }
  return (unsigned int)v2;
}
