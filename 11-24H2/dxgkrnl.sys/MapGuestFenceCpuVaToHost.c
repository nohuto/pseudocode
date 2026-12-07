/*
 * XREFs of ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 * Callers:
 *     ?CreatePagingQueue@DXGDEVICE@@QEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@PEAPEAVDXGPAGINGQUEUE@@@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?InitializeOnHost@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?VmBusSendOpenSyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@IU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapGuestFenceCpuVaToHost(unsigned __int64 a1, void **a2, unsigned __int64 *a3, unsigned int *a4)
{
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v9; // eax
  __int64 v10; // rdi
  _MDL *Mdl; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  NTSTATUS v17; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v18; // rax
  ULONG_PTR Length; // [rsp+98h] [rbp+48h] BYREF
  PVOID VirtualAddress; // [rsp+A0h] [rbp+50h] BYREF

  Length = 4096LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  VirtualAddress = 0LL;
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(a1, (__int64)a2);
  v9 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, ULONG_PTR *, int, int))VirtualMemoryInterface)(
         -1LL,
         &VirtualAddress,
         0LL,
         &Length,
         8392704,
         4);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 15794;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate virtual memory, returning 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v10;
  }
  Mdl = IoAllocateMdl(0LL, Length, 0, 0, 0LL);
  if ( !Mdl )
  {
    LODWORD(v10) = -1073741801;
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 15801;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for CPU visible buffer, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_12:
    if ( VirtualAddress )
    {
      v18 = DxgkGetVirtualMemoryInterface(v13, v12);
      (*((void (__fastcall **)(__int64, PVOID *, ULONG_PTR *, __int64))v18 + 2))(
        -1LL,
        &VirtualAddress,
        &Length,
        0x8000LL);
    }
    return (unsigned int)v10;
  }
  v14 = 0;
  v15 = a1 >> 12;
  if ( (Length & 0xFFFFFFFFFFFFF000uLL) != 0 )
  {
    v16 = 0LL;
    do
    {
      ++v14;
      *((_QWORD *)&Mdl[1].Next + v16) = v15++;
      v16 = v14;
    }
    while ( v14 < Length >> 12 );
  }
  v17 = MmRotatePhysicalView(VirtualAddress, &Length, Mdl, MmToFrameBufferNoCopy, 0LL, 0LL);
  v10 = v17;
  if ( v17 >= 0 )
  {
    *a2 = VirtualAddress;
    *a3 = a1;
    *a4 = 0;
  }
  else
  {
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 15816;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"MmRotatePhysicalView failed 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  IoFreeMdl(Mdl);
  if ( (int)v10 < 0 )
  {
    goto LABEL_12;
  }
  return (unsigned int)v10;
}
