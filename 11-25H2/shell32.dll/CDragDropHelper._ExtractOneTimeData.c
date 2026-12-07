/*
 * XREFs of ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_GetComputedDragImageScaleFactorCF@@YAGXZ
 *     ?_GetDragIsShowingTextCF@@YAGXZ
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z
 */

void __fastcall CDragDropHelper::_ExtractOneTimeData(CDragDropHelper *this)
{
  __int16 IsShowingTextCF; // ax
  __int16 UsingDefaultDragImageCF; // ax
  __int16 DragSourceHelperFlagsCF; // ax
  __int16 IsComputingImageCF; // ax
  __int16 ComputedDragImageScaleFactorCF; // ax
  int DWORD; // eax

  *((_DWORD *)this + 43) = DataObj_GetHIDACount(*((struct IDataObject **)this + 20));
  IsShowingTextCF = _GetDragIsShowingTextCF();
  *((_DWORD *)this + 47) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsShowingTextCF, 0);
  UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
  *((_DWORD *)this + 46) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), UsingDefaultDragImageCF, 0);
  DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
  *((_DWORD *)this + 53) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), DragSourceHelperFlagsCF, 0);
  IsComputingImageCF = _GetIsComputingImageCF();
  *((_DWORD *)this + 49) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsComputingImageCF, 0);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    ComputedDragImageScaleFactorCF = _GetComputedDragImageScaleFactorCF();
    DWORD = DataObj_GetDWORD(*((struct IDataObject **)this + 20), ComputedDragImageScaleFactorCF, 0);
    *((_QWORD *)this + 25) = 0LL;
    *((_DWORD *)this + 52) = DWORD;
  }
  CDragDropHelper::_ExtractContinualData(this);
}
