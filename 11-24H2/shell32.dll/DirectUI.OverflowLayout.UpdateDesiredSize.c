/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  unsigned int v7; // esi
  int v9; // r15d
  __int64 Children; // rax
  unsigned int v11; // ecx
  char v12; // bl
  __int64 v13; // rdx
  int v14; // edi
  int v15; // r13d
  __int64 ChildFromLayoutIndex; // r12
  int *Margin; // rsi
  int LayoutPos; // eax
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // r12d
  __int64 v24; // rcx
  bool v25; // cc
  int v27; // edx
  int v28; // eax
  bool v29; // sf
  int v30; // esi
  __int64 v31; // rcx
  int v32; // esi
  int v33; // edi
  int v34; // esi
  int v35; // edi
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  int v40; // edx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // esi
  int v45; // eax
  int v46; // eax
  __int64 v47; // rcx
  _DWORD *v48; // rax
  _DWORD *v49; // rdx
  int v50; // ecx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  __int64 v54; // [rsp+30h] [rbp-50h] BYREF
  int v55; // [rsp+3Ch] [rbp-44h]
  int v56; // [rsp+40h] [rbp-40h]
  int v57; // [rsp+44h] [rbp-3Ch]
  int v58; // [rsp+48h] [rbp-38h]
  int v59; // [rsp+4Ch] [rbp-34h]
  unsigned int LayoutChildCount; // [rsp+50h] [rbp-30h]
  unsigned int v61; // [rsp+54h] [rbp-2Ch]
  __int64 v62; // [rsp+60h] [rbp-20h] BYREF
  __int64 v63; // [rsp+68h] [rbp-18h] BYREF
  __int64 v64; // [rsp+70h] [rbp-10h] BYREF

  v7 = a4;
  *(_QWORD *)a2 = 0LL;
  v9 = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, a3);
  if ( !LayoutChildCount )
  {
    return (struct tagSIZE)a2;
  }
  v59 = (int)a5;
  v58 = v7;
  v54 = 0LL;
  v64 = 0LL;
  Children = DirectUI::Element::GetChildren(a3, (__int64)&v64);
  v11 = 0;
  v55 = 0;
  v12 = 0;
  v63 = Children;
  v13 = Children;
  v14 = 0;
  v15 = 0;
  v61 = 0;
  v57 = 0;
  v56 = 0;
  while ( 1 )
  {
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, a3, v11, v13);
    if ( ChildFromLayoutIndex == *((_QWORD *)this + 5) || ChildFromLayoutIndex == *((_QWORD *)this + 4) )
    {
      goto LABEL_12;
    }
    DirectUI::Element::_UpdateDesiredSize(ChildFromLayoutIndex, (__int64)&v54, v7, (unsigned int)a5, a6);
    v62 = 0LL;
    Margin = (int *)DirectUI::Element::GetMargin(ChildFromLayoutIndex, (__int64)&v62);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    switch ( LayoutPos )
    {
      case 0:
        v19 = v54;
        if ( (v12 & 1) != 0 )
        {
          v20 = *Margin;
          if ( v14 > *Margin )
          {
            v20 = v14;
          }
          v19 = v20 + v54;
          LODWORD(v54) = v20 + v54;
        }
        v14 = Margin[2];
        v12 |= 1u;
LABEL_27:
        v27 = HIDWORD(v54);
        if ( (v12 & 2) != 0 )
        {
          v45 = Margin[1];
          if ( v15 > v45 )
          {
            v45 = v15;
          }
          v27 = v45 + HIDWORD(v54);
          HIDWORD(v54) += v45;
        }
        if ( (v12 & 8) != 0 )
        {
          v46 = Margin[3];
          if ( v9 > v46 )
          {
            v46 = v9;
          }
          v27 += v46;
          HIDWORD(v54) = v27;
        }
        v28 = v58;
        if ( v19 > v58 )
        {
          v58 = 0;
          v19 = v28;
          LODWORD(v54) = v28;
        }
        else
        {
          v58 -= v19;
        }
        v29 = v56 - v19 < 0;
        v30 = v56 - v19;
        v56 -= v19;
        if ( v29 )
        {
          *(_DWORD *)a2 -= v30;
          v56 = 0;
        }
        if ( v27 - v57 > 0 )
        {
          *((_DWORD *)a2 + 1) += v27 - v57;
          v57 = v27;
        }
        goto LABEL_35;
      case 1:
        v37 = HIDWORD(v54);
        if ( (v12 & 2) != 0 )
        {
          v39 = Margin[1];
          if ( v15 > v39 )
          {
            v39 = v15;
          }
          v37 = v39 + HIDWORD(v54);
          HIDWORD(v54) += v39;
        }
        v15 = Margin[3];
        v12 |= 2u;
        break;
      case 2:
        v19 = v54;
        if ( (v12 & 4) != 0 )
        {
          v36 = Margin[2];
          if ( v55 > v36 )
          {
            v36 = v55;
          }
          v19 = v36 + v54;
          LODWORD(v54) = v36 + v54;
        }
        v12 |= 4u;
        v55 = *Margin;
        goto LABEL_27;
      case 3:
        v37 = HIDWORD(v54);
        if ( (v12 & 8) != 0 )
        {
          v38 = Margin[3];
          if ( v9 > v38 )
          {
            v38 = v9;
          }
          v37 = v38 + HIDWORD(v54);
          HIDWORD(v54) += v38;
        }
        v9 = Margin[1];
        v12 |= 8u;
        break;
      default:
        v37 = HIDWORD(v54);
        break;
    }
    v40 = v54;
    if ( (v12 & 1) != 0 )
    {
      v41 = v14;
      if ( v14 <= *Margin )
      {
        v41 = *Margin;
      }
      v40 = v41 + v54;
      LODWORD(v54) = v41 + v54;
    }
    if ( (v12 & 4) != 0 )
    {
      v42 = Margin[2];
      if ( v55 > v42 )
      {
        v42 = v55;
      }
      v40 += v42;
      LODWORD(v54) = v40;
    }
    v43 = v59;
    if ( v37 <= v59 )
    {
      v59 -= v37;
    }
    else
    {
      v59 = 0;
      v37 = v43;
      HIDWORD(v54) = v43;
    }
    v29 = v57 - v37 < 0;
    v44 = v57 - v37;
    v57 -= v37;
    if ( v29 )
    {
      *((_DWORD *)a2 + 1) -= v44;
      v57 = 0;
    }
    if ( v40 - v56 > 0 )
    {
      *(_DWORD *)a2 += v40 - v56;
      v56 = v40;
    }
