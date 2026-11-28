/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1800EC650
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x180010580 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800ECA98 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800EDA44 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x1800EDA84 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801D4AEC (-_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x1801EEDA8 (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, int a3, int a4)
{
  int v5; // r9d
  int v7; // ebx
  int v8; // r15d
  __int64 v9; // r8
  int v10; // edx
  int v11; // eax
  unsigned __int64 v12; // rdx
  unsigned int v13; // r9d
  unsigned int v14; // r14d
  __int64 v15; // rbp
  int v16; // r8d
  _DWORD *v17; // rcx
  _QWORD *v18; // rcx
  DirectUI::Element *v19; // r12
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v22; // r13
  float ElementScaleFactor; // xmm0_4
  unsigned int v24; // edx
  int v25; // ebx
  const struct DirectUI::PropertyInfo *v26; // rax
  int v27; // esi
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // ebx
  int v32; // ebx
  const struct DirectUI::PropertyInfo *v33; // rax
  __int64 v34; // r8
  int v35; // r9d
  const struct tagSIZE *DesiredSize; // rax
  __int64 v37; // rcx
  int v38; // r13d
  const struct DirectUI::PropertyInfo *v39; // rax
  unsigned __int16 v40; // ax
  struct DirectUI::Element *v41; // r13
  const struct DirectUI::PropertyInfo *v42; // rax
  int v43; // r8d
  struct DirectUI::Element *v44; // rcx
  unsigned __int16 v45; // ax
  struct DirectUI::Element *v46; // rbx
  unsigned __int16 v47; // ax
  __int64 v48; // rcx
  int v49; // [rsp+40h] [rbp-68h]
  int v50; // [rsp+44h] [rbp-64h]
  unsigned int v51; // [rsp+48h] [rbp-60h]
  int v52; // [rsp+4Ch] [rbp-5Ch]
  int v53; // [rsp+50h] [rbp-58h]
  __int64 v54; // [rsp+58h] [rbp-50h]
  __int64 v55; // [rsp+58h] [rbp-50h]
  unsigned int v56; // [rsp+B0h] [rbp+8h]
  struct DirectUI::Element *v57; // [rsp+B8h] [rbp+10h]
  int v59; // [rsp+C8h] [rbp+20h]

  v57 = a2;
  v5 = a3;
  v7 = 0;
  v52 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v8 = a4 - 2 * v52;
  if ( v8 <= 0 )
    v8 = 0;
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a2);
    v5 = a3;
    LODWORD(a2) = (_DWORD)v57;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v5 && *((_DWORD *)this + 19) == v8 )
    {
      v9 = *((_QWORD *)this + 5);
      if ( v9 )
      {
        MetadataLayout::_HideElements((_DWORD)this, (_DWORD)a2, v9, v5, v8);
        v11 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135), v10);
        v13 = 0;
        v50 = v11;
        v14 = 0;
        v56 = 0;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v14 > *((_DWORD *)this + 15) )
              goto LABEL_44;
            v15 = v14 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
              break;
LABEL_43:
            v48 = v14++;
            v13 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v48);
            v56 = v13;
            if ( v14 >= *((_DWORD *)this + 13) )
              goto LABEL_44;
          }
          v16 = -(int)v15;
          v53 = -(int)v15;
          while ( 1 )
          {
            v17 = (_DWORD *)*((_QWORD *)this + 5);
            v12 = (unsigned int)*v17;
            if ( (unsigned int)v15 >= (*v17 & 0xFFFFFFFu) )
              goto LABEL_43;
            v18 = v17 + 2;
            if ( (v12 & 0x10000000) != 0 )
              v18 = (_QWORD *)*v18;
            v19 = (DirectUI::Element *)v18[v15];
            v51 = v13;
            v49 = *((_DWORD *)this + 14) * (v16 + v15);
            if ( v19 )
              break;
LABEL_42:
            v15 = (unsigned int)(v15 + 1);
            if ( (unsigned int)(v16 + v15) >= *((_DWORD *)this + 12) )
              goto LABEL_43;
          }
          v20 = StrToID(L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v19, v20);
          v22 = Descendent;
          if ( Descendent )
          {
            v54 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v22);
            v25 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0), v24);
            v59 = HIDWORD(v54);
            if ( SHIDWORD(v54) < v25 )
            {
              v59 = v25;
              v26 = (const struct DirectUI::PropertyInfo *)((__int64 (*)(void))DirectUI::Element::HeightProp)();
              DUI_SetAndScalePhysicalInt(v22, v26, v25);
            }
            v27 = v50 + v54;
            v28 = v50 + v54;
            if ( v50 + (int)v54 >= a3 )
            {
              v27 = a3;
              v28 = a3;
            }
            v29 = 4LL * v14;
            v30 = *((_QWORD *)this + 8);
            v55 = v29;
            v31 = *(_DWORD *)(v29 + v30);
            if ( *((_DWORD *)this + 20) )
            {
              v32 = v31 - v50;
              if ( v32 > 0 )
              {
                v33 = DirectUI::Element::WidthProp();
                DUI_SetAndScalePhysicalInt(v22, v33, v32);
                v29 = v55;
              }
              v30 = *((_QWORD *)this + 8);
              v34 = v56;
              v27 = *(_DWORD *)(v30 + v29);
              v28 = v27;
            }
            else
            {
              v34 = v56;
              v51 = v56 + v31 - v28;
            }
            v35 = v59;
            v7 = 0;
          }
          else
          {
            DesiredSize = DirectUI::Element::GetDesiredSize(v19);
            v34 = v56;
            v35 = HIDWORD(*(unsigned __int64 *)DesiredSize);
            v59 = v35;
            v29 = 4LL * v14;
            v30 = *((_QWORD *)this + 8);
            v27 = *(_DWORD *)(v29 + v30);
            v28 = v27;
          }
          if ( v14 == *((_DWORD *)this + 15) )
          {
            v7 = a3 - *(_DWORD *)(v29 + v30) - v34;
            v27 = v28 + v7;
          }
          if ( v19 == *((DirectUI::Element **)this + 4) )
          {
            v49 += v52;
            v37 = (unsigned int)(*((_DWORD *)this + 14) + v52);
            if ( v35 > (int)v37 )
              v37 = 0LL;
            v38 = v37;
            v59 = v37;
            v39 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v37, v29, v34);
            DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v39, v38);
          }
          v40 = StrToID(L"PreviewMetadataControl");
          v41 = DirectUI::Element::FindDescendent(v19, v40);
          if ( v41 )
          {
            v42 = DirectUI::Element::WidthProp();
            v43 = v50 + v7;
            v44 = v41;
          }
          else
          {
            v45 = StrToID(L"PreviewMetadataTitleControl");
            v46 = DirectUI::Element::FindDescendent(v19, v45);
            if ( !v46 )
            {
              v47 = StrToID(L"PreviewMetadataSubTitleControl");
              v46 = DirectUI::Element::FindDescendent(v19, v47);
              if ( !v46 )
                goto LABEL_41;
            }
            v42 = DirectUI::Element::WidthProp();
            v43 = v27;
            v44 = v46;
          }
          DUI_SetAndScalePhysicalInt(v44, v42, v43);
LABEL_41:
          DirectUI::Layout::UpdateLayoutRect(v57, a3, v8, v19, v51, v49, v27, v59);
          v16 = v53;
          v7 = 0;
          v13 = v56;
          goto LABEL_42;
        }
LABEL_44:
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v12);
      }
    }
  }
}
