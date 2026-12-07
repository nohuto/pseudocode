/*
 * XREFs of ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z
 */

__int64 __fastcall CDevicesFlow::CreateUIPageForConfiguration(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  *(_BYTE *)(a1 + 296) = 0;
  return CDevicesFlow::_CreateAndInitializeUIPage(a1 - 24, a2, a3, a4);
}
