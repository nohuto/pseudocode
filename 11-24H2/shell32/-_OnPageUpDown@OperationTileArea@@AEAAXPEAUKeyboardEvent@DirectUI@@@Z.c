/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803BE4AC
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801D6810 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1801858A4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1801C1048 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x1803BDE6C (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
  LONG YOffset; // r12d
  const struct tagSIZE *Extent; // r13
  const struct tagSIZE *v10; // rcx
  bool v11; // r14
  const struct tagPOINT *v12; // rax
  LONG y; // edx
  __int64 v14; // r8
  DirectUI::Element *v15; // rax
  const struct tagPOINT *v16; // rsi
  const struct tagSIZE *v17; // rax
  int v18; // ebx
  _DWORD *Children; // r12
  __int64 i; // rsi
  _QWORD *v21; // r14
  DirectUI::Element *v22; // r14
  __int64 v23; // r8
  struct DirectUI::Layout *Layout; // r10
  __int64 v25; // r9
  const struct tagPOINT *v26; // rax
  const struct tagPOINT *v27; // rdi
  int v28; // edx
  int v29; // esi
  _DWORD *v30; // rax
  _DWORD *v31; // r14
  __int64 v32; // r12
  int v33; // ecx
  _QWORD *v34; // rax
  _QWORD *v35; // rdi
  DirectUI::Element *v36; // rdi
  const struct tagSIZE *v37; // rax
  LONG v38; // r8d
  unsigned int v39; // r8d
  struct DirectUI::Element *v40; // rax
  CopyTileAnimationUtils *v41; // rcx
  struct DirectUI::Element *v42; // r8
  DirectUI::Element *v43; // [rsp+40h] [rbp-59h]
  const struct tagPOINT *v44; // [rsp+40h] [rbp-59h]
  const struct tagPOINT *v45; // [rsp+40h] [rbp-59h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+50h] [rbp-49h]
  const struct tagSIZE *v47; // [rsp+58h] [rbp-41h] BYREF
  const struct tagPOINT *Location; // [rsp+60h] [rbp-39h] BYREF
  struct DirectUI::Value *v49; // [rsp+68h] [rbp-31h] BYREF
  struct DirectUI::Value *v50; // [rsp+70h] [rbp-29h] BYREF
  DirectUI::Value *v51; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *AncestorElement; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v53; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v54; // [rsp+90h] [rbp-9h] BYREF
  struct DirectUI::Value *v55; // [rsp+98h] [rbp-1h] BYREF
  __int128 v56; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v57; // [rsp+B0h] [rbp+17h]

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( ImmediateChild )
  {
    v56 = 0LL;
    v57 = 0LL;
    v6 = 0LL;
    v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(this, v7);
    v55 = 0LL;
    v54 = 0LL;
    v53 = 0LL;
    YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
    LODWORD(v51) = YOffset;
    Extent = DirectUI::Element::GetExtent(AncestorElement, &v53);
    Location = DirectUI::Element::GetLocation(ImmediateChild, &v55);
    v10 = DirectUI::Element::GetExtent(ImmediateChild, &v54);
    v47 = v10;
    v11 = 1;
    v12 = Location;
    y = Location->y;
    if ( y >= YOffset )
    {
      if ( v10->cy + y <= YOffset + Extent->cy )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)&v56, ImmediateChild, 0LL);
        v14 = 14LL;
        if ( *((_WORD *)a2 + 16) != 34 )
          v14 = 12LL;
        v15 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)this + 152LL))(
                                     this,
                                     ImmediateChild,
                                     v14,
                                     &v56,
                                     0);
        v43 = v15;
        if ( v15 )
        {
          v50 = 0LL;
          v49 = 0LL;
          v16 = DirectUI::Element::GetLocation(v15, &v50);
          v17 = DirectUI::Element::GetExtent(v43, &v49);
          if ( *((_WORD *)a2 + 16) == 34 )
            v11 = v16->y + v17->cy > YOffset + Extent->cy;
          else
            v11 = v16->y < YOffset;
          CValuePtr::Release(&v49);
          CValuePtr::Release(&v50);
        }
        v12 = Location;
      }
      v10 = v47;
    }
    if ( v11 )
    {
      if ( *((_WORD *)a2 + 16) == 34 )
        v18 = v12->y + v10->cy + Extent->cy + 1;
      else
        v18 = v12->y - Extent->cy - 2;
      v51 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v51);
      if ( Children )
      {
        for ( i = 0LL; (unsigned int)i < (*Children & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
        {
          v21 = Children + 2;
          if ( (*Children & 0x10000000) != 0 )
            v21 = (_QWORD *)*v21;
          v22 = (DirectUI::Element *)v21[i];
          if ( v22 )
          {
            Location = 0LL;
            v47 = 0LL;
            v44 = DirectUI::Element::GetLocation(v22, (struct DirectUI::Value **)&Location);
            if ( v18 >= v44->y && v18 < v44->y + DirectUI::Element::GetExtent(v22, (struct DirectUI::Value **)&v47)->cy )
            {
              CValuePtr::Release((DirectUI::Value **)&v47);
              CValuePtr::Release((DirectUI::Value **)&Location);
              DirectUI::NavReference::Init((DirectUI::NavReference *)&v56, v22, 0LL);
              v23 = 12LL;
              if ( *((_WORD *)a2 + 16) != 34 )
                v23 = 14LL;
              v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)this + 152LL))(
                                          this,
                                          v22,
                                          v23,
                                          &v56,
                                          0);
              goto LABEL_33;
            }
            CValuePtr::Release((DirectUI::Value **)&v47);
            CValuePtr::Release((DirectUI::Value **)&Location);
          }
        }
      }
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v56, this, 0LL);
      v50 = 0LL;
      Layout = DirectUI::Element::GetLayout(this, &v50);
      v25 = 12LL;
      if ( *((_WORD *)a2 + 16) != 34 )
        v25 = 14LL;
      v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                  Layout,
                                  this,
                                  0LL,
                                  v25,
                                  &v56,
                                  0);
      CValuePtr::Release(&v50);
