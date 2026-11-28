/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180010090
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x180010580 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x180011108 (-_GetLayoutList@MetadataLayout@@AEAAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAV.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180011630 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800ECA98 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800EDA44 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180191228 (-_ResetWidth@MetadataLayout@@AEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1801B0978 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801D4AEC (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x1801EEDA8 (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180581478 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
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
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // ecx
  DirectUI::Element **v18; // rax
  DirectUI::Element *v19; // rbx
  DirectUI::DCSurface *v20; // r14
  float ElementScaleFactor; // xmm0_4
  unsigned int v22; // edx
  int v23; // eax
  int v24; // ecx
  unsigned int v25; // r9d
  _DWORD *v26; // r8
  unsigned int v27; // eax
  int v28; // ebx
  int v29; // edx
  int v30; // edx
  int v31; // ebx
  HDC HDC; // rax
  __int64 v33; // r14
  unsigned int v35; // r13d
  int v36; // r12d
  _DWORD *v37; // rcx
  int v38; // edx
  _QWORD *v39; // rcx
  DirectUI::Element *v40; // rsi
  unsigned __int16 v41; // ax
  struct DirectUI::Element *Descendent; // rax
  int v43; // r8d
  int v44; // r9d
  struct DirectUI::Element *v45; // rbx
  LONG cx; // esi
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rdx
  const struct DirectUI::PropertyInfo *v50; // rax
  bool v51; // dl
  const struct DirectUI::PropertyInfo *v52; // rax
  const struct tagSIZE *DesiredSize; // rax
  LONG v54; // ecx
  __int64 v55; // r9
  LONG v56; // edx
  int v57; // eax
  int v58; // [rsp+38h] [rbp-60h]
  LONG v59; // [rsp+3Ch] [rbp-5Ch]
  HDC v60; // [rsp+40h] [rbp-58h]
  char v61; // [rsp+48h] [rbp-50h] BYREF
  __int64 v62; // [rsp+A0h] [rbp+8h] BYREF
  struct DirectUI::Element *v63; // [rsp+A8h] [rbp+10h]
  struct DirectUI::Element *v64; // [rsp+B0h] [rbp+18h]
  int v65; // [rsp+B8h] [rbp+20h]

  v64 = a3;
  v63 = a2;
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
      MetadataLayout::_ResetWidth(v16, LayoutList);
      LayoutList = (_DWORD *)*((_QWORD *)this + 5);
    }
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v11;
  }
  if ( LayoutList && (v17 = *LayoutList, (*LayoutList & 0xFFFFFFF) != 0) )
  {
    v18 = (DirectUI::Element **)(LayoutList + 2);
    if ( (v17 & 0x10000000) != 0 )
      v18 = (DirectUI::Element **)*v18;
    v19 = *v18;
    v20 = a6;
    if ( *v18 )
    {
      DirectUI::Element::_UpdateDesiredSize(v19, (unsigned int)&v62, a4, (struct DirectUI::Surface *)v11);
      v62 = (__int64)*DirectUI::Element::GetDesiredSize(v19);
      ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v19);
      v23 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0), v22);
      v24 = HIDWORD(v62);
      if ( SHIDWORD(v62) < v23 )
        v24 = v23;
      *((_DWORD *)this + 14) = v24;
      if ( v24 > 0 )
        *((_DWORD *)this + 12) = (int)v11 / v24;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v25 = *((_DWORD *)this + 12);
      if ( v25 )
      {
        v26 = (_DWORD *)*((_QWORD *)this + 5);
        v15 = (v25 + (*v26 & 0xFFFFFFF) - 1) % v25;
        v27 = (v25 + (*v26 & 0xFFFFFFF) - 1) / v25;
        *((_DWORD *)this + 13) = v27;
        if ( v27 )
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
    v20 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    v28 = *((_DWORD *)this + 20);
    v65 = DirectUI::RelPixToPixel((DirectUI *)(v28 != 0 ? 159 : 115), v15);
    v58 = DirectUI::RelPixToPixel((DirectUI *)(v28 != 0 ? 91 : 135), v29);
    v59 = DirectUI::RelPixToPixel((DirectUI *)0xFA, v30);
    v31 = 0;
    LODWORD(v62) = 0;
    LODWORD(a5) = a4 - v58;
    HDC = DirectUI::DCSurface::GetHDC(v20);
    v33 = 0LL;
    v60 = HDC;
    if ( *((_DWORD *)this + 13) )
    {
      do
      {
        v35 = v33 * *((_DWORD *)this + 12);
        if ( *((_DWORD *)this + 12) )
        {
          v36 = v33 * *((_DWORD *)this + 12);
          do
          {
            v37 = (_DWORD *)*((_QWORD *)this + 5);
            v38 = *v37;
            if ( v35 >= (*v37 & 0xFFFFFFFu) )
              break;
            v39 = v37 + 2;
            if ( (v38 & 0x10000000) != 0 )
              v39 = (_QWORD *)*v39;
            v40 = (DirectUI::Element *)v39[v35];
            if ( v40 )
            {
              DirectUI::Element::_UpdateDesiredSize(v40, (unsigned int)&v61, a4, (struct DirectUI::Surface *)v11);
              v41 = StrToID(L"PreviewMetadataLabel");
              Descendent = DirectUI::Element::FindDescendent(v40, v41);
              v45 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetNonClippedContentStringSize(v60, Descendent, v43, v44).cx;
                  if ( cx <= (int)a5 )
                  {
                    v51 = 0;
                  }
                  else
                  {
                    cx = (int)a5;
                    v50 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v45, v50, cx);
                    v51 = 1;
                  }
                  DirectUI::Element::SetTooltip(v45, v51);
                }
                else
                {
                  cx = (LONG)*DirectUI::Element::GetDesiredSize(Descendent);
                  if ( cx > v65 )
                  {
                    cx = v65;
                    v52 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v45, v52, cx);
                  }
                }
                v47 = *((_QWORD *)this + 8);
                v48 = *(_DWORD *)(v47 + 4 * v33);
                if ( v48 <= cx + v58 )
                  v48 = cx + v58;
                *(_DWORD *)(v47 + 4 * v33) = v48;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v40);
                v54 = v59;
                v55 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v59 )
                  v54 = DesiredSize->cx;
                v56 = *(_DWORD *)(v55 + 4 * v33);
                if ( v56 <= v54 )
                {
                  v56 = v59;
                  if ( DesiredSize->cx < v59 )
                    v56 = DesiredSize->cx;
                }
                *(_DWORD *)(v55 + 4 * v33) = v56;
              }
            }
            ++v35;
          }
          while ( v35 - v36 < *((_DWORD *)this + 12) );
          v31 = v62;
        }
        v49 = *((_QWORD *)this + 8);
        v31 += *(_DWORD *)(v49 + 4 * v33);
        LODWORD(v62) = v31;
        if ( v31 > a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v57 = a4;
            if ( *(_DWORD *)(v49 + 4 * v33) < a4 )
              v57 = *(_DWORD *)(v49 + 4 * v33);
            *(_DWORD *)(v49 + 4 * v33) = v57;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v33;
        }
        v33 = (unsigned int)(v33 + 1);
      }
      while ( (unsigned int)v33 < *((_DWORD *)this + 13) );
      v7 = v64;
      v8 = v63;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v7);
  }
  return (struct tagSIZE)v8;
}
