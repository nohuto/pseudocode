/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z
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
  unsigned int cx; // edi
  int LayoutPos; // ebp
  __int64 v12; // rbx
  __int64 Margin; // rax
  struct tagRECT *v14; // r12
  LONG *v15; // r10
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
  struct DirectUI::Element *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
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
  __int64 v49; // [rsp+20h] [rbp-88h]
  __int64 v50; // [rsp+28h] [rbp-80h]
  __int64 v51; // [rsp+30h] [rbp-78h]
  __int64 v52; // [rsp+38h] [rbp-70h]
  struct tagRECT v53; // [rsp+48h] [rbp-60h]
  DirectUI::OverflowLayout *v54; // [rsp+B0h] [rbp+8h] BYREF
  struct DirectUI::Element *v55; // [rsp+B8h] [rbp+10h]
  struct tagSIZE v56; // [rsp+C0h] [rbp+18h]
  struct DirectUI::Element *v57; // [rsp+C8h] [rbp+20h]

  v57 = a4;
  v56 = a3;
  v55 = a2;
  v54 = this;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos((__int64)a4);
  v12 = *(_QWORD *)DirectUI::Element::GetDesiredSize((__int64)a4);
  v54 = 0LL;
  Margin = DirectUI::Element::GetMargin((__int64)a4, (__int64)&v54);
  v14 = a6;
  v15 = (LONG *)Margin;
  v53 = *a6;
  if ( LayoutPos || !a8 )
  {
    v16 = a5;
    v17 = a7;
    v18 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      right = a7->right;
      if ( right <= v15[2] )
      {
        right = v15[2];
      }
    }
    else
    {
      right = 0;
    }
    v20 = v53.right - right;
    if ( LayoutPos == 2 && a8 )
    {
      v21 = a9;
      v22 = 1;
      if ( (v18 & 1) != 0 )
      {
        left = a7->left;
        if ( a7->left <= a9->left )
        {
          left = a9->left;
        }
      }
      else
      {
        left = 0;
      }
      v43 = *v15;
      if ( *v15 <= a9->right )
      {
        v43 = a9->right;
      }
      v24 = left + a8->cx + v43 + v53.left;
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
      {
        v37 = a9->right;
      }
    }
    else
    {
      v37 = 0;
    }
    v38 = *(_DWORD *)(Margin + 8);
    if ( v38 <= a9->left )
    {
      v38 = a9->left;
    }
    v20 = v53.right - (v37 + a8->cx + v38);
  }
  v22 = 1;
  if ( (v18 & 1) != 0 )
  {
    v23 = v17->left;
    if ( v17->left <= *v15 )
    {
      v23 = *v15;
    }
  }
  else
  {
    v23 = 0;
  }
  v24 = v23 + v53.left;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v18 & 8) != 0 )
    {
      bottom = v17->bottom;
      if ( bottom <= a9->bottom )
      {
        bottom = a9->bottom;
      }
    }
    else
    {
      bottom = 0;
    }
    top = v15[3];
    if ( top <= a9->top )
    {
      top = a9->top;
    }
    v26 = v53.bottom - (bottom + a8->cy + top);
LABEL_12:
    if ( (v18 & 2) != 0 )
    {
      v27 = v17->top;
      if ( v27 <= v15[1] )
      {
        v27 = v15[1];
      }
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
    if ( v25 <= v15[3] )
    {
      v25 = v15[3];
    }
  }
  else
  {
    v25 = 0;
  }
  v26 = v53.bottom - v25;
  if ( LayoutPos != 3 || !a8 )
  {
    goto LABEL_12;
  }
  if ( (v18 & 2) != 0 )
  {
    v46 = v17->top;
    if ( v46 <= v21->top )
    {
      v46 = v21->top;
    }
  }
  else
  {
    v46 = 0;
  }
  v47 = v15[1];
  if ( v47 <= v21->bottom )
  {
    v47 = v21->bottom;
  }
  v27 = v46 + a8->cy + v47;
LABEL_14:
  v28 = v27 + v53.top;
  if ( v20 - v24 < (int)v12 || v26 - v28 < SHIDWORD(v12) )
  {
    LODWORD(v52) = 0;
    v22 = 0;
    LODWORD(v51) = 0;
    LODWORD(v50) = v27 + v53.top;
    LODWORD(v49) = v24;
    DirectUI::Layout::UpdateLayoutRect((__int64)v55, cx, (unsigned int)v56.cy, (__int64)v57, v49, v50, v51, v52);
    v29 = v57;
    v30 = 0LL;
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
            v17->bottom = v15[1];
            *(_BYTE *)v16 |= 8u;
            v14->bottom = v26 - HIDWORD(v12);
          }
        }
        else
        {
          v24 = v20 - v12;
          v17->right = *v15;
          *(_BYTE *)v16 |= 4u;
          v14->right = v20 - v12;
        }
      }
      else
      {
        v48 = v15[3];
        v26 = HIDWORD(v12) + v28;
        *(_BYTE *)v16 |= 2u;
        v14->top = HIDWORD(v12) + v28;
        v17->top = v48;
      }
    }
    else
    {
      v33 = v15[2];
      v20 = v12 + v24;
      *(_BYTE *)v16 |= 1u;
      v14->left = v12 + v24;
      v17->left = v33;
    }
    v34 = v57;
    v35 = v26 - v28;
    v36 = v20 - v24;
    LODWORD(v52) = v35;
    LODWORD(v51) = v36;
    LODWORD(v50) = v28;
    LODWORD(v49) = v24;
    DirectUI::Layout::UpdateLayoutRect((__int64)v55, cx, (unsigned int)v56.cy, (__int64)v57, v49, v50, v51, v52);
    if ( v36 && v35 )
    {
      LOBYTE(v30) = 1;
    }
    else
    {
      v30 = 0LL;
    }
    v29 = v34;
  }
  DirectUI::Element::SetVisible((__int64)v29, v30);
  v31 = (__int64)v54;
  v54 = 0LL;
  if ( v31 )
  {
    DirectUI::Value::Release(v31);
  }
  return v22;
}