LABEL_33:
      if ( v6 )
      {
        v49 = 0LL;
        v47 = 0LL;
        v26 = DirectUI::Element::GetLocation(v6, &v49);
        v27 = v26;
        if ( *((_WORD *)a2 + 16) == 34 )
        {
          if ( DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v47)->cy + v26->y - Extent->cy >= 0 )
            v28 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v47)->cy + v27->y - Extent->cy;
          else
            v28 = 0;
        }
        else
        {
          v28 = v26->y;
        }
        DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v28);
        CValuePtr::Release((DirectUI::Value **)&v47);
        CValuePtr::Release(&v49);
      }
      CValuePtr::Release(&v51);
    }
    else
    {
      v29 = -1;
      if ( *((_WORD *)a2 + 16) != 34 )
        v29 = 0x7FFFFFFF;
      v49 = 0LL;
      v30 = (_DWORD *)DirectUI::Element::GetChildren(this, &v49);
      v31 = v30;
      if ( v30 )
      {
        v32 = 0LL;
        v33 = *v30;
        if ( (*v30 & 0xFFFFFFF) != 0 )
        {
          v34 = v30 + 2;
          do
          {
            if ( (v33 & 0x10000000) != 0 )
              v35 = (_QWORD *)*v34;
            else
              v35 = v34;
            v36 = (DirectUI::Element *)v35[v32];
            if ( v36 )
            {
              v50 = 0LL;
              AncestorElement = 0LL;
              v45 = DirectUI::Element::GetLocation(v36, &v50);
              if ( v45->y >= (int)v51 )
              {
                v37 = DirectUI::Element::GetExtent(v36, &AncestorElement);
                v38 = v45->y;
                if ( v38 + v37->cy <= Extent->cy + (int)v51
                  && (*((_WORD *)a2 + 16) == 34 && v38 > v29 || *((_WORD *)a2 + 16) == 33 && v38 < v29) )
                {
                  v6 = v36;
                  v29 = v45->y;
                }
              }
              CValuePtr::Release(&AncestorElement);
              CValuePtr::Release(&v50);
            }
            v32 = (unsigned int)(v32 + 1);
            v33 = *v31;
            v34 = v31 + 2;
          }
          while ( (unsigned int)v32 < (*v31 & 0xFFFFFFFu) );
        }
      }
      CValuePtr::Release(&v49);
    }
    if ( v6 )
    {
      v39 = 14;
      if ( *((_WORD *)a2 + 16) != 34 )
        v39 = 12;
      v40 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v39, KeyFocusedElement);
      if ( v40 )
      {
        LOBYTE(v41) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v41, v40, v42);
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    CValuePtr::Release(&v53);
    CValuePtr::Release(&v54);
    CValuePtr::Release(&v55);
  }
}
