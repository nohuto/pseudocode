/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  __int64 ImmediateChild; // rsi
  struct DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
  int YOffset; // r12d
  __int64 Extent; // r13
  __int64 v10; // rcx
  bool v11; // r14
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  int v18; // ebx
  _DWORD *Children; // r12
  __int64 i; // rsi
  _QWORD *v21; // r14
  __int64 v22; // r14
  __int64 v23; // r8
  __int64 Layout; // r10
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  int v29; // esi
  _DWORD *v30; // rax
  _DWORD *v31; // r14
  __int64 v32; // r12
  int v33; // ecx
  _QWORD *v34; // rax
  _QWORD *v35; // rdi
  __int64 v36; // rdi
  __int64 v37; // rax
  int v38; // r8d
  unsigned int v39; // r8d
  struct DirectUI::Element *v40; // rax
  CopyTileAnimationUtils *v41; // rcx
  struct DirectUI::Element *v42; // r8
  __int64 v43; // [rsp+40h] [rbp-59h]
  __int64 v44; // [rsp+40h] [rbp-59h]
  __int64 v45; // [rsp+40h] [rbp-59h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+50h] [rbp-49h]
  __int64 v47; // [rsp+58h] [rbp-41h] BYREF
  __int64 Location; // [rsp+60h] [rbp-39h] BYREF
  __int64 v49; // [rsp+68h] [rbp-31h] BYREF
  __int64 v50; // [rsp+70h] [rbp-29h] BYREF
  __int64 v51; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Element *AncestorElement; // [rsp+80h] [rbp-19h] BYREF
  __int64 v53; // [rsp+88h] [rbp-11h] BYREF
  __int64 v54; // [rsp+90h] [rbp-9h] BYREF
  __int64 v55; // [rsp+98h] [rbp-1h] BYREF
  __int128 v56; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v57; // [rsp+B0h] [rbp+17h]

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild((__int64)this, (__int64)KeyFocusedElement);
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
    YOffset = DirectUI::BaseScrollViewer::GetYOffset((__int64)AncestorElement);
    LODWORD(v51) = YOffset;
    Extent = DirectUI::Element::GetExtent((__int64)AncestorElement, (__int64)&v53);
    Location = DirectUI::Element::GetLocation(ImmediateChild, (__int64)&v55);
    v10 = DirectUI::Element::GetExtent(ImmediateChild, (__int64)&v54);
    v47 = v10;
    v11 = 1;
    v12 = Location;
    v13 = *(_DWORD *)(Location + 4);
    if ( v13 >= YOffset )
    {
      if ( *(_DWORD *)(v10 + 4) + v13 <= YOffset + *(_DWORD *)(Extent + 4) )
      {
        DirectUI::NavReference::Init((__int64)&v56, ImmediateChild, 0LL);
        v14 = 14LL;
        if ( *((_WORD *)a2 + 16) != 34 )
        {
          v14 = 12LL;
        }
        v15 = (*(__int64 (__fastcall **)(OperationTileArea *, __int64, __int64, __int128 *, _DWORD))(*(_QWORD *)this + 152LL))(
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
          v16 = DirectUI::Element::GetLocation(v15, (__int64)&v50);
          v17 = DirectUI::Element::GetExtent(v43, (__int64)&v49);
          if ( *((_WORD *)a2 + 16) == 34 )
          {
            v11 = *(_DWORD *)(v16 + 4) + *(_DWORD *)(v17 + 4) > YOffset + *(_DWORD *)(Extent + 4);
          }
          else
          {
            v11 = *(_DWORD *)(v16 + 4) < YOffset;
          }
          CValuePtr::Release((CValuePtr *)&v49);
          CValuePtr::Release((CValuePtr *)&v50);
        }
        v12 = Location;
      }
      v10 = v47;
    }
    if ( v11 )
    {
      if ( *((_WORD *)a2 + 16) == 34 )
      {
        v18 = *(_DWORD *)(v12 + 4) + *(_DWORD *)(v10 + 4) + *(_DWORD *)(Extent + 4) + 1;
      }
      else
      {
        v18 = *(_DWORD *)(v12 + 4) - *(_DWORD *)(Extent + 4) - 2;
      }
      v51 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v51);
      if ( Children )
      {
        for ( i = 0LL; (unsigned int)i < (*Children & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
        {
          v21 = Children + 2;
          if ( (*Children & 0x10000000) != 0 )
          {
            v21 = (_QWORD *)*v21;
          }
          v22 = v21[i];
          if ( v22 )
          {
            Location = 0LL;
            v47 = 0LL;
            v44 = DirectUI::Element::GetLocation(v22, (__int64)&Location);
            if ( v18 >= *(_DWORD *)(v44 + 4)
              && v18 < *(_DWORD *)(v44 + 4) + *(_DWORD *)(DirectUI::Element::GetExtent(v22, (__int64)&v47) + 4) )
            {
              CValuePtr::Release((CValuePtr *)&v47);
              CValuePtr::Release((CValuePtr *)&Location);
              DirectUI::NavReference::Init((__int64)&v56, v22, 0LL);
              v23 = 12LL;
              if ( *((_WORD *)a2 + 16) != 34 )
              {
                v23 = 14LL;
              }
              v6 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, __int64, __int64, __int128 *, _DWORD))(*(_QWORD *)this + 152LL))(
                                                 this,
                                                 v22,
                                                 v23,
                                                 &v56,
                                                 0);
              goto LABEL_33;
            }
            CValuePtr::Release((CValuePtr *)&v47);
            CValuePtr::Release((CValuePtr *)&Location);
          }
        }
      }
      DirectUI::NavReference::Init((__int64)&v56, (__int64)this, 0LL);
      v50 = 0LL;
      Layout = DirectUI::Element::GetLayout((__int64)this, (__int64)&v50);
      v25 = 12LL;
      if ( *((_WORD *)a2 + 16) != 34 )
      {
        v25 = 14LL;
      }
      v6 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, OperationTileArea *, _QWORD, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                         Layout,
                                         this,
                                         0LL,
                                         v25,
                                         &v56,
                                         0);
      CValuePtr::Release((CValuePtr *)&v50);
