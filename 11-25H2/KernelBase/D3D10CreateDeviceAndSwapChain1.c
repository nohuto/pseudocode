/*
 * XREFs of D3D10CreateDeviceAndSwapChain1 @ 0x1801950D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D10CreateDeviceAndSwapChain1(
        IDXGIAdapter *pAdapter,
        D3D10_DRIVER_TYPE DriverType,
        HMODULE Software,
        UINT Flags,
        D3D10_FEATURE_LEVEL1 HardwareLevel,
        UINT SDKVersion,
        DXGI_SWAP_CHAIN_DESC *pSwapChainDesc,
        IDXGISwapChain **ppSwapChain,
        ID3D10Device1 **ppDevice)
{
  if ( ppSwapChain )
    *ppSwapChain = 0LL;
  if ( ppDevice )
    *ppDevice = 0LL;
  return -2147024769;
}
