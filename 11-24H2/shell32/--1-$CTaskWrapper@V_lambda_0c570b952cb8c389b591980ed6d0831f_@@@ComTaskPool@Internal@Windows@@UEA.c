/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1804C9364
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804C9670 (--_E-$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804C96B0 (--_G-$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1804CA988 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0c570b952cb8c389b591980ed6d0831f_>::~CTaskWrapper<_lambda_0c570b952cb8c389b591980ed6d0831f_>(
        __int64 a1)
{
  __int64 result; // rax

  result = wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
             a1 + 32,
             0LL);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
