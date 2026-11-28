/*
 * XREFs of ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C3960
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x180136DFC (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801C3D30 (-OnInput@CheckboxElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x18036C260 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?NextControl@CEditElement@@UEAAJH@Z @ 0x18036DAA0 (-NextControl@CEditElement@@UEAAJH@Z.c)
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180380670 (-OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x18038CCB0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804927D0 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z @ 0x1804A3598 (-SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804AD61C (-_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
