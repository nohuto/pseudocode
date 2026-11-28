/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800EC7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x180054384 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800555EC (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800ECCB0 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x1800ED838 (-_GetLayoutList@MetadataLayout@@AEAAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAV.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1800EDD60 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x18018A538 (-_ResetWidth@MetadataLayout@@AEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1801AA678 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801CED1C (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x1801EDE38 (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180591A28 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v7; // r12
  struct DirectUI::Element *v8; // rsi
  int v10; // r8d
  unsigned int v11; // r15d
  bool v12; // cf
  int v13; // r8d
  _DWORD *LayoutList; // rax
  __int64 v15; // rcx
  int v16; // ecx
  DirectUI::Element **v17; // rax
  DirectUI::Element *v18; // rbx
  DirectUI::DCSurface *v19; // r14
  float ElementScaleFactor; // xmm0_4
  unsigned int v21; // edx
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // r9d
  unsigned int v25; // eax
  int v26; // ebx
  int v27; // ebx
  HDC HDC; // rax
  __int64 v29; // r14
  unsigned int v31; // r13d
  int v32; // r12d
  _DWORD *v33; // rcx
  int v34; // edx
  _QWORD *v35; // rcx
  DirectUI::Element *v36; // rsi
  unsigned __int16 v37; // ax
  struct DirectUI::Element *Descendent; // rax
  int v39; // r8d
  int v40; // r9d
  struct DirectUI::Element *v41; // rbx
  LONG cx; // esi
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rdx
  const struct DirectUI::PropertyInfo *v46; // rax
  bool v47; // dl
  const struct DirectUI::PropertyInfo *v48; // rax
  const struct tagSIZE *DesiredSize; // rax
  LONG v50; // ecx
  __int64 v51; // r9
  LONG v52; // edx
  int v53; // eax
  int v54; // [rsp+38h] [rbp-60h]
  LONG v55; // [rsp+3Ch] [rbp-5Ch]
  HDC v56; // [rsp+40h] [rbp-58h]
  char v57; // [rsp+48h] [rbp-50h] BYREF
  __int64 v58; // [rsp+A0h] [rbp+8h] BYREF
  struct DirectUI::Element *v59; // [rsp+A8h] [rbp+10h]
  struct DirectUI::Element *v60; // [rsp+B0h] [rbp+18h]
  int v61; // [rsp+B8h] [rbp+20h]

  v60 = a3;
  v59 = a2;
  v7 = a3;
  v8 = a2;
  if ( !*((_BYTE *)this + 84) )
    MetadataLayout::_InitializeVerticalFlag(this, a3);
  v10 = (int)a5;
  v11 = 0;
  v12 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)v8 + 1) = (_DWORD)a5;
  *(_DWORD *)v8 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v13 = v10 - (v12 ? 16 : 6);
  if ( v13 >= 0 )
    v11 = v13;
  MetadataLayout::_FreeLayoutObjects(this);
  LayoutList = (_DWORD *)MetadataLayout::_GetLayoutList(this, v7);
  *((_QWORD *)this + 5) = LayoutList;
  if ( *((_DWORD *)this + 18) != a4 || *((_DWORD *)this + 19) != v11 )
  {
    if ( LayoutList )
    {
      MetadataLayout::_ResetWidth(v15, LayoutList);
      LayoutList = (_DWORD *)*((_QWORD *)this + 5);
    }
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v11;
  }
  if ( LayoutList && (v16 = *LayoutList, (*LayoutList & 0xFFFFFFF) != 0) )
  {
    v17 = (DirectUI::Element **)(LayoutList + 2);
    if ( (v16 & 0x10000000) != 0 )
      v17 = (DirectUI::Element **)*v17;
    v18 = *v17;
    v19 = a6;
    if ( *v17 )
    {
      DirectUI::Element::_UpdateDesiredSize(v18, (unsigned int)&v58, a4, (struct DirectUI::Surface *)v11);
      v58 = (__int64)*DirectUI::Element::GetDesiredSize(v18);
      ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v18);
      v22 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0), v21);
      v23 = HIDWORD(v58);
      if ( SHIDWORD(v58) < v22 )
        v23 = v22;
      *((_DWORD *)this + 14) = v23;
      if ( v23 > 0 )
        *((_DWORD *)this + 12) = (int)v11 / v23;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v24 = *((_DWORD *)this + 12);
      if ( v24 )
      {
        v25 = (v24 + (**((_DWORD **)this + 5) & 0xFFFFFFF) - 1) / v24;
        *((_DWORD *)this + 13) = v25;
        if ( v25 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons(this, v7);
          }
          *((_QWORD *)this + 8) = wil::details::heap_allocator::allocate(4LL * *((unsigned int *)this + 13));
        }
      }
    }
  }
  else
  {
    v19 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    v26 = *((_DWORD *)this + 20);
    v61 = DirectUI::RelPixToPixel((DirectUI *)(v26 != 0 ? 159 : 115));
    v54 = DirectUI::RelPixToPixel((DirectUI *)(v26 != 0 ? 91 : 135));
    v55 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v27 = 0;
    LODWORD(v58) = 0;
    LODWORD(a5) = a4 - v54;
    HDC = DirectUI::DCSurface::GetHDC(v19);
    v29 = 0LL;
    v56 = HDC;
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v31 = v29 * *((_DWORD *)this + 12);
        if ( *((_DWORD *)this + 12) )
        {
          v32 = v29 * *((_DWORD *)this + 12);
          do
          {
            v33 = (_DWORD *)*((_QWORD *)this + 5);
            v34 = *v33;
            if ( v31 >= (*v33 & 0xFFFFFFFu) )
              break;
            v35 = v33 + 2;
            if ( (v34 & 0x10000000) != 0 )
              v35 = (_QWORD *)*v35;
            v36 = (DirectUI::Element *)v35[v31];
            if ( v36 )
            {
              DirectUI::Element::_UpdateDesiredSize(v36, (unsigned int)&v57, a4, (struct DirectUI::Surface *)v11);
              v37 = StrToID(L"PreviewMetadataLabel");
              Descendent = DirectUI::Element::FindDescendent(v36, v37);
              v41 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetNonClippedContentStringSize(v56, Descendent, v39, v40).cx;
                  if ( cx <= (int)a5 )
                  {
                    v47 = 0;
                  }
                  else
                  {
                    cx = (int)a5;
                    v46 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v41, v46, cx);
                    v47 = 1;
                  }
                  DirectUI::Element::SetTooltip(v41, v47);
                }
                else
                {
                  cx = (LONG)*DirectUI::Element::GetDesiredSize(Descendent);
                  if ( cx > v61 )
                  {
                    cx = v61;
                    v48 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v41, v48, cx);
                  }
                }
                v43 = *((_QWORD *)this + 8);
                v44 = *(_DWORD *)(v43 + 4 * v29);
                if ( v44 <= cx + v54 )
                  v44 = cx + v54;
                *(_DWORD *)(v43 + 4 * v29) = v44;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v36);
                v50 = v55;
                v51 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v55 )
                  v50 = DesiredSize->cx;
                v52 = *(_DWORD *)(v51 + 4 * v29);
                if ( v52 <= v50 )
                {
                  v52 = v55;
                  if ( DesiredSize->cx < v55 )
                    v52 = DesiredSize->cx;
                }
                *(_DWORD *)(v51 + 4 * v29) = v52;
              }
            }
            ++v31;
          }
          while ( v31 - v32 < *((_DWORD *)this + 12) );
          v27 = v58;
        }
        v45 = *((_QWORD *)this + 8);
        v27 += *(_DWORD *)(v45 + 4 * v29);
        LODWORD(v58) = v27;
        if ( v27 > a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v53 = a4;
            if ( *(_DWORD *)(v45 + 4 * v29) < a4 )
              v53 = *(_DWORD *)(v45 + 4 * v29);
            *(_DWORD *)(v45 + 4 * v29) = v53;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v29;
        }
        v29 = (unsigned int)(v29 + 1);
      }
      while ( (unsigned int)v29 < *((_DWORD *)this + 13) );
      v7 = v60;
      v8 = v59;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v7);
  }
  return (struct tagSIZE)v8;
}