LABEL_33:
      if ( v6 )
      {
        v49 = 0LL;
        v47 = 0LL;
        v26 = DirectUI::Element::GetLocation((__int64)v6, (__int64)&v49);
        v27 = v26;
        if ( *((_WORD *)a2 + 16) == 34 )
        {
          if ( *(_DWORD *)(DirectUI::Element::GetExtent((__int64)v6, (__int64)&v47) + 4)
             + *(_DWORD *)(v26 + 4)
             - *(_DWORD *)(Extent + 4) >= 0 )
          {
            v28 = (unsigned int)(*(_DWORD *)(DirectUI::Element::GetExtent((__int64)v6, (__int64)&v47) + 4)
                               + *(_DWORD *)(v27 + 4)
                               - *(_DWORD *)(Extent + 4));
          }
          else
          {
            v28 = 0LL;
          }
        }
        else
        {
          v28 = *(unsigned int *)(v26 + 4);
        }
        DirectUI::BaseScrollViewer::SetYOffset((__int64)AncestorElement, v28);
        CValuePtr::Release((CValuePtr *)&v47);
        CValuePtr::Release((CValuePtr *)&v49);
      }
      CValuePtr::Release((CValuePtr *)&v51);
    }
    else
    {
      v29 = -1;
      if ( *((_WORD *)a2 + 16) != 34 )
      {
        v29 = 0x7FFFFFFF;
      }
      v49 = 0LL;
      v30 = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v49);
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
            {
              v35 = (_QWORD *)*v34;
            }
            else
            {
              v35 = v34;
            }
            v36 = v35[v32];
            if ( v36 )
            {
              v50 = 0LL;
              AncestorElement = 0LL;
              v45 = DirectUI::Element::GetLocation(v36, (__int64)&v50);
              if ( *(_DWORD *)(v45 + 4) >= (int)v51 )
              {
                v37 = DirectUI::Element::GetExtent(v36, (__int64)&AncestorElement);
                v38 = *(_DWORD *)(v45 + 4);
                if ( v38 + *(_DWORD *)(v37 + 4) <= *(_DWORD *)(Extent + 4) + (int)v51
                  && (*((_WORD *)a2 + 16) == 34 && v38 > v29 || *((_WORD *)a2 + 16) == 33 && v38 < v29) )
                {
                  v6 = (struct DirectUI::Element *)v36;
                  v29 = *(_DWORD *)(v45 + 4);
                }
              }
              CValuePtr::Release((CValuePtr *)&AncestorElement);
              CValuePtr::Release((CValuePtr *)&v50);
            }
            v32 = (unsigned int)(v32 + 1);
            v33 = *v31;
            v34 = v31 + 2;
          }
          while ( (unsigned int)v32 < (*v31 & 0xFFFFFFFu) );
        }
      }
      CValuePtr::Release((CValuePtr *)&v49);
    }
    if ( v6 )
    {
      v39 = 14;
      if ( *((_WORD *)a2 + 16) != 34 )
      {
        v39 = 12;
      }
      v40 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v39, KeyFocusedElement);
      if ( v40 )
      {
        LOBYTE(v41) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v41, v40, v42);
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    CValuePtr::Release((CValuePtr *)&v53);
    CValuePtr::Release((CValuePtr *)&v54);
    CValuePtr::Release((CValuePtr *)&v55);
  }
}
