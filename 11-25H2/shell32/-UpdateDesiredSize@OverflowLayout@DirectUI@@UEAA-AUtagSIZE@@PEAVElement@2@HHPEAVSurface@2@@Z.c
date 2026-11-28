/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x180124400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5)
{
  int v6; // esi
  LONG v8; // r15d
  __int64 Children; // rax
  unsigned int v10; // ecx
  char v11; // bl
  __int64 v12; // rdx
  LONG right; // edi
  LONG v14; // r13d
  DirectUI::Element *ChildFromLayoutIndex; // r12
  const struct tagRECT *Margin; // rsi
  int LayoutPos; // eax
  int v18; // ecx
  LONG left; // eax
  unsigned int v20; // eax
  int v21; // esi
  unsigned int v22; // r12d
  DirectUI::Element *v23; // rcx
  bool v24; // cc
  int v26; // edx
  int v27; // eax
  bool v28; // sf
  int v29; // esi
  DirectUI::Element *v30; // rcx
  LONG v31; // esi
  LONG v32; // edi
  int v33; // esi
  int v34; // edi
  LONG v35; // eax
  int v36; // ecx
  LONG v37; // eax
  LONG v38; // eax
  int v39; // edx
  LONG v40; // eax
  LONG v41; // eax
  int v42; // eax
  int v43; // esi
  LONG top; // eax
  LONG bottom; // eax
  __int64 v46; // rcx
  const struct tagRECT *v47; // rax
  const struct tagRECT *v48; // rdx
  LONG v49; // ecx
  LONG v50; // eax
  LONG v51; // eax
  LONG v52; // eax
  __int64 v53; // [rsp+30h] [rbp-50h] BYREF
  LONG v54; // [rsp+3Ch] [rbp-44h]
  int v55; // [rsp+40h] [rbp-40h]
  int v56; // [rsp+44h] [rbp-3Ch]
  int v57; // [rsp+48h] [rbp-38h]
  int v58; // [rsp+4Ch] [rbp-34h]
  unsigned int LayoutChildCount; // [rsp+50h] [rbp-30h]
  unsigned int v60; // [rsp+54h] [rbp-2Ch]
  struct DirectUI::Value *v61; // [rsp+60h] [rbp-20h] BYREF
  __int64 v62; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Value *v63; // [rsp+70h] [rbp-10h] BYREF

  v6 = a4;
  *(_QWORD *)a2 = 0LL;
  v8 = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v58 = (int)a5;
  v57 = v6;
  v53 = 0LL;
  v63 = 0LL;
  Children = DirectUI::Element::GetChildren(a3, &v63);
  v10 = 0;
  v54 = 0;
  v11 = 0;
  v62 = Children;
  v12 = Children;
  right = 0;
  v14 = 0;
  v60 = 0;
  v56 = 0;
  v55 = 0;
  while ( 1 )
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a3, v10, v12);
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_12;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v53,
      v6,
      (struct DirectUI::Surface *)(unsigned int)a5);
    v61 = 0LL;
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v61);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    switch ( LayoutPos )
    {
      case 0:
        v18 = v53;
        if ( (v11 & 1) != 0 )
        {
          left = Margin->left;
          if ( right > Margin->left )
            left = right;
          v18 = left + v53;
          LODWORD(v53) = left + v53;
        }
        right = Margin->right;
        v11 |= 1u;
LABEL_27:
        v26 = HIDWORD(v53);
        if ( (v11 & 2) != 0 )
        {
          top = Margin->top;
          if ( v14 > top )
            top = v14;
          v26 = top + HIDWORD(v53);
          HIDWORD(v53) += top;
        }
        if ( (v11 & 8) != 0 )
        {
          bottom = Margin->bottom;
          if ( v8 > bottom )
            bottom = v8;
          v26 += bottom;
          HIDWORD(v53) = v26;
        }
        v27 = v57;
        if ( v18 > v57 )
        {
          v57 = 0;
          v18 = v27;
          LODWORD(v53) = v27;
        }
        else
        {
          v57 -= v18;
        }
        v28 = v55 - v18 < 0;
        v29 = v55 - v18;
        v55 -= v18;
        if ( v28 )
        {
          *(_DWORD *)a2 -= v29;
          v55 = 0;
        }
        if ( v26 - v56 > 0 )
        {
          *((_DWORD *)a2 + 1) += v26 - v56;
          v56 = v26;
        }
        goto LABEL_35;
      case 1:
        v36 = HIDWORD(v53);
        if ( (v11 & 2) != 0 )
        {
          v38 = Margin->top;
          if ( v14 > v38 )
            v38 = v14;
          v36 = v38 + HIDWORD(v53);
          HIDWORD(v53) += v38;
        }
        v14 = Margin->bottom;
        v11 |= 2u;
        break;
      case 2:
        v18 = v53;
        if ( (v11 & 4) != 0 )
        {
          v35 = Margin->right;
          if ( v54 > v35 )
            v35 = v54;
          v18 = v35 + v53;
          LODWORD(v53) = v35 + v53;
        }
        v11 |= 4u;
        v54 = Margin->left;
        goto LABEL_27;
      case 3:
        v36 = HIDWORD(v53);
        if ( (v11 & 8) != 0 )
        {
          v37 = Margin->bottom;
          if ( v8 > v37 )
            v37 = v8;
          v36 = v37 + HIDWORD(v53);
          HIDWORD(v53) += v37;
        }
        v8 = Margin->top;
        v11 |= 8u;
        break;
      default:
        v36 = HIDWORD(v53);
        break;
    }
    v39 = v53;
    if ( (v11 & 1) != 0 )
    {
      v40 = right;
      if ( right <= Margin->left )
        v40 = Margin->left;
      v39 = v40 + v53;
      LODWORD(v53) = v40 + v53;
    }
    if ( (v11 & 4) != 0 )
    {
      v41 = Margin->right;
      if ( v54 > v41 )
        v41 = v54;
      v39 += v41;
      LODWORD(v53) = v39;
    }
    v42 = v58;
    if ( v36 <= v58 )
    {
      v58 -= v36;
    }
    else
    {
      v58 = 0;
      v36 = v42;
      HIDWORD(v53) = v42;
    }
    v28 = v56 - v36 < 0;
    v43 = v56 - v36;
    v56 -= v36;
    if ( v28 )
    {
      *((_DWORD *)a2 + 1) -= v43;
      v56 = 0;
    }
    if ( v39 - v55 > 0 )
    {
      *(_DWORD *)a2 += v39 - v55;
      v55 = v39;
    }
