/*
 * XREFs of ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ
 *     ?_GetComputedDragImageHrCF@@YAGXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDragDropHelper::ComputeDragImage(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  int ThumbnailIntoDataObject; // ebx
  __int16 ComputedDragImageHrCF; // ax
  __int16 IsComputingImageCF; // ax
  __int16 v6; // ax
  _BYTE v8[8]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+28h] [rbp-28h] BYREF
  char v10; // [rsp+38h] [rbp-18h]
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v9[0] = a1;
  wil::CoInitializeEx(v8, 0);
  ppv = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)&ppv);
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
  ThumbnailIntoDataObject = InterfaceAndReleaseStream;
  *a1 = 0LL;
  if ( InterfaceAndReleaseStream < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1371LL,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)InterfaceAndReleaseStream);
LABEL_6:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    if ( v8[0] )
    {
      CoUninitialize();
    }
    goto LABEL_13;
  }
  v9[1] = &ppv;
  v10 = 1;
  ThumbnailIntoDataObject = CDragDropHelper::s_ExtractThumbnailIntoDataObject((struct IDataObject *)ppv, (int *)a1);
  if ( ThumbnailIntoDataObject < 0 )
  {
    ComputedDragImageHrCF = _GetComputedDragImageHrCF();
    DataObj_SetDWORDOpt((struct IDataObject *)ppv, ComputedDragImageHrCF, ThumbnailIntoDataObject);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1390LL,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)ThumbnailIntoDataObject);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
    {
      IsComputingImageCF = _GetIsComputingImageCF();
      DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
    }
    goto LABEL_6;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
  {
    v6 = _GetIsComputingImageCF();
    DataObj_SetDWORDOpt((struct IDataObject *)ppv, v6, 0);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  if ( v8[0] )
  {
    CoUninitialize();
  }
  ThumbnailIntoDataObject = 0;
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v9);
  return (unsigned int)ThumbnailIntoDataObject;
}
