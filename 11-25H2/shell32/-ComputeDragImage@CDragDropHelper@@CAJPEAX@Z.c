/*
 * XREFs of ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z @ 0x18028BC34
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800F5AC0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180112594 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019638C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021A170 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x18028BBEC (-CoInitializeEx@wil@@YA-AV-$unique_call@P6AXXZ$1-CoUninitialize@@YAXXZ$00@1@K@Z.c)
 *     ?_GetComputedDragImageHrCF@@YAGXZ @ 0x18028F9D8 (-_GetComputedDragImageHrCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x1802901E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_611.c)
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798 (-s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDragDropHelper::ComputeDragImage(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  int ThumbnailIntoDataObject; // ebx
  unsigned __int16 ComputedDragImageHrCF; // ax
  unsigned __int16 IsComputingImageCF; // ax
  unsigned __int16 v6; // ax
  _BYTE v8[8]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+28h] [rbp-28h] BYREF
  char v10; // [rsp+38h] [rbp-18h]
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v9[0] = a1;
  wil::CoInitializeEx(v8, 0);
  ppv = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&ppv);
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
  ThumbnailIntoDataObject = InterfaceAndReleaseStream;
  *a1 = 0LL;
  if ( InterfaceAndReleaseStream < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55B,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)InterfaceAndReleaseStream);
LABEL_6:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    if ( v8[0] )
      CoUninitialize();
    goto LABEL_13;
  }
  v9[1] = &ppv;
  v10 = 1;
  ThumbnailIntoDataObject = CDragDropHelper::s_ExtractThumbnailIntoDataObject((struct IDataObject *)ppv, a1);
  if ( ThumbnailIntoDataObject < 0 )
  {
    ComputedDragImageHrCF = _GetComputedDragImageHrCF();
    DataObj_SetDWORDOpt((struct IDataObject *)ppv, ComputedDragImageHrCF, ThumbnailIntoDataObject);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56E,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)ThumbnailIntoDataObject);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
    {
      IsComputingImageCF = _GetIsComputingImageCF();
      DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
    }
    goto LABEL_6;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
  {
    v6 = _GetIsComputingImageCF();
    DataObj_SetDWORDOpt((struct IDataObject *)ppv, v6, 0);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  if ( v8[0] )
    CoUninitialize();
  ThumbnailIntoDataObject = 0;
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v9);
  return (unsigned int)ThumbnailIntoDataObject;
}
