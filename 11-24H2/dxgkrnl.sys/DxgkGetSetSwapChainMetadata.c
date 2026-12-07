/*
 * XREFs of DxgkGetSetSwapChainMetadata
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetSetSwapChainMetadata(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  NTSTATUS v5; // eax
  int SetMetaDataInternal; // edi
  PVOID v7; // r14
  volatile void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]
  char v14; // [rsp+40h] [rbp-38h]
  struct _D3DKMT_GETSETSWAPCHAINMETADATA Destination; // [rsp+48h] [rbp-30h] BYREF
  PVOID Object; // [rsp+88h] [rbp+10h] BYREF

  v12 = -1;
  v13 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2121;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2121);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v12, 2121);
  memset(&Destination, 0, sizeof(Destination));
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x28uLL);
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(Destination.hNtSwapChain, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &Object, 0LL);
  SetMetaDataInternal = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Destination.hNtSwapChain, v5);
    WdLogGlobalForLineNumber = 1489;
  }
  else
  {
    v7 = Object;
    SetMetaDataInternal = SwapChainGetSetMetaDataInternal(*(struct DXGSWAPCHAIN **)Object, &Destination, 0, 1);
    if ( SetMetaDataInternal >= 0 )
    {
      v8 = (volatile void *)(a1 + 32);
      if ( a1 + 32 >= MmUserProbeAddress )
      {
        v8 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v8, &Destination.DataCopied, 4uLL);
    }
    ObfDereferenceObject(v7);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v12);
  }
  return (unsigned int)SetMetaDataInternal;
}
