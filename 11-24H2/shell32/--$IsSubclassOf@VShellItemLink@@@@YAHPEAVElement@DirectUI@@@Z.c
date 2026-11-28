/*
 * XREFs of ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800D5E3C
 * Callers:
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800D59A0 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1800D5E08 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@ShellItemLink@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800D5E90 (-GetClassInfoW@ShellItemLink@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsSubclassOf<ShellItemLink>(ShellItemLink *a1)
{
  __int64 (*v1)(void); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 280LL);
  if ( (char *)v1 == (char *)ShellItemLink::GetClassInfoW )
    ClassInfoW = ShellItemLink::GetClassInfoW(a1);
  else
    ClassInfoW = (struct DirectUI::IClassInfo *)v1();
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           ShellItemLink::s_pClassInfo);
}
