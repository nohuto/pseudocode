/*
 * XREFs of ?serialize@?$merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@U123456@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXE@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest,WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rbx

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *((_BYTE *)a2 + 8) = 12;
    v6 = a1 + 276;
    if ( !a1 )
    {
      v6 = 20LL;
    }
    *(_QWORD *)a2 = "switcherType";
    tson::output_archive::saveValue(a2, *(_BYTE *)v6);
    *(_DWORD *)(a1 + 184) = *(unsigned __int8 *)v6;
    tson::output_archive::finishNode(a2);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    WindowsInternal::ComposableShell::Experiences::Switcher::Tip::_tip_VirtualDesktopRearrangeTest::serialize<tson::output_archive>(
      (a1 + 256) & -(__int64)(a1 != 0),
      a2);
    tson::output_archive::finishNode(a2);
  }
}