LABEL_35:
    DirectUI::Value::Release(v62);
    if ( !v58 && !v59 )
    {
      break;
    }
    v7 = a4;
LABEL_12:
    v21 = LayoutChildCount;
    v11 = v61 + 1;
    v13 = v63;
    v61 = v11;
    if ( v11 >= LayoutChildCount )
    {
      goto LABEL_13;
    }
  }
  v21 = LayoutChildCount;
  v11 = v61;
LABEL_13:
  if ( v11 == v21 )
  {
    v31 = *((_QWORD *)this + 5);
    if ( v31 )
    {
      v23 = (unsigned int)a5;
      v47 = *(_QWORD *)DirectUI::Element::_UpdateDesiredSize(v31, (__int64)&v63, a4, (unsigned int)a5, a6);
      v62 = 0LL;
      v54 = v47;
      v48 = (_DWORD *)DirectUI::Element::GetMargin(*((_QWORD *)this + 5), (__int64)&v62);
      v32 = v54;
      v49 = v48;
      if ( (v12 & 1) != 0 )
      {
        v50 = *v48;
        if ( v14 > *v48 )
        {
          v50 = v14;
        }
        v32 = v50 + v54;
      }
      v33 = HIDWORD(v54);
      if ( (v12 & 2) != 0 )
      {
        v51 = v48[1];
        if ( v15 > v51 )
        {
          v51 = v15;
        }
        v33 = v51 + HIDWORD(v54);
      }
      if ( (v12 & 4) != 0 )
      {
        v52 = v49[2];
        if ( v55 > v52 )
        {
          v52 = v55;
        }
        v32 += v52;
      }
      if ( (v12 & 8) != 0 )
      {
        v53 = v49[3];
        if ( v9 > v53 )
        {
          v53 = v9;
        }
        v33 += v53;
      }
      DirectUI::Value::Release(v62);
    }
    else
    {
      if ( (v12 & 5) != 0 )
      {
        v32 = v55;
        if ( (v12 & 5) == 5 )
        {
          if ( v14 > v55 )
          {
            v32 = v14;
          }
        }
        else if ( (v12 & 1) != 0 )
        {
          v32 = v14;
        }
      }
      else
      {
        v32 = 0;
      }
      if ( (v12 & 0xA) != 0 )
      {
        v33 = v9;
        if ( (v12 & 0xA) == 0xA )
        {
          if ( v15 > v9 )
          {
            v33 = v15;
          }
        }
        else if ( (v12 & 2) != 0 )
        {
          v33 = v15;
        }
      }
      else
      {
        v33 = 0;
      }
      v23 = (unsigned int)a5;
    }
    v34 = v32 - v56;
    if ( v34 > 0 )
    {
      *(_DWORD *)a2 += v34;
    }
    v35 = v33 - v57;
    v22 = a4;
    if ( v35 > 0 )
    {
      *((_DWORD *)a2 + 1) += v35;
    }
  }
  else
  {
    v22 = a4;
    v23 = (unsigned int)a5;
  }
  v24 = *((_QWORD *)this + 4);
  if ( v24 )
  {
    DirectUI::Element::_UpdateDesiredSize(v24, (__int64)&v63, v22, v23, a6);
  }
  DirectUI::Value::Release(v64);
  if ( *(_DWORD *)a2 < (signed int)v22 )
  {
    v22 = *(_DWORD *)a2;
  }
  v25 = *((_DWORD *)a2 + 1) < (int)v23;
  *(_DWORD *)a2 = v22;
  if ( v25 )
  {
    v23 = *((_DWORD *)a2 + 1);
  }
  *((_DWORD *)a2 + 1) = v23;
  return (struct tagSIZE)a2;
}
