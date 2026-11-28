/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18005E170
 * Callers:
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x180062230 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180148740 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18005DF68 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800AD1FC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800ADD74 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 */

__int64 __fastcall CDUISizerElement::_Render(CDUISizerElement *this)
{
  BOOL v1; // eax
  IPropertyBag *v3; // rcx
  HRESULT v4; // edi
  IPropertyBag *v5; // rcx
  INT InitialSize; // eax
  INT v7; // eax
  int v8; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v10; // rcx
  const struct DirectUI::PropertyInfo *(*v11)(void); // rdx
  INT v13; // [rsp+40h] [rbp+20h] BYREF
  BOOL value; // [rsp+48h] [rbp+28h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+30h] BYREF

  v1 = 0;
  v3 = (IPropertyBag *)*((_QWORD *)this + 30);
  v4 = -2147467259;
  value = 0;
  if ( v3 )
  {
    value = 1;
    v4 = PSPropertyBag_ReadBOOL(v3, (LPCWSTR)this + 688, &value);
    v1 = value;
  }
  if ( v4 >= 0 && v1 )
  {
    v5 = (IPropertyBag *)*((_QWORD *)this + 30);
    InitialSize = 0;
    v13 = 0;
    v4 = -2147467259;
    if ( v5 )
    {
      v4 = PSPropertyBag_ReadInt(v5, (LPCWSTR)this + 428, &v13);
      if ( v4 < 0 )
      {
        InitialSize = CDUISizerElement::GetInitialSize(this);
        v13 = InitialSize;
        v4 = 0;
LABEL_9:
        v7 = CDUISizerElement::_ComputeBoundedSize(this, InitialSize);
        hWnd = 0LL;
        v13 = v7;
        DUI_GetElementRootHWND(this, &hWnd);
        SHLogicalToPhysicalDPI(hWnd, &v13, 0LL);
        v8 = *((_DWORD *)this + 66);
        if ( v8 == -1 || v8 != v13 )
        {
          *((_DWORD *)this + 66) = v13;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
          v10 = (DirectUI::Element *)*((_QWORD *)this + 38);
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v10, v13);
            v11 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v10, v13);
            v11 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(*((DirectUI::Element **)this + 38), v11);
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
        return (unsigned int)v4;
      }
      InitialSize = v13;
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
    goto LABEL_9;
  }
  return (unsigned int)v4;
}
