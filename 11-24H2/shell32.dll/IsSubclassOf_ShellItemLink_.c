/*
 * XREFs of ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z
 * Callers:
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 * Callees:
 *     ?GetClassInfoW@ShellItemLink@@UEAAPEAUIClassInfo@DirectUI@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsSubclassOf<ShellItemLink>(ShellItemLink *a1)
{
  __int64 (*v1)(void); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 280LL);
  if ( (char *)v1 == (char *)ShellItemLink::GetClassInfoW )
  {
    ClassInfoW = ShellItemLink::GetClassInfoW(a1);
  }
  else
  {
    ClassInfoW = (struct DirectUI::IClassInfo *)v1();
  }
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           ShellItemLink::s_pClassInfo);
}
