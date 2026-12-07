/*
 * XREFs of ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUISizerElement::_GetLogicalContainerSize(CDUISizerElement *this, int *a2)
{
  int *Extent; // rdi
  int v5; // edi
  __int64 v6; // rcx
  _DWORD *v7; // rsi
  int v8; // edi
  __int64 v9; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  int *v13; // r14
  int v14; // eax
  int v15; // [rsp+60h] [rbp+38h] BYREF
  __int64 v16; // [rsp+68h] [rbp+40h] BYREF
  HWND v17; // [rsp+70h] [rbp+48h] BYREF
  __int64 v18; // [rsp+78h] [rbp+50h] BYREF

  v16 = 0LL;
  Extent = (int *)DirectUI::Element::GetExtent(*((_QWORD *)this + 39), (__int64)&v16);
  if ( CDUISizerElement::GetSlidesUpAndDown(this) )
  {
    ++Extent;
  }
  v5 = *Extent;
  v15 = v5;
  DirectUI::Value::Release(v16);
  v6 = *((_QWORD *)this + 40);
  if ( v6 )
  {
    v17 = 0LL;
    v7 = (_DWORD *)DirectUI::Element::GetExtent(v6, (__int64)&v17);
    if ( CDUISizerElement::GetSlidesUpAndDown(this) )
    {
      ++v7;
    }
    v8 = v5 - *v7;
    v15 = v8;
    DirectUI::Value::Release((__int64)v17);
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 280LL))(*((_QWORD *)this + 40));
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
           v9,
           CDUISizerElement::Class) )
    {
      v11 = *((_QWORD *)this + 40);
      v12 = *(_QWORD *)(v11 + 304);
      if ( v12 )
      {
        v18 = 0LL;
        v13 = (int *)DirectUI::Element::GetExtent(v12, (__int64)&v18);
        if ( CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)v11) )
        {
          ++v13;
        }
        v14 = *v13;
        if ( !*v13 )
        {
          v14 = *(_DWORD *)(v11 + 264);
        }
        v15 = v8 - v14;
        DirectUI::Value::Release(v18);
      }
    }
  }
  v17 = 0LL;
  DUI_GetElementRootHWND(this, &v17);
  SHPhysicalToLogicalDPI(v17, &v15, 0LL);
  *a2 = v15;
  return 0LL;
}
