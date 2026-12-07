/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z
 *     ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, unsigned int a3, int a4)
{
  unsigned int v5; // r9d
  int v7; // ebx
  signed int v8; // r15d
  _DWORD *v9; // r8
  int v10; // eax
  unsigned __int64 v11; // rdx
  unsigned int v12; // r9d
  unsigned int v13; // r14d
  __int64 v14; // rbp
  int v15; // r8d
  _DWORD *v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // r12
  unsigned __int16 v19; // ax
  __int64 Descendent; // rax
  DirectUI::Element *v21; // r13
  float ElementScaleFactor; // xmm0_4
  int v23; // ebx
  const struct DirectUI::PropertyInfo *v24; // rax
  int v25; // esi
  unsigned int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // ebx
  int v30; // ebx
  const struct DirectUI::PropertyInfo *v31; // rax
  __int64 v32; // r8
  int v33; // r9d
  _QWORD *DesiredSize; // rax
  __int64 v35; // rcx
  int v36; // r13d
  const struct DirectUI::PropertyInfo *v37; // rax
  unsigned __int16 v38; // ax
  __int64 v39; // r13
  const struct DirectUI::PropertyInfo *v40; // rax
  int v41; // r8d
  struct DirectUI::Element *v42; // rcx
  unsigned __int16 v43; // ax
  __int64 v44; // rbx
  unsigned __int16 v45; // ax
  __int64 v46; // rcx
  __int64 v47; // [rsp+20h] [rbp-88h]
  __int64 v48; // [rsp+28h] [rbp-80h]
  __int64 v49; // [rsp+30h] [rbp-78h]
  __int64 v50; // [rsp+38h] [rbp-70h]
  int v51; // [rsp+40h] [rbp-68h]
  int v52; // [rsp+44h] [rbp-64h]
  unsigned int v53; // [rsp+48h] [rbp-60h]
  int v54; // [rsp+4Ch] [rbp-5Ch]
  int v55; // [rsp+50h] [rbp-58h]
  __int64 v56; // [rsp+58h] [rbp-50h]
  __int64 v57; // [rsp+58h] [rbp-50h]
  unsigned int v58; // [rsp+B0h] [rbp+8h]
  struct DirectUI::Element *v59; // [rsp+B8h] [rbp+10h]
  int v61; // [rsp+C8h] [rbp+20h]

  v59 = a2;
  v5 = a3;
  v7 = 0;
  v54 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v8 = a4 - 2 * v54;
  if ( v8 <= 0 )
  {
    v8 = 0;
  }
  if ( !*((_BYTE *)this + 84) )
  {
    MetadataLayout::_InitializeVerticalFlag(this, a2);
    v5 = a3;
    a2 = v59;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v5 && *((_DWORD *)this + 19) == v8 )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 5);
      if ( v9 )
      {
        MetadataLayout::_HideElements((__int64)this, (__int64)a2, v9, v5, v8);
        v10 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135));
        v12 = 0;
        v52 = v10;
        v13 = 0;
        v58 = 0;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v13 > *((_DWORD *)this + 15) )
            {
              goto LABEL_44;
            }
            v14 = v13 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
            {
              break;
            }
