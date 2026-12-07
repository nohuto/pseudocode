/*
 * XREFs of _lambda_4aee4e3c3b6852573b2bc11bacb01f77_::__lambda_4aee4e3c3b6852573b2bc11bacb01f77_
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@Z
 *     _CLauncherTipContextMenu::_ExecuteCommand_::_1_::dtor$9
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4aee4e3c3b6852573b2bc11bacb01f77__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::_CSimpleRunnableTaskParam__lambda_4aee4e3c3b6852573b2bc11bacb01f77__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____
 * Callees:
 *     ??1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_4aee4e3c3b6852573b2bc11bacb01f77_::__lambda_4aee4e3c3b6852573b2bc11bacb01f77_(__int64 a1)
{
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((volatile signed __int32 **)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
