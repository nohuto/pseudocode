/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 * Callers:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_MoveFocusToNextTile(COperationStatusTile *this, char a2)
{
  struct DirectUI::Element *AncestorElement; // rdi
  __int64 Layout; // rbx
  __int64 ImmediateChild; // r15
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // [rsp+40h] [rbp-19h] BYREF
  __int128 v10; // [rsp+48h] [rbp-11h] BYREF
  __int64 v11; // [rsp+58h] [rbp-1h]
  _BYTE v12[8]; // [rsp+60h] [rbp+7h] BYREF
  void *v13; // [rsp+68h] [rbp+Fh]
  char v14; // [rsp+80h] [rbp+27h]

  v10 = 0LL;
  v11 = 0LL;
  DirectUI::NavReference::Init((__int64)&v10, *((_QWORD *)this + 19), 0LL);
  v9 = 0LL;
  AncestorElement = _FindAncestorElement(*((struct DirectUI::Element **)this + 19), OperationTileArea::s_pClassInfo);
  Layout = DirectUI::Element::GetLayout((__int64)AncestorElement, (__int64)&v9);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild((__int64)AncestorElement, *((_QWORD *)this + 19));
    v7 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *, __int64, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
           Layout,
           AncestorElement,
           ImmediateChild,
           14LL,
           &v10,
           0);
    if ( v7
      || (DirectUI::NavReference::Init((__int64)&v10, *((_QWORD *)this + 19), 0LL),
          (v7 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *, __int64, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                  Layout,
                  AncestorElement,
                  ImmediateChild,
                  12LL,
                  &v10,
                  0)) != 0) )
    {
      v13 = OperationTileElement::SetDefaultFocus;
      v14 = a2;
      LOBYTE(v8) = 1;
      DirectUI::Element::FireEvent(v7, (__int64)v12, v8, 0LL);
    }
  }
  CValuePtr::Release((CValuePtr *)&v9);
}
