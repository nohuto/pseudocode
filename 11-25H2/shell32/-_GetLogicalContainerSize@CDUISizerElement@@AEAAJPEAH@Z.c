/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005EF9C
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18005DF68 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800AD510 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800ADA9C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180131C8C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180590640 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18059073C (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18006088C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800AD1FC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(DirectUI::Element **this, int *a2)
{
  const struct tagSIZE *Extent; // rdi
  int cx; // edi
  DirectUI::Element *v6; // rcx
  const struct tagSIZE *v7; // rsi
  int v8; // edi
  __int64 v9; // rax
  DirectUI::Element *v11; // rsi
  DirectUI::Element *v12; // rcx
  const struct tagSIZE *v13; // r14
  LONG v14; // eax
  int v15; // [rsp+60h] [rbp+38h] BYREF
  struct DirectUI::Value *v16; // [rsp+68h] [rbp+40h] BYREF
  HWND v17; // [rsp+70h] [rbp+48h] BYREF
  struct DirectUI::Value *v18; // [rsp+78h] [rbp+50h] BYREF

  v16 = 0LL;
  Extent = DirectUI::Element::GetExtent(this[39], &v16);
  if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
    Extent = (const struct tagSIZE *)((char *)Extent + 4);
  cx = Extent->cx;
  v15 = cx;
  DirectUI::Value::Release(v16);
  v6 = this[40];
  if ( v6 )
  {
    v17 = 0LL;
    v7 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v17);
    if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this) )
      v7 = (const struct tagSIZE *)((char *)v7 + 4);
    v8 = cx - v7->cx;
    v15 = v8;
    DirectUI::Value::Release((DirectUI::Value *)v17);
    v9 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[40] + 280LL))(this[40]);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
           v9,
           CDUISizerElement::Class) )
    {
      v11 = this[40];
      v12 = (DirectUI::Element *)*((_QWORD *)v11 + 38);
      if ( v12 )
      {
        v18 = 0LL;
        v13 = DirectUI::Element::GetExtent(v12, &v18);
        if ( CDUISizerElement::GetSlidesUpAndDown(v11) )
          v13 = (const struct tagSIZE *)((char *)v13 + 4);
        v14 = v13->cx;
        if ( !v13->cx )
          v14 = *((_DWORD *)v11 + 66);
        v15 = v8 - v14;
        DirectUI::Value::Release(v18);
      }
    }
  }
  v17 = 0LL;
  DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v17);
  SHPhysicalToLogicalDPI(v17, &v15, 0LL);
  *a2 = v15;
  return 0LL;
}
