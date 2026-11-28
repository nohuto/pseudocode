/*
 * XREFs of ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801987B8
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180098DA0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180029158 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019885C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180198894 (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180223AEC (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x180233710 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
 */

void __fastcall CDragDropHelper::_ExtractOneTimeData(CDragDropHelper *this)
{
  __int16 IsShowingTextCF; // ax
  __int16 UsingDefaultDragImageCF; // ax
  __int16 DragSourceHelperFlagsCF; // ax
  __int16 IsComputingImageCF; // ax

  *((_DWORD *)this + 43) = DataObj_GetHIDACount(*((struct IDataObject **)this + 20));
  IsShowingTextCF = _GetDragIsShowingTextCF();
  *((_DWORD *)this + 47) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsShowingTextCF, 0);
  UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
  *((_DWORD *)this + 46) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), UsingDefaultDragImageCF, 0);
  DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
  *((_DWORD *)this + 50) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), DragSourceHelperFlagsCF, 0);
  IsComputingImageCF = _GetIsComputingImageCF();
  *((_DWORD *)this + 49) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsComputingImageCF, 0);
  CDragDropHelper::_ExtractContinualData(this);
}
