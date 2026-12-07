/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PEBUtagRECT@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v3);
  CLauncherTipContextMenu::_ExecuteShutdownCommand(v2, (__int64)&v3, a1 + 40);
}
