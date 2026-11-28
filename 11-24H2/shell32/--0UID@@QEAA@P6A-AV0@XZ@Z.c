/*
 * XREFs of ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C9AD8
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x18013EEDC (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801C9EA0 (-OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x180364CD0 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?NextControl@CEditElement@@UEAAJH@Z @ 0x180366510 (-NextControl@CEditElement@@UEAAJH@Z.c)
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180378FC0 (-OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x180385280 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180487060 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z @ 0x180497E28 (-SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804A21E0 (-_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UID *__fastcall UID::UID(UID *this, __int64 (__fastcall *a2)(char *))
{
  __int64 v3; // rdx
  UID *result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a2(&v5);
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