LABEL_35:
    DirectUI::Value::Release(v61);
    if ( !v57 && !v58 )
      break;
    v6 = a4;
LABEL_12:
    v20 = LayoutChildCount;
    v10 = v60 + 1;
    v12 = v62;
    v60 = v10;
    if ( v10 >= LayoutChildCount )
      goto LABEL_13;
  }
  v20 = LayoutChildCount;
  v10 = v60;
LABEL_13:
  if ( v10 == v20 )
  {
    v30 = this[5];
    if ( v30 )
    {
      v22 = (unsigned int)a5;
      v46 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v30,
                            (unsigned int)&v62,
                            a4,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v61 = 0LL;
      v53 = v46;
      v47 = DirectUI::Element::GetMargin(this[5], &v61);
      v31 = v53;
      v48 = v47;
      if ( (v11 & 1) != 0 )
      {
        v49 = v47->left;
        if ( right > v47->left )
          v49 = right;
        v31 = v49 + v53;
      }
      v32 = HIDWORD(v53);
      if ( (v11 & 2) != 0 )
      {
        v50 = v47->top;
        if ( v14 > v50 )
          v50 = v14;
        v32 = v50 + HIDWORD(v53);
      }
      if ( (v11 & 4) != 0 )
      {
        v51 = v48->right;
        if ( v54 > v51 )
          v51 = v54;
        v31 += v51;
      }
      if ( (v11 & 8) != 0 )
      {
        v52 = v48->bottom;
        if ( v8 > v52 )
          v52 = v8;
        v32 += v52;
      }
      DirectUI::Value::Release(v61);
    }
    else
    {
      if ( (v11 & 5) != 0 )
      {
        v31 = v54;
        if ( (v11 & 5) == 5 )
        {
          if ( right > v54 )
            v31 = right;
        }
        else if ( (v11 & 1) != 0 )
        {
          v31 = right;
        }
      }
      else
      {
        v31 = 0;
      }
      if ( (v11 & 0xA) != 0 )
      {
        v32 = v8;
        if ( (v11 & 0xA) == 0xA )
        {
          if ( v14 > v8 )
            v32 = v14;
        }
        else if ( (v11 & 2) != 0 )
        {
          v32 = v14;
        }
      }
      else
      {
        v32 = 0;
      }
      v22 = (unsigned int)a5;
    }
    v33 = v31 - v55;
    if ( v33 > 0 )
      *(_DWORD *)a2 += v33;
    v34 = v32 - v56;
    v21 = a4;
    if ( v34 > 0 )
      *((_DWORD *)a2 + 1) += v34;
  }
  else
  {
    v21 = a4;
    v22 = (unsigned int)a5;
  }
  v23 = this[4];
  if ( v23 )
    DirectUI::Element::_UpdateDesiredSize(v23, (unsigned int)&v62, v21, (struct DirectUI::Surface *)v22);
  DirectUI::Value::Release(v63);
  if ( *(_DWORD *)a2 < v21 )
    v21 = *(_DWORD *)a2;
  v24 = *((_DWORD *)a2 + 1) < (int)v22;
  *(_DWORD *)a2 = v21;
  if ( v24 )
    v22 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v22;
  return (struct tagSIZE)a2;
}
