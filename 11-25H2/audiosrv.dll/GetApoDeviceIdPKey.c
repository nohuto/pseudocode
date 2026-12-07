/*
 * XREFs of ?GetApoDeviceIdPKey@@YAJPEBGPEAU_tagpropertykey@@@Z
 * Callers:
 *     ?ClearEffectPackDeviceIdFromFxPropStore@CEndpointCharacteristics@@AEAAXPEAU_GUID@@I@Z
 *     ?UpdateEffectPackDeviceIdInFxPropStore@CEndpointCharacteristics@@AEAAJPEAU_GUID@@IPEBG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetApoDeviceIdPKey(const unsigned __int16 *a1, struct _tagpropertykey *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 result; // rax
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pclsid = 0LL;
  v3 = CLSIDFromString(a1, &pclsid);
  v4 = v3;
  if ( v3 >= 0 )
  {
    result = 0LL;
    a2->fmtid = pclsid;
    a2->pid = 100;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      396LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  return result;
}
