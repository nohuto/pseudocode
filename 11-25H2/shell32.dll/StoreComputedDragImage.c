/*
 * XREFs of StoreComputedDragImage
 * Callers:
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetComputedDragImageCF@@YAGXZ
 *     ?_GetComputedDragImageHrCF@@YAGXZ
 *     ?_GetComputedDragImageKindCF@@YAGXZ
 *     ?_GetComputedDragImageScaleFactorCF@@YAGXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StoreComputedDragImage(struct IDataObject *a1, void **a2, int a3, int a4)
{
  __int16 ComputedDragImageCF; // ax
  __int64 DWORD; // r14
  int v10; // ebx
  __int16 v11; // ax
  int v12; // ebx
  __int16 ComputedDragImageScaleFactorCF; // ax
  int v14; // eax
  __int16 ComputedDragImageKindCF; // ax
  __int16 ComputedDragImageHrCF; // ax
  __int16 IsComputingImageCF; // ax
  int v18; // eax
  int v20[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  ComputedDragImageCF = _GetComputedDragImageCF();
  DWORD = (unsigned int)DataObj_GetDWORD(a1, ComputedDragImageCF, 0);
  v10 = *(_DWORD *)a2;
  v11 = _GetComputedDragImageCF();
  v12 = DataObj_SetDWORDOpt(a1, v11, v10);
  if ( v12 < 0 )
  {
    ComputedDragImageHrCF = _GetComputedDragImageHrCF();
    DataObj_SetDWORDOpt(a1, ComputedDragImageHrCF, v12);
  }
  else
  {
    *a2 = 0LL;
    *(_QWORD *)v20 = DWORD;
    if ( a3 > 0 )
    {
      ComputedDragImageScaleFactorCF = _GetComputedDragImageScaleFactorCF();
      v14 = DataObj_SetDWORDOpt(a1, ComputedDragImageScaleFactorCF, a3);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1339LL,
          (__int64)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v14);
      }
    }
    ComputedDragImageKindCF = _GetComputedDragImageKindCF();
    DataObj_SetDWORDOpt(a1, ComputedDragImageKindCF, a4);
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)v20);
  }
  IsComputingImageCF = _GetIsComputingImageCF();
  v18 = DataObj_SetDWORDOpt(a1, IsComputingImageCF, 0);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1351LL,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v18);
  }
  if ( v12 >= 0 )
  {
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1352LL,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(a2);
  return (unsigned int)v12;
}
