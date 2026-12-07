/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ
 *     ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  __int64 v7; // r12
  struct DirectUI::Element *v8; // rsi
  int v10; // r8d
  unsigned int v11; // r15d
  bool v12; // cf
  int v13; // r8d
  int *LayoutList; // rax
  __int64 v15; // rcx
  int v16; // ecx
  DirectUI::Element **v17; // rax
  DirectUI::Element *v18; // rbx
  __int64 v19; // r14
  float ElementScaleFactor; // xmm0_4
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // r9d
  _DWORD *v24; // r8
  unsigned int v25; // eax
  int v26; // ebx
  int v27; // ebx
  __int64 HDC; // rax
  __int64 v29; // r14
  unsigned int v31; // r13d
  int v32; // r12d
  _DWORD *v33; // rcx
  int v34; // edx
  _QWORD *v35; // rcx
  __int64 v36; // rsi
  unsigned __int16 v37; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v39; // rbx
  LONG cx; // esi
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rdx
  const struct DirectUI::PropertyInfo *v44; // rax
  __int64 v45; // rdx
  const struct DirectUI::PropertyInfo *v46; // rax
  int *DesiredSize; // rax
  int v48; // ecx
  __int64 v49; // r9
  int v50; // edx
  unsigned int v51; // eax
  int v52; // [rsp+38h] [rbp-60h]
  int v53; // [rsp+3Ch] [rbp-5Ch]
  HDC v54; // [rsp+40h] [rbp-58h]
  _BYTE v55[80]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v56; // [rsp+A0h] [rbp+8h] BYREF
  struct DirectUI::Element *v57; // [rsp+A8h] [rbp+10h]
  struct DirectUI::Element *v58; // [rsp+B0h] [rbp+18h]
  int v59; // [rsp+B8h] [rbp+20h]

  v58 = a3;
  v57 = a2;
  v7 = (__int64)a3;
  v8 = a2;
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a3);
  }
  v10 = (int)a5;
  v11 = 0;
  v12 = *((_DWORD *)this + 20) != 0;
  *((_DWORD *)v8 + 1) = (_DWORD)a5;
  *(_DWORD *)v8 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v13 = v10 - (v12 ? 16 : 6);
  if ( v13 >= 0 )
  {
    v11 = v13;
  }
  MetadataLayout::_FreeLayoutObjects((DirectUI **)this, a2);
  LayoutList = MetadataLayout::_GetLayoutList((__int64)this, v7);
  *((_QWORD *)this + 5) = LayoutList;
  if ( *((_QWORD *)this + 9) != __PAIR64__(v11, a4) )
  {
    if ( LayoutList )
    {
      MetadataLayout::_ResetWidth(v15, LayoutList);
      LayoutList = (int *)*((_QWORD *)this + 5);
    }
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v11;
  }
  if ( LayoutList && (v16 = *LayoutList, (*LayoutList & 0xFFFFFFF) != 0) )
  {
    v17 = (DirectUI::Element **)(LayoutList + 2);
    if ( (v16 & 0x10000000) != 0 )
    {
      v17 = (DirectUI::Element **)*v17;
    }
    v18 = *v17;
    v19 = a6;
    if ( *v17 )
    {
      DirectUI::Element::_UpdateDesiredSize((__int64)v18, (__int64)&v56, a4, v11, a6);
      v56 = *(_QWORD *)DirectUI::Element::GetDesiredSize((__int64)v18);
      ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v18);
      v21 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0));
      v22 = HIDWORD(v56);
      if ( SHIDWORD(v56) < v21 )
      {
        v22 = v21;
      }
      *((_DWORD *)this + 14) = v22;
      if ( v22 > 0 )
      {
        *((_DWORD *)this + 12) = (int)v11 / v22;
      }
      MetadataLayout::_AddSpacerIfNeeded((__int64)this, v7, *((_DWORD **)this + 5));
      v23 = *((_DWORD *)this + 12);
      if ( v23 )
      {
        v24 = (_DWORD *)*((_QWORD *)this + 5);
        v25 = (v23 + (*v24 & 0xFFFFFFF) - 1) / v23;
        *((_DWORD *)this + 13) = v25;
        if ( v25 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons((__int64)this, v7, v24, v23);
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
    v59 = DirectUI::RelPixToPixel((DirectUI *)(v26 != 0 ? 159 : 115));
    v52 = DirectUI::RelPixToPixel((DirectUI *)(v26 != 0 ? 91 : 135));
    v53 = DirectUI::RelPixToPixel((DirectUI *)0xFA);
    v27 = 0;
    LODWORD(v56) = 0;
    LODWORD(a5) = a4 - v52;
    HDC = DirectUI::DCSurface::GetHDC(v19);
    v29 = 0LL;
    v54 = (HDC)HDC;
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
            {
              break;
            }
            v35 = v33 + 2;
            if ( (v34 & 0x10000000) != 0 )
            {
              v35 = (_QWORD *)*v35;
            }
            v36 = v35[v31];
            if ( v36 )
            {
              DirectUI::Element::_UpdateDesiredSize(v36, (__int64)v55, a4, v11, a6);
              v37 = StrToID((__int64)L"PreviewMetadataLabel");
              Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v36, v37);
              v39 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetNonClippedContentStringSize(v54, Descendent).cx;
                  if ( cx <= (int)a5 )
                  {
                    v45 = 0LL;
                  }
                  else
                  {
                    cx = (int)a5;
                    v44 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v39, v44, cx);
                    LOBYTE(v45) = 1;
                  }
                  DirectUI::Element::SetTooltip((__int64)v39, v45);
                }
                else
                {
                  cx = *(_QWORD *)DirectUI::Element::GetDesiredSize((__int64)Descendent);
                  if ( cx > v59 )
                  {
                    cx = v59;
                    v46 = DirectUI::Element::WidthProp();
                    DUI_SetAndScalePhysicalInt(v39, v46, cx);
                  }
                }
                v41 = *((_QWORD *)this + 8);
                v42 = *(_DWORD *)(v41 + 4 * v29);
                if ( v42 <= cx + v52 )
                {
                  v42 = cx + v52;
                }
                *(_DWORD *)(v41 + 4 * v29) = v42;
              }
              else
              {
                DesiredSize = (int *)DirectUI::Element::GetDesiredSize(v36);
                v48 = v53;
                v49 = *((_QWORD *)this + 8);
                if ( *DesiredSize < v53 )
                {
                  v48 = *DesiredSize;
                }
                v50 = *(_DWORD *)(v49 + 4 * v29);
                if ( v50 <= v48 )
                {
                  v50 = v53;
                  if ( *DesiredSize < v53 )
                  {
                    v50 = *DesiredSize;
                  }
                }
                *(_DWORD *)(v49 + 4 * v29) = v50;
              }
            }
            ++v31;
          }
          while ( v31 - v32 < *((_DWORD *)this + 12) );
          v27 = v56;
        }
        v43 = *((_QWORD *)this + 8);
        v27 += *(_DWORD *)(v43 + 4 * v29);
        LODWORD(v56) = v27;
        if ( v27 > (int)a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v51 = a4;
            if ( *(_DWORD *)(v43 + 4 * v29) < (signed int)a4 )
            {
              v51 = *(_DWORD *)(v43 + 4 * v29);
            }
            *(_DWORD *)(v43 + 4 * v29) = v51;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v29;
        }
        v29 = (unsigned int)(v29 + 1);
      }
      while ( (unsigned int)v29 < *((_DWORD *)this + 13) );
      v7 = (__int64)v58;
      v8 = v57;
    }
    if ( !*((_DWORD *)this + 20) )
    {
      MetadataLayout::_AddSaveCancelButtons(
        (__int64)this,
        v7,
        *((_DWORD **)this + 5),
        *((_DWORD *)this + 12) * (*((_DWORD *)this + 15) + 1));
    }
  }
  return (struct tagSIZE)v8;
}
