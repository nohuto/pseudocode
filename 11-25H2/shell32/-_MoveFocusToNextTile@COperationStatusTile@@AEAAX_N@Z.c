/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1803C5B90
 * Callers:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18005925C (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1803BF560 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18017DC84 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_MoveFocusToNextTile(struct DirectUI::Element **this, char a2)
{
  DirectUI::Element *AncestorElement; // rdi
  struct DirectUI::Layout *Layout; // rbx
  struct DirectUI::Element *ImmediateChild; // r15
  DirectUI::Element *v7; // rcx
  struct DirectUI::Value *v8; // [rsp+40h] [rbp-19h] BYREF
  __int128 v9; // [rsp+48h] [rbp-11h] BYREF
  __int64 v10; // [rsp+58h] [rbp-1h]
  _BYTE v11[8]; // [rsp+60h] [rbp+7h] BYREF
  void *v12; // [rsp+68h] [rbp+Fh]
  char v13; // [rsp+80h] [rbp+27h]

  v9 = 0LL;
  v10 = 0LL;
  DirectUI::NavReference::Init((DirectUI::NavReference *)&v9, this[19], 0LL);
  v8 = 0LL;
  AncestorElement = _FindAncestorElement(this[19], OperationTileArea::s_pClassInfo);
  Layout = DirectUI::Element::GetLayout(AncestorElement, &v8);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(AncestorElement, this[19]);
    v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                AncestorElement,
                                ImmediateChild,
                                14LL,
                                &v9,
                                0);
    if ( v7
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)&v9, this[19], 0LL),
          (v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       AncestorElement,
                                       ImmediateChild,
                                       12LL,
                                       &v9,
                                       0)) != 0LL) )
    {
      v12 = OperationTileElement::SetDefaultFocus;
      v13 = a2;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v11, 1, 0);
    }
  }
  CValuePtr::Release(&v8);
}
