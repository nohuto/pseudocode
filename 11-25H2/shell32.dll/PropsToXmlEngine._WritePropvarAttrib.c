/*
 * XREFs of ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z
 * Callees:
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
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
    {
      return 2147500037LL;
    }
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
