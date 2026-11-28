/*
 * XREFs of ?ApplyGroupPolicyFromFile@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1805E1EF4
 * Callers:
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805E1E04 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805E1168 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805E4B9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_1805E4B9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyGroupPolicyFromFile(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  IStream *ppstm[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
  if ( ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1 <= 0x103 )
  {
    ppstm[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppstm);
    v4 = SHCreateStreamOnFileEx(Dst, 0, 0, 0, 0LL, ppstm);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v4 = ApplyDefaultAssociationsXmlForPolicy((__int64)ppstm[0], 8);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v5 = 529LL;
    }
    else
    {
      v5 = 528LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v4);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppstm);
    return v3;
  }
  v3 = -2147024774;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20D,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)0x8007007ALL);
  return v3;
}
