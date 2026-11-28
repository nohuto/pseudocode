/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18012C8C0
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18012C540 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DirectUI::OverflowLayout::_PlaceInLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct DirectUI::Element *a4,
        struct DirectUI::MARGINFLAGS *a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagSIZE *a8,
        const struct tagRECT *a9)
{
  LONG cx; // edi
  int LayoutPos; // ebp
  __int64 v12; // rbx
  const struct tagRECT *Margin; // rax
  struct tagRECT *v14; // r12
  const struct tagRECT *v15; // r10
  struct DirectUI::MARGINFLAGS *v16; // r9
  struct tagRECT *v17; // r8
  char v18; // cl
  LONG right; // eax
  int v20; // r14d
  const struct tagRECT *v21; // r11
  char v22; // r15
  LONG v23; // eax
  int v24; // edx
  LONG v25; // eax
  int v26; // esi
  LONG v27; // eax
  int v28; // ecx
  DirectUI::Element *v29; // rcx
  bool v30; // dl
  DirectUI::Value *v31; // rcx
  LONG v33; // eax
  struct DirectUI::Element *v34; // rbx
  int v35; // esi
  int v36; // r14d
  LONG v37; // edx
  LONG v38; // eax
  int v39; // ebp
  int v40; // ebp
  int v41; // ebp
  LONG left; // edx
  LONG v43; // eax
  LONG bottom; // r11d
  LONG top; // eax
  LONG v46; // ecx
  LONG v47; // eax
  LONG v48; // eax
  struct tagRECT v49; // [rsp+48h] [rbp-60h]
  struct DirectUI::Value *v50; // [rsp+B0h] [rbp+8h] BYREF
  struct DirectUI::Element *v51; // [rsp+B8h] [rbp+10h]
  struct tagSIZE v52; // [rsp+C0h] [rbp+18h]
  struct DirectUI::Element *v53; // [rsp+C8h] [rbp+20h]

  v53 = a4;
  v52 = a3;
  v51 = a2;
  v50 = this;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  v50 = 0LL;
  Margin = DirectUI::Element::GetMargin(a4, &v50);
  v14 = a6;
  v15 = Margin;
  v49 = *a6;
  if ( LayoutPos || !a8 )
  {
    v16 = a5;
    v17 = a7;
    v18 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      right = a7->right;
      if ( right <= v15->right )
        right = v15->right;
    }
    else
    {
      right = 0;
    }
    v20 = v49.right - right;
    if ( LayoutPos == 2 && a8 )
    {
      v21 = a9;
      v22 = 1;
      if ( (v18 & 1) != 0 )
      {
        left = a7->left;
        if ( a7->left <= a9->left )
          left = a9->left;
      }
      else
      {
        left = 0;
      }
      v43 = v15->left;
      if ( v15->left <= a9->right )
        v43 = a9->right;
      v24 = left + a8->cx + v43 + v49.left;
      goto LABEL_9;
    }
    v21 = a9;
  }
  else
  {
    v16 = a5;
    v17 = a7;
    v21 = a9;
    v18 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v37 = a7->right;
      if ( v37 <= a9->right )
        v37 = a9->right;
    }
    else
    {
      v37 = 0;
    }
    v38 = Margin->right;
    if ( v38 <= a9->left )
      v38 = a9->left;
    v20 = v49.right - (v37 + a8->cx + v38);
  }
  v22 = 1;
  if ( (v18 & 1) != 0 )
  {
    v23 = v17->left;
    if ( v17->left <= v15->left )
      v23 = v15->left;
  }
  else
  {
    v23 = 0;
  }
  v24 = v23 + v49.left;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v18 & 8) != 0 )
    {
      bottom = v17->bottom;
      if ( bottom <= a9->bottom )
        bottom = a9->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = v15->bottom;
    if ( top <= a9->top )
      top = a9->top;
    v26 = v49.bottom - (bottom + a8->cy + top);
LABEL_12:
    if ( (v18 & 2) != 0 )
    {
      v27 = v17->top;
      if ( v27 <= v15->top )
        v27 = v15->top;
    }
    else
    {
      v27 = 0;
    }
    goto LABEL_14;
  }
LABEL_9:
  if ( (v18 & 8) != 0 )
  {
    v25 = v17->bottom;
    if ( v25 <= v15->bottom )
      v25 = v15->bottom;
  }
  else
  {
    v25 = 0;
  }
  v26 = v49.bottom - v25;
  if ( LayoutPos != 3 || !a8 )
    goto LABEL_12;
  if ( (v18 & 2) != 0 )
  {
    v46 = v17->top;
    if ( v46 <= v21->top )
      v46 = v21->top;
  }
  else
  {
    v46 = 0;
  }
  v47 = v15->top;
  if ( v47 <= v21->bottom )
    v47 = v21->bottom;
  v27 = v46 + a8->cy + v47;
LABEL_14:
  v28 = v27 + v49.top;
  if ( v20 - v24 < (int)v12 || v26 - v28 < SHIDWORD(v12) )
  {
    v22 = 0;
    DirectUI::Layout::UpdateLayoutRect(v51, cx, v52.cy, v53, v24, v28, 0, 0);
    v29 = v53;
    v30 = 0;
  }
  else
  {
    if ( LayoutPos )
    {
      v39 = LayoutPos - 1;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            if ( v41 == 1 )
            {
              a6->bottom = a6->top;
              v14->right = v14->left;
            }
          }
          else
          {
            v28 = v26 - HIDWORD(v12);
            v17->bottom = v15->top;
            *(_BYTE *)v16 |= 8u;
            v14->bottom = v26 - HIDWORD(v12);
          }
        }
        else
        {
          v24 = v20 - v12;
          v17->right = v15->left;
          *(_BYTE *)v16 |= 4u;
          v14->right = v20 - v12;
        }
      }
      else
      {
        v48 = v15->bottom;
        v26 = HIDWORD(v12) + v28;
        *(_BYTE *)v16 |= 2u;
        v14->top = HIDWORD(v12) + v28;
        v17->top = v48;
      }
    }
    else
    {
      v33 = v15->right;
      v20 = v12 + v24;
      *(_BYTE *)v16 |= 1u;
      v14->left = v12 + v24;
      v17->left = v33;
    }
    v34 = v53;
    v35 = v26 - v28;
    v36 = v20 - v24;
    DirectUI::Layout::UpdateLayoutRect(v51, cx, v52.cy, v53, v24, v28, v36, v35);
    v30 = v36 && v35;
    v29 = v34;
  }
  DirectUI::Element::SetVisible(v29, v30);
  v31 = v50;
  v50 = 0LL;
  if ( v31 )
    DirectUI::Value::Release(v31);
  return v22;
}
