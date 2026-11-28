/*
 * XREFs of ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028FDC0
 * Callers:
 *     SHDoDragDrop @ 0x180291AB0 (SHDoDragDrop.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800291EC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045044 (IDLData_InitializeClipboardFormats.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18017F118 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801DD30C (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E86E4 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x180233710 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x180290700 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x180290DC8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_611.c)
 */

__int64 __fastcall CDragDropHelper::InitializeFromWindow(
        CDragDropHelper *this,
        HWND hWnd,
        struct tagPOINT *a3,
        struct IDataObject *a4)
{
  struct IDataObject *v8; // rdx
  struct SHDRAGIMAGE *v9; // rsi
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
      v9 = (struct SHDRAGIMAGE *)((char *)this + 72);
      DragImageMsg = GetDragImageMsg();
      if ( SendMessageW(hWnd, DragImageMsg, 0LL, (LPARAM)this + 72) )
        goto LABEL_10;
    }
  }
  v9 = (struct SHDRAGIMAGE *)((char *)this + 72);
  if ( (int)CDragDropHelper::_CreateDefaultDragImage(this, v8, (struct SHDRAGIMAGE *)((char *)this + 72)) >= 0 )
  {
    UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
    DataObj_SetDWORDOpt(a4, UsingDefaultDragImageCF, 1);
    *((_DWORD *)this + 46) = 1;
LABEL_10:
    if ( (int)CDragDropHelper::_SetLayeredDragging(this, v9) >= 0 )
      CDragDropHelper::_SaveToDataObject(this, a4);
  }
  *((_DWORD *)this + 51) = 0;
  return 0LL;
}
