/*
 * XREFs of ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18049400C
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180493984 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x180493F64 (-_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x180494524 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WritePropvarAttrib(struct IXmlWriter **this, WCHAR *a2, PROPVARIANT *pvar)
{
  __int64 result; // rax
  PWSTR v7; // rax
  const unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // r11
  char v12[528]; // [rsp+20h] [rbp-238h] BYREF

  result = PropsToXmlEngine::_s_PropVarToStringPropVar(pvar);
  if ( (int)result >= 0 )
  {
    v7 = StrChrW(a2, 0x3Au);
    if ( !v7 )
    {
      v8 = a2;
      v9 = 0LL;
      return PropsToXmlEngine::_WritePropAttributeString(this, v9, v8, pvar->bstrVal);
    }
    v10 = v7 - a2;
    if ( v10 >= 0x104 )
      return 2147500037LL;
    result = StringCchCopyNW(v12, 260LL, (char *)a2, v10);
    if ( (int)result >= 0 )
    {
      v8 = (const unsigned __int16 *)(v11 + 2);
      v9 = (unsigned __int16 *)v12;
      return PropsToXmlEngine::_WritePropAttributeString(this, v9, v8, pvar->bstrVal);
    }
  }
  return result;
}
