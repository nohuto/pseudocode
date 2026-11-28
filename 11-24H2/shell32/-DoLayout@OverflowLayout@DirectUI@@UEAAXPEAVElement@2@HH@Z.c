/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18012C540
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18012C8C0 (-_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUta.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x180153E14 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall DirectUI::OverflowLayout::DoLayout(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        LONG a3,
        int a4)
{
  unsigned int LayoutChildCount; // r12d
  DirectUI::Element *v9; // rcx
  __int64 Children; // rax
  struct tagSIZE v11; // rbx
  bool v12; // r13
  unsigned int v13; // esi
  bool v14; // r15
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v16; // r9
  struct tagSIZE *v17; // rax
  DirectUI::Element *v18; // r15
  struct DirectUI::Element *v19; // r9
  int v20; // ebx
  unsigned int v21; // r15d
  DirectUI::Value *v22; // rcx
  struct DirectUI::Element *v23; // r9
  __int64 v24; // r13
  __int64 v25; // rax
  struct DirectUI::Element *v26; // [rsp+28h] [rbp-69h]
  int v27; // [rsp+48h] [rbp-49h]
  _BYTE v28[4]; // [rsp+58h] [rbp-39h] BYREF
  int v29; // [rsp+5Ch] [rbp-35h]
  struct DirectUI::Element *v30; // [rsp+60h] [rbp-31h]
  struct tagRECT *Margin; // [rsp+68h] [rbp-29h]
  struct DirectUI::Value *v32; // [rsp+70h] [rbp-21h] BYREF
  struct tagSIZE v33; // [rsp+78h] [rbp-19h]
  __int64 v34; // [rsp+80h] [rbp-11h] BYREF
  __int64 v35; // [rsp+88h] [rbp-9h]
  DirectUI::Value *v36; // [rsp+90h] [rbp-1h] BYREF
  struct tagRECT v37; // [rsp+98h] [rbp+7h] BYREF
  struct tagRECT v38; // [rsp+A8h] [rbp+17h] BYREF

  LODWORD(v30) = a3;
  v29 = a4;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  if ( !LayoutChildCount )
    return;
  v9 = this[4];
  v33.cx = a3;
  v33.cy = a4;
  *(_QWORD *)&v37.left = 0LL;
  v37.right = a3;
  v37.bottom = a4;
  v34 = 0LL;
  Margin = 0LL;
  v32 = 0LL;
  if ( v9 )
  {
    v34 = (__int64)*DirectUI::Element::GetDesiredSize(v9);
    Margin = (struct tagRECT *)DirectUI::Element::GetMargin(this[4], &v32);
  }
  v36 = 0LL;
  Children = DirectUI::Element::GetChildren(a2, &v36);
  v11 = v33;
  v35 = Children;
  v28[0] = 0;
  v12 = 1;
  v13 = 0;
  v38 = 0LL;
  v14 = this[4] == 0LL;
  do
  {
    if ( !v12 )
      break;
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v13, Children);
    v16 = (struct DirectUI::Element *)ChildFromLayoutIndex;
    if ( (DirectUI::Element *)ChildFromLayoutIndex == this[4] )
    {
      v14 = 1;
    }
    else if ( (DirectUI::Element *)ChildFromLayoutIndex != this[5] )
    {
      if ( this[4] && v13 < LayoutChildCount - (2 - v14) )
        v17 = (struct tagSIZE *)&v34;
      else
        v17 = 0LL;
      v12 = DirectUI::OverflowLayout::_PlaceInLayout(
              (DirectUI::OverflowLayout *)Margin,
              a2,
              v11,
              v16,
              (struct DirectUI::MARGINFLAGS *)v28,
              &v37,
              &v38,
              v17,
              Margin);
    }
    Children = v35;
    ++v13;
  }
  while ( v13 < LayoutChildCount );
  v18 = this[4];
  if ( v18 )
  {
    v23 = this[4];
    if ( v12 )
    {
      DirectUI::Layout::UpdateLayoutRect(a2, (_DWORD)v30, v29, v23, 0, 0, 0, 0);
      DirectUI::Element::SetVisible(v18, 0);
    }
    else
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        0LL,
        a2,
        v11,
        v23,
        (struct DirectUI::MARGINFLAGS *)v28,
        &v37,
        &v38,
        0LL,
        Margin);
    }
  }
  v19 = this[5];
  if ( v19 && v19 != this[4] )
  {
    if ( !v12 )
    {
      v20 = v29;
      v21 = (unsigned int)v30;
      LODWORD(v26) = 0;
      DirectUI::UpdateLayoutRectAndSetVisible(
        a2,
        (struct DirectUI::Element *)(unsigned int)v30,
        v29,
        (int)v19,
        v26,
        0,
        0,
        0,
        v27);
      goto LABEL_17;
    }
    DirectUI::OverflowLayout::_PlaceInLayout(
      0LL,
      a2,
      v11,
      v19,
      (struct DirectUI::MARGINFLAGS *)v28,
      &v37,
      &v38,
      0LL,
      Margin);
  }
  v20 = v29;
  v21 = (unsigned int)v30;
LABEL_17:
  if ( v13 < LayoutChildCount )
  {
    v24 = v35;
    do
    {
      v25 = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v13, v24);
      if ( (DirectUI::Element *)v25 != this[4] && (DirectUI::Element *)v25 != this[5] )
      {
        LODWORD(v26) = 0;
        DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v21, v20, v25, v26, 0, 0, 0, v27);
      }
      ++v13;
    }
    while ( v13 < LayoutChildCount );
  }
  DirectUI::Value::Release(v36);
  v22 = v32;
  v32 = 0LL;
  if ( v22 )
    DirectUI::Value::Release(v22);
}
