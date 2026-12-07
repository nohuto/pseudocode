/*
 * XREFs of ?GetApoDeviceFromFxPropStore@@YAJPEAUIPropertyStore@@U_GUID@@PEAPEAG@Z
 * Callers:
 *     ?GetFxClsidsFromPropertyStore@@YAJPEAUIPropertyStore@@0U_tagpropertykey@@1PEBGPEAIPEAPEAU_GUID@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetApoDeviceFromFxPropStore(struct IPropertyStore *a1, struct _GUID *a2, unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+38h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a3 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v8 = 0uLL;
  v8 = (__int128)*a2;
  v9 = 100;
  v4 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         &v8,
         &pvar);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 31 )
    {
      *a3 = pvar.bstrVal;
      pvar.hVal.QuadPart = 0LL;
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\epcutil.cpp",
      (const char *)(unsigned int)v4);
  }
  PropVariantClear(&pvar);
  return v5;
}
