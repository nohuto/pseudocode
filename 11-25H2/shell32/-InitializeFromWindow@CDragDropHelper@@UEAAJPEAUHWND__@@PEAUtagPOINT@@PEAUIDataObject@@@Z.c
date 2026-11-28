/*
 * XREFs of ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028D800
 * Callers:
 *     SHDoDragDrop @ 0x180291110 (SHDoDragDrop.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180073B94 (IDLData_InitializeClipboardFormats.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801775C8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801D7D4C (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E43A8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x180230370 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18028F868 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x1802901E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_611.c)
 */

__int64 __fastcall CDragDropHelper::InitializeFromWindow(
        CDragDropHelper *this,
        HWND hWnd,
        struct tagPOINT *a3,
        struct IDataObject *a4)
{
  struct SHDRAGIMAGE *v8; // rbp
  UINT DragImageMsg; // eax
  unsigned __int16 UsingDefaultDragImageCF; // ax

  if ( !a4 )
    return 2147942487LL;
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
    *((_QWORD *)this + 5) = hWnd;
  if ( hWnd )
  {
    if ( (unsigned int)GetDragImageMsg() )
    {
      v8 = (struct SHDRAGIMAGE *)((char *)this + 72);
      DragImageMsg = GetDragImageMsg();
      if ( SendMessageW(hWnd, DragImageMsg, 0LL, (LPARAM)this + 72) )
        goto LABEL_10;
    }
  }
  v8 = (struct SHDRAGIMAGE *)((char *)this + 72);
  if ( CDragDropHelper::_CreateDefaultDragImage(this, a4, (struct SHDRAGIMAGE *)((char *)this + 72)) >= 0 )
  {
    UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
    DataObj_SetDWORDOpt(a4, UsingDefaultDragImageCF, 1);
    *((_DWORD *)this + 46) = 1;
LABEL_10:
    if ( (int)CDragDropHelper::_SetLayeredDragging(this, v8) >= 0 )
      CDragDropHelper::_SaveToDataObject(this, a4);
  }
  *((_DWORD *)this + 54) = 0;
  return 0LL;
}
