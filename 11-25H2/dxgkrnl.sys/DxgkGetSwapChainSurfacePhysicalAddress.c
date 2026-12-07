/*
 * XREFs of DxgkGetSwapChainSurfacePhysicalAddress
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?GetClientSurfacePhysicalAddress@DXGSWAPCHAIN@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetSwapChainSurfacePhysicalAddress(ULONG64 a1)
{
  const volatile void *v2; // rdx
  NTSTATUS v3; // eax
  int ClientSurfacePhysicalAddress; // ebx
  struct DXGSWAPCHAIN *v5; // rsi
  int v6; // eax
  volatile void *v8; // rcx
  __int128 Destination; // [rsp+30h] [rbp-C8h] BYREF
  PVOID Object[2]; // [rsp+40h] [rbp-B8h] BYREF
  PVOID v11; // [rsp+50h] [rbp-A8h] BYREF
  struct DXGDEVICE *v12; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v13[128]; // [rsp+60h] [rbp-98h] BYREF

  Destination = 0LL;
  v2 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v2, 0x10uLL);
  Object[0] = 0LL;
  v3 = ObReferenceObjectByHandle((HANDLE)Destination, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, Object, 0LL);
  ClientSurfacePhysicalAddress = v3;
  v11 = Object[0];
  if ( v3 >= 0 )
  {
    v5 = *(struct DXGSWAPCHAIN **)Object[0];
    v12 = 0LL;
    DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v13, v5, 0, 1);
    v6 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v13, &v12, 1, 0);
    ClientSurfacePhysicalAddress = v6;
    if ( v6 >= 0 )
    {
      ClientSurfacePhysicalAddress = DXGSWAPCHAIN::GetClientSurfacePhysicalAddress(
                                       v5,
                                       (union _LARGE_INTEGER *)&Destination + 1);
      if ( ClientSurfacePhysicalAddress < 0 )
      {
        Object[1] = 0LL;
        *((_QWORD *)&Destination + 1) = 0LL;
      }
      v8 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v8 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v8, (char *)&Destination + 8, 8uLL);
    }
    else
    {
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 1516;
    }
    DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v13);
  }
  else
  {
    WdLogSingleEntry2(3LL, Destination, v3);
    WdLogGlobalForLineNumber = 1504;
  }
  NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v11);
  return (unsigned int)ClientSurfacePhysicalAddress;
}
