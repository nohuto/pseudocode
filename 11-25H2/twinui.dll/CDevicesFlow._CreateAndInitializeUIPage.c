/*
 * XREFs of ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z
 * Callers:
 *     ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 * Callees:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z
 */

__int64 __fastcall CDevicesFlow::_CreateAndInitializeUIPage(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v7; // ebx
  HWND v8; // r8
  struct IImmersiveMonitor *v9; // rdx
  bool v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  if ( a2 != 8
    || (result = CDevicesFlow::_CreateAndInitializeProjectPage((CDevicesFlow *)a1, &v10), (int)result >= 0) && v10 )
  {
    v7 = *(_DWORD *)(a1 + 80);
    v8 = *(HWND *)(a1 + 264);
    v9 = *(struct IImmersiveMonitor **)(a1 + 328);
    *(_DWORD *)(a1 + 80) = a2;
    result = CFlowBase::_BaseStartFlowHelper((CFlowBase *)(a1 + 32), v9, v8, a4, &stru_180444CB0);
    *(_DWORD *)(a1 + 80) = v7;
  }
  return result;
}
