/*
 * XREFs of ??1?$AutoGenericHandle@UEnumerateFeaturesResult@@$03$1?CloseWithFreeEnumerateFeaturesResult@@YAXU1@@Z@Windows@@QEAA@XZ @ 0x1800DC938
 * Callers:
 *     _CbsSession::FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x18027D3D0 (_CbsSession--FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_-)__-.c)
 * Callees:
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 */

int __fastcall Windows::AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>::~AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>(
        __int128 *a1)
{
  int result; // eax
  __int128 v3; // xmm1
  __int128 Buf2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h]

  Buf2 = 0LL;
  v5 = 0LL;
  result = memcmp_0(a1, &Buf2, 0x20uLL);
  if ( result )
  {
    v3 = a1[1];
    Buf2 = *a1;
    v5 = v3;
    result = FreeEnumerateFeaturesResult(&Buf2);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
