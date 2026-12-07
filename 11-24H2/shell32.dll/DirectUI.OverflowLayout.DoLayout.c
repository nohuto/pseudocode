/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z
 *     __security_check_cookie
 */

void __fastcall DirectUI::OverflowLayout::DoLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        LONG a3,
        int a4)
{
  unsigned int LayoutChildCount; // r12d
  __int64 v9; // rcx
  __int64 Children; // rax
  struct tagSIZE v11; // rbx
  char v12; // r13
  unsigned int v13; // esi
  bool v14; // r15
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v16; // r9
  struct tagSIZE *v17; // rax
  __int64 v18; // r15
  struct DirectUI::Element *v19; // r9
  unsigned int v20; // ebx
  unsigned int v21; // r15d
  __int64 v22; // rcx
  struct DirectUI::Element *v23; // r9
  __int64 v24; // r13
  __int64 v25; // rax
  struct DirectUI::Element *v26; // [rsp+28h] [rbp-69h]
  struct tagRECT *v27; // [rsp+30h] [rbp-61h]
  struct tagRECT *v28; // [rsp+38h] [rbp-59h]
  struct tagSIZE *v29; // [rsp+40h] [rbp-51h]
  int v30; // [rsp+48h] [rbp-49h]
  _BYTE v31[4]; // [rsp+58h] [rbp-39h] BYREF
  int v32; // [rsp+5Ch] [rbp-35h]
  struct DirectUI::Element *v33; // [rsp+60h] [rbp-31h]
  struct tagRECT *Margin; // [rsp+68h] [rbp-29h]
  __int64 v35; // [rsp+70h] [rbp-21h] BYREF
  struct tagSIZE v36; // [rsp+78h] [rbp-19h]
  __int64 v37; // [rsp+80h] [rbp-11h] BYREF
  __int64 v38; // [rsp+88h] [rbp-9h]
  __int64 v39; // [rsp+90h] [rbp-1h] BYREF
  struct tagRECT v40; // [rsp+98h] [rbp+7h] BYREF
  struct tagRECT v41; // [rsp+A8h] [rbp+17h] BYREF

  LODWORD(v33) = a3;
  v32 = a4;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, (__int64)a2);
  if ( !LayoutChildCount )
  {
    return;
  }
  v9 = *((_QWORD *)this + 4);
  v36.cx = a3;
  v36.cy = a4;
  *(_QWORD *)&v40.left = 0LL;
  v40.right = a3;
  v40.bottom = a4;
  v37 = 0LL;
  Margin = 0LL;
  v35 = 0LL;
  if ( v9 )
  {
    v37 = *(_QWORD *)DirectUI::Element::GetDesiredSize(v9);
    Margin = (struct tagRECT *)DirectUI::Element::GetMargin(*((_QWORD *)this + 4), (__int64)&v35);
  }
  v39 = 0LL;
  Children = DirectUI::Element::GetChildren((__int64)a2, (__int64)&v39);
  v11 = v36;
  v38 = Children;
  v31[0] = 0;
  v12 = 1;
  v13 = 0;
  v41 = 0LL;
  v14 = *((_QWORD *)this + 4) == 0LL;
  do
  {
    if ( !v12 )
    {
      break;
    }
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v13, Children);
    v16 = (struct DirectUI::Element *)ChildFromLayoutIndex;
    if ( ChildFromLayoutIndex == *((_QWORD *)this + 4) )
    {
      v14 = 1;
    }
    else if ( ChildFromLayoutIndex != *((_QWORD *)this + 5) )
    {
      if ( *((_QWORD *)this + 4) && v13 < LayoutChildCount - (2 - v14) )
      {
        v17 = (struct tagSIZE *)&v37;
      }
      else
      {
        v17 = 0LL;
      }
      v12 = DirectUI::OverflowLayout::_PlaceInLayout(
              (DirectUI::OverflowLayout *)Margin,
              a2,
              v11,
              v16,
              (struct DirectUI::MARGINFLAGS *)v31,
              &v40,
              &v41,
              v17,
              Margin);
    }
    Children = v38;
    ++v13;
  }
  while ( v13 < LayoutChildCount );
  v18 = *((_QWORD *)this + 4);
  if ( v18 )
  {
    v23 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
    if ( v12 )
    {
      LODWORD(v29) = 0;
      LODWORD(v28) = 0;
      LODWORD(v27) = 0;
      LODWORD(v26) = 0;
      DirectUI::Layout::UpdateLayoutRect(
        (__int64)a2,
        (unsigned int)v33,
        (unsigned int)v32,
        (__int64)v23,
        (__int64)v26,
        (__int64)v27,
        (__int64)v28,
        (__int64)v29);
      DirectUI::Element::SetVisible(v18, 0LL);
    }
    else
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        0LL,
        a2,
        v11,
        v23,
        (struct DirectUI::MARGINFLAGS *)v31,
        &v40,
        &v41,
        0LL,
        Margin);
    }
  }
  v19 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  if ( v19 && v19 != *((struct DirectUI::Element **)this + 4) )
  {
    if ( !v12 )
    {
      v20 = v32;
      v21 = (unsigned int)v33;
      LODWORD(v26) = 0;
      DirectUI::UpdateLayoutRectAndSetVisible(
        a2,
        (struct DirectUI::Element *)(unsigned int)v33,
        (unsigned int)v32,
        (__int64)v19,
        v26,
        0,
        0,
        0,
        v30);
      goto LABEL_17;
    }
    DirectUI::OverflowLayout::_PlaceInLayout(
      0LL,
      a2,
      v11,
      v19,
      (struct DirectUI::MARGINFLAGS *)v31,
      &v40,
      &v41,
      0LL,
      Margin);
  }
  v20 = v32;
  v21 = (unsigned int)v33;
LABEL_17:
  if ( v13 < LayoutChildCount )
  {
    v24 = v38;
    do
    {
      v25 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v13, v24);
      if ( v25 != *((_QWORD *)this + 4) && v25 != *((_QWORD *)this + 5) )
      {
        LODWORD(v26) = 0;
        DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v21, v20, v25, v26, 0, 0, 0, v30);
      }
      ++v13;
    }
    while ( v13 < LayoutChildCount );
  }
  DirectUI::Value::Release(v39);
  v22 = v35;
  v35 = 0LL;
  if ( v22 )
  {
    DirectUI::Value::Release(v22);
  }
}
