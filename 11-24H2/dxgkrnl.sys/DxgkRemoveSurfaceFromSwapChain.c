/*
 * XREFs of DxgkRemoveSurfaceFromSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RemoveSurface@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_REMOVESURFACEFROMSWAPCHAIN@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqpq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkRemoveSurfaceFromSwapChain(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS v7; // eax
  int v8; // edi
  struct _KTHREAD ***v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r8
  struct DXGSWAPCHAIN *v12; // rsi
  char v13; // r9
  __int64 v14; // r8
  PVOID *Object; // [rsp+20h] [rbp-118h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-110h]
  int v17; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-E0h]
  char v19; // [rsp+60h] [rbp-D8h]
  PVOID v20; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v21; // [rsp+70h] [rbp-C8h] BYREF
  struct _D3DKMT_REMOVESURFACEFROMSWAPCHAIN Destination; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE v23[128]; // [rsp+A0h] [rbp-98h] BYREF

  v3 = (const volatile void *)a1;
  v17 = -1;
  v18 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2200;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2200);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2200);
  memset(&Destination, 0, sizeof(Destination));
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x20uLL);
  if ( Destination.bProducer )
  {
    v20 = 0LL;
    v7 = ObReferenceObjectByHandle(Destination.hNtSwapChain, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v20, 0LL);
    v8 = v7;
    v9 = (struct _KTHREAD ***)v20;
    v21 = v20;
    if ( v7 >= 0 )
    {
      v12 = *(struct DXGSWAPCHAIN **)v20;
      v20 = 0LL;
      DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v23, v12, 1, 1);
      if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
      {
        v13 = *((_DWORD *)v12 + 59) != 0;
      }
      else
      {
        v13 = 0;
      }
      v8 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v23, (struct DXGDEVICE **)&v20, 1, v13);
      if ( v8 >= 0 )
      {
        v8 = DXGSWAPCHAIN::RemoveSurface(*v9, &Destination);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
      {
        LODWORD(HandleInformation) = Destination.bProducer;
        LODWORD(Object) = v8;
        McTemplateK0pqqpq_EtwWriteTransfer(
          Destination.bProducer,
          &EventIndirectSwapChainRemoveSurface,
          v14,
          v12,
          Object,
          HandleInformation,
          Destination.hNtSurfaceHandle,
          Destination.BufferIdx);
      }
      DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v23);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)Destination.hNtSwapChain, v7);
      WdLogGlobalForLineNumber = 1012;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v21);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v17);
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 997;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RemoveSurface is not allowed for consumer",
      997LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v17);
      }
    }
    return 3221225485LL;
  }
}
