/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UEAAPEAVElement@2@PEAV32@0HPEBUNavReference@2@K@Z @ 0x18053F3E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall DirectUI::OverflowLayout::GetAdjacent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        const struct DirectUI::NavReference *a5,
        unsigned int a6)
{
  struct DirectUI::Element *v10; // rbx
  struct DirectUI::Element *v11; // rdi
  int LayoutIndexFromChild; // r15d
  int LayoutPos; // ebp
  __int64 v14; // r12
  int v15; // r14d
  bool v16; // zf
  bool v17; // al
  DirectUI::Element *ChildFromLayoutIndex; // r14
  __int64 v19; // rbp
  int v20; // eax
  int v21; // eax
  int v22; // eax
  bool v23; // zf
  unsigned int i; // r13d
  __int64 v25; // rax
  int v26; // eax
  struct DirectUI::Element *v27; // rcx
  struct DirectUI::Element *v28; // rax
  DirectUI::Element *v29; // rdi
  unsigned int LayoutChildCount; // [rsp+30h] [rbp-78h]
  int v32; // [rsp+34h] [rbp-74h]
  __int64 Children; // [rsp+38h] [rbp-70h]
  DirectUI::Element *v34; // [rsp+40h] [rbp-68h]
  DirectUI::Value *v35; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v36[8]; // [rsp+50h] [rbp-58h] BYREF
  struct DirectUI::Element *v37; // [rsp+58h] [rbp-50h]
  char v40; // [rsp+C8h] [rbp+20h]

  if ( (a4 & 1) == 0 )
  {
    v10 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
    v11 = 0LL;
    v35 = 0LL;
    LayoutIndexFromChild = -1;
    Children = DirectUI::Element::GetChildren(a2, &v35);
    LayoutPos = 0;
    if ( a3 == a2 )
    {
LABEL_69:
      DirectUI::Value::Release(v35);
      return v10;
    }
    if ( !a3 )
    {
      if ( a4 == 8 )
      {
        LayoutPos = 2;
      }
      else if ( a4 != 10 )
      {
        if ( a4 == 12 )
          LayoutPos = 3;
        else
          LayoutPos = a4 == 14;
      }
      goto LABEL_8;
    }
    LayoutPos = DirectUI::Element::GetLayoutPos(a3);
    if ( LayoutPos == 4 )
    {
      LayoutIndexFromChild = LayoutChildCount;
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
LABEL_40:
            if ( LayoutIndexFromChild <= 0 || v11 )
              goto LABEL_68;
            ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                                          this,
                                                          a2,
                                                          (unsigned int)--LayoutIndexFromChild,
                                                          Children);
            v19 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)ChildFromLayoutIndex + 152LL))(
                    ChildFromLayoutIndex,
                    0LL,
                    a4,
                    a5,
                    a6);
          }
          while ( !v19 );
          v20 = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
          if ( v20 )
            break;
          if ( a4 == 8 )
            v11 = (struct DirectUI::Element *)v19;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v23 = a4 == 12;
          goto LABEL_35;
        }
        v22 = v21 - 1;
        if ( !v22 )
          break;
        if ( v22 == 1 )
        {
          v23 = a4 == 14;
LABEL_35:
          if ( v23 )
            v11 = (struct DirectUI::Element *)v19;
        }
      }
      v23 = a4 == 10;
      goto LABEL_35;
    }
    LayoutIndexFromChild = DirectUI::Layout::GetLayoutIndexFromChild((DirectUI::Layout *)this, a2, a3);
    if ( LayoutPos )
    {
      switch ( LayoutPos )
      {
        case 1:
          v16 = a4 == 14;
          break;
        case 2:
          v16 = a4 == 8;
          break;
        case 3:
          v16 = a4 == 12;
          break;
        default:
          goto LABEL_40;
      }
      v17 = v16;
    }
    else
    {
      if ( a4 == 10 )
        goto LABEL_8;
      v17 = 0;
    }
    if ( !v17 )
      goto LABEL_40;
LABEL_8:
    DirectUI::NavScoring::Init((DirectUI::NavScoring *)v36, a2, a4, a5);
    v40 = 0;
    v14 = 0LL;
    if ( LayoutPos )
    {
      if ( LayoutPos == 1 )
        v15 = 3;
      else
        v15 = LayoutPos == 3;
    }
    else
    {
      v15 = 2;
    }
    for ( i = LayoutIndexFromChild + 1; i < LayoutChildCount; ++i )
    {
      v25 = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, i, Children);
      v34 = (DirectUI::Element *)v25;
      if ( (struct DirectUI::Element *)v25 != this[5] )
      {
        v11 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v25 + 152LL))(
                                            v25,
                                            0LL,
                                            a4,
                                            a5,
                                            a6);
        if ( v11 )
        {
          v26 = DirectUI::Element::GetLayoutPos(v34);
          v32 = v26;
          if ( !v40 && v26 == LayoutPos )
            goto LABEL_68;
          if ( v26 == v15 )
          {
            v14 = (__int64)v11;
          }
          else
          {
            if ( DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v36, v34, v11) )
              goto LABEL_56;
            v26 = v32;
            v40 = 1;
          }
          if ( v26 == LayoutPos )
          {
LABEL_56:
            v11 = v37;
            goto LABEL_68;
          }
        }
      }
    }
    v27 = this[5];
    if ( v27 )
    {
      v28 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v27 + 152LL))(
                                          v27,
                                          0LL,
                                          a4,
                                          a5,
                                          a6);
      if ( v28 )
        DirectUI::NavScoring::TrackScore((DirectUI::NavScoring *)v36, this[5], v28);
    }
    v11 = v37;
    if ( !v37 )
    {
      if ( !v14 )
      {
        while ( LayoutIndexFromChild > 0 && !v14 )
        {
          v29 = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(
                                       this,
                                       a2,
                                       (unsigned int)--LayoutIndexFromChild,
                                       Children);
          if ( DirectUI::Element::GetLayoutPos(v29) == v15 )
            v14 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v29 + 152LL))(
                    v29,
                    0LL,
                    a4,
                    a5,
                    a6);
        }
      }
      v11 = (struct DirectUI::Element *)v14;
    }
LABEL_68:
    v10 = v11;
    goto LABEL_69;
  }
  return DirectUI::Layout::GetAdjacent((DirectUI::Layout *)this, a2, a3, a4, a5, a6);
}
