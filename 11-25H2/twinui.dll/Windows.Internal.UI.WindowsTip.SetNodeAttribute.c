/*
 * XREFs of ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z
 * Callers:
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNodeAttribute(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *),
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 (__fastcall *v5)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, PVOID); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-78h] BYREF
  const WCHAR *v15; // [rsp+28h] [rbp-70h] BYREF
  const WCHAR *v16; // [rsp+30h] [rbp-68h] BYREF
  HSTRING_HEADER v17; // [rsp+38h] [rbp-60h] BYREF
  HSTRING_HEADER v18; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = a2;
  v15 = a3;
  v14 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  v6 = v5((Windows::Internal::UI::WindowsTip *)this, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = v14;
    v10 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v14 + 64LL);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v15)[1].Reserved.Reserved1;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v16);
    v6 = v10(v9, v12[1].Reserved.Reserved1, Reserved1);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 61LL;
  }
  else
  {
    v8 = 60LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return v7;
}
