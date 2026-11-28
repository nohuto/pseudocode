/*
 * XREFs of ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18020FC80
 * Callers:
 *     ??$construct@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18020DD20 (--$construct@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_18020DD20.c)
 *     ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x180211F38 (-AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@Q.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *result; // rax

  std::wstring::wstring(this);
  std::wstring::wstring((_QWORD *)this + 4);
  std::wstring::wstring((_QWORD *)this + 8);
  result = this;
  *((_DWORD *)this + 24) = 0;
  *((_BYTE *)this + 100) = 0;
  return result;
}