LABEL_43:
            v46 = v13++;
            v12 += *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v46);
            v58 = v12;
            if ( v13 >= *((_DWORD *)this + 13) )
            {
              goto LABEL_44;
            }
          }
          v15 = -(int)v14;
          v55 = -(int)v14;
          while ( 1 )
          {
            v16 = (_DWORD *)*((_QWORD *)this + 5);
            v11 = (unsigned int)*v16;
            if ( (unsigned int)v14 >= (*v16 & 0xFFFFFFFu) )
            {
              goto LABEL_43;
            }
            v17 = v16 + 2;
            if ( (v11 & 0x10000000) != 0 )
            {
              v17 = (_QWORD *)*v17;
            }
            v18 = v17[v14];
            v53 = v12;
            v51 = *((_DWORD *)this + 14) * (v15 + v14);
            if ( v18 )
            {
              break;
            }
LABEL_42:
            v14 = (unsigned int)(v14 + 1);
            if ( (unsigned int)(v15 + v14) >= *((_DWORD *)this + 12) )
            {
              goto LABEL_43;
            }
          }
          v19 = StrToID((__int64)L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v18, v19);
          v21 = (DirectUI::Element *)Descendent;
          if ( Descendent )
          {
            v56 = *(_QWORD *)DirectUI::Element::GetDesiredSize(Descendent);
            ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(v21);
            v23 = AccessibilityHelpers::CalculateTextHeightForDPI((int)(float)(ElementScaleFactor * 96.0));
            v61 = HIDWORD(v56);
            if ( SHIDWORD(v56) < v23 )
            {
              v61 = v23;
              v24 = (const struct DirectUI::PropertyInfo *)((__int64 (*)(void))DirectUI::Element::HeightProp)();
              DUI_SetAndScalePhysicalInt(v21, v24, v23);
            }
            v25 = v52 + v56;
            v26 = v52 + v56;
            if ( v52 + (int)v56 >= (int)a3 )
            {
              v25 = a3;
              v26 = a3;
            }
            v27 = 4LL * v13;
            v28 = *((_QWORD *)this + 8);
            v57 = v27;
            v29 = *(_DWORD *)(v27 + v28);
            if ( *((_DWORD *)this + 20) )
            {
              v30 = v29 - v52;
              if ( v30 > 0 )
              {
                v31 = DirectUI::Element::WidthProp();
                DUI_SetAndScalePhysicalInt(v21, v31, v30);
                v27 = v57;
              }
              v28 = *((_QWORD *)this + 8);
              v32 = v58;
              v25 = *(_DWORD *)(v28 + v27);
              v26 = v25;
            }
            else
            {
              v32 = v58;
              v53 = v58 + v29 - v26;
            }
            v33 = v61;
            v7 = 0;
          }
          else
          {
            DesiredSize = (_QWORD *)DirectUI::Element::GetDesiredSize(v18);
            v32 = v58;
            v33 = HIDWORD(*DesiredSize);
            v61 = v33;
            v27 = 4LL * v13;
            v28 = *((_QWORD *)this + 8);
            v25 = *(_DWORD *)(v27 + v28);
            v26 = v25;
          }
          if ( v13 == *((_DWORD *)this + 15) )
          {
            v7 = a3 - *(_DWORD *)(v27 + v28) - v32;
            v25 = v26 + v7;
          }
          if ( v18 == *((_QWORD *)this + 4) )
          {
            v51 += v54;
            v35 = (unsigned int)(*((_DWORD *)this + 14) + v54);
            if ( v33 > (int)v35 )
            {
              v35 = 0LL;
            }
            v36 = v35;
            v61 = v35;
            v37 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp(v35, v27, v32);
            DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v37, v36);
          }
          v38 = StrToID((__int64)L"PreviewMetadataControl");
          v39 = DirectUI::Element::FindDescendent(v18, v38);
          if ( v39 )
          {
            v40 = DirectUI::Element::WidthProp();
            v41 = v52 + v7;
            v42 = (struct DirectUI::Element *)v39;
          }
          else
          {
            v43 = StrToID((__int64)L"PreviewMetadataTitleControl");
            v44 = DirectUI::Element::FindDescendent(v18, v43);
            if ( !v44 )
            {
              v45 = StrToID((__int64)L"PreviewMetadataSubTitleControl");
              v44 = DirectUI::Element::FindDescendent(v18, v45);
              if ( !v44 )
              {
                goto LABEL_41;
              }
            }
            v40 = DirectUI::Element::WidthProp();
            v41 = v25;
            v42 = (struct DirectUI::Element *)v44;
          }
          DUI_SetAndScalePhysicalInt(v42, v40, v41);
LABEL_41:
          LODWORD(v50) = v61;
          LODWORD(v49) = v25;
          LODWORD(v48) = v51;
          LODWORD(v47) = v53;
          DirectUI::Layout::UpdateLayoutRect((__int64)v59, a3, (unsigned int)v8, v18, v47, v48, v49, v50);
          v15 = v55;
          v7 = 0;
          v12 = v58;
          goto LABEL_42;
        }
LABEL_44:
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v11);
      }
    }
  }
}
