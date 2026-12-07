/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ
 * Callers:
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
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
  char SlidesUpAndDown; // al
  __int64 v10; // rcx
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
          v10 = *((_QWORD *)this + 38);
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v10, (unsigned int)v13);
            v11 = DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v10, (unsigned int)v13);
            v11 = DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(*((_QWORD *)this + 38), (__int64)v11);
          EnableAnimations();
          if ( hWnd )
          {
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
          }
        }
        return (unsigned int)v4;
      }
      InitialSize = v13;
    }
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
    goto LABEL_9;
  }
  return (unsigned int)v4;
}
