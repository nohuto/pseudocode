/*
 * XREFs of ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callees:
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 */

struct DXGDEVICE *__fastcall DXGPROCESS::GetVirtualGpuDevice(DXGPROCESS *this, struct ADAPTER_RENDER *a2)
{
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  DXGADAPTER *v5; // rcx
  int v6; // eax
  char *v8; // rbx
  int Device; // eax
  unsigned int v10; // [rsp+78h] [rbp+10h] BYREF

  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(this, *(_DWORD *)(*((_QWORD *)a2 + 2) + 240LL));
  if ( !RenderAdapterInfo )
  {
    v5 = (DXGADAPTER *)*((_QWORD *)a2 + 2);
    v10 = 0;
    v6 = DXGADAPTER::CreateHandle(v5, this, &v10);
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 3123;
      return 0LL;
    }
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(this, *(_DWORD *)(*((_QWORD *)a2 + 2) + 240LL));
  }
  v8 = (char *)RenderAdapterInfo + 72;
  if ( !*((_QWORD *)RenderAdapterInfo + 9) )
  {
    Device = ADAPTER_RENDER::CreateDevice(
               *((DXGADAPTER ***)RenderAdapterInfo + 10),
               (DXGDEVICE **)RenderAdapterInfo + 9,
               0,
               3,
               0LL,
               0,
               0,
               0,
               0LL,
               0LL,
               1);
    if ( Device < 0 )
    {
      WdLogSingleEntry1(3LL, Device);
      WdLogGlobalForLineNumber = 3145;
      return 0LL;
    }
  }
  return *(struct DXGDEVICE **)v8;
}
