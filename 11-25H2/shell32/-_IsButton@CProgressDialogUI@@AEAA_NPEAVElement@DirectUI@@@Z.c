/*
 * XREFs of ?_IsButton@CProgressDialogUI@@AEAA_NPEAVElement@DirectUI@@@Z @ 0x180387B60
 * Callers:
 *     ?OnKeyFocusMoved@CProgressDialogUI@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x180385690 (-OnKeyFocusMoved@CProgressDialogUI@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CProgressDialogUI::_IsButton(CProgressDialogUI *this, struct DirectUI::Element *a2)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v5; // di
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  char v8; // cl
  char result; // al

  v2 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  v5 = v3(v2, ClassInfoPtr);
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  v7 = DirectUI::AccessibleButton::GetClassInfoPtr();
  v8 = v6(v2, v7);
  result = 0;
  if ( v5 || v8 )
    return 1;
  return result;
}
