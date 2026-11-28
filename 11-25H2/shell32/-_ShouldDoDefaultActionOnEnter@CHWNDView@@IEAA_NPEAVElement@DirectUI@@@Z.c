/*
 * XREFs of ?_ShouldDoDefaultActionOnEnter@CHWNDView@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18036C5AC
 * Callers:
 *     ?OnInput@CHWNDView@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180169DB0 (-OnInput@CHWNDView@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CHWNDView::_ShouldDoDefaultActionOnEnter(CHWNDView *this, struct DirectUI::Element *a2)
{
  char v2; // di
  __int64 v3; // rsi
  unsigned __int8 (__fastcall *v4)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  unsigned __int8 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  unsigned __int8 (__fastcall *v8)(__int64, __int64); // rbx
  __int64 v9; // rax
  char v10; // bp
  __int64 (__fastcall *v11)(__int64, __int64); // rbx
  __int64 v12; // rax
  char v13; // al

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
  v4 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  if ( v4(v3, ClassInfoPtr)
    || (v6 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL),
        v7 = DirectUI::CCSysLink::GetClassInfoPtr(),
        v6(v3, v7))
    || v3 == DirectUI::Button::GetClassInfoPtr()
    || (v8 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL),
        v9 = DirectUI::ExpandoButtonGlyph::GetClassInfoPtr(),
        v8(v3, v9))
    || (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
         v3,
         CControlPanelLink::Class)
    || (v10 = 0,
        (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
          v3,
          Button3d::Class)) )
  {
    v10 = 1;
  }
  v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL);
  v12 = DirectUI::CCBaseCheckRadioButton::GetClassInfoPtr();
  v13 = v11(v3, v12);
  if ( v10 )
    return v13 == 0;
  return v2;
}
