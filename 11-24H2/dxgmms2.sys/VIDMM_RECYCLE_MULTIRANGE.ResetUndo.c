/*
 * XREFs of ?ResetUndo@VIDMM_RECYCLE_MULTIRANGE@@QEAAJXZ
 * Callers:
 *     ?ResetUndo@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?Map@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAX_K0H@Z
 *     ?Unmap@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 *     VidMmAllocateVirtualMemoryFromPartition
 */

__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::ResetUndo(VIDMM_RECYCLE_MULTIRANGE *this)
{
  int v1; // ebp
  unsigned __int64 v2; // r8
  int v3; // edi
  VIDMM_RECYCLE_MULTIRANGE *v4; // rbx
  int v5; // esi
  int v6; // edx
  __int64 CurrentPartitionHandle; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int VirtualMemoryFromPartition; // eax
  int v11; // eax
  VIDMM_RECYCLE_MULTIRANGE *v12; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)this + 5) - *((_QWORD *)this + 6);
  v3 = 0;
  v12 = 0LL;
  v4 = this;
  v13 = v2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    v2 = v13;
    WdLogGlobalForLineNumber = 4184;
  }
  if ( !*((_BYTE *)v4 + 153) )
  {
    v5 = 1028;
    v6 = **(_DWORD **)(*((_QWORD *)v4 + 10) + 32LL);
    if ( (unsigned int)(v6 - 3) > 3 )
    {
      v12 = (VIDMM_RECYCLE_MULTIRANGE *)*((_QWORD *)v4 + 6);
      v11 = 4;
      if ( v6 != 2 )
      {
        v11 = 1028;
      }
      v5 = v11;
    }
    else
    {
      if ( v6 != 3 )
      {
        v5 = 4;
      }
      VIDMM_RECYCLE_MULTIRANGE::Map(v4, 0LL, v2, 1u);
      if ( *((_BYTE *)v4 + 152) && (this = (VIDMM_RECYCLE_MULTIRANGE *)*((_QWORD *)v4 + 20)) != 0LL )
      {
        this = (VIDMM_RECYCLE_MULTIRANGE *)((char *)this + *((_QWORD *)v4 + 21));
        v1 = 1;
        v12 = this;
      }
      else
      {
        v3 = -1071775472;
      }
      if ( v3 < 0 )
      {
LABEL_15:
        if ( v3 != -1071775472 )
        {
          goto LABEL_16;
        }
        goto LABEL_21;
      }
    }
    CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
    if ( CurrentPartitionHandle == -1 )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      VirtualMemoryFromPartition = (*(__int64 (__fastcall **)(__int64, VIDMM_RECYCLE_MULTIRANGE **, _QWORD, unsigned __int64 *, int, int))VirtualMemoryInterface)(
                                     -1LL,
                                     &v12,
                                     0LL,
                                     &v13,
                                     0x1000000,
                                     v5);
    }
    else
    {
      VirtualMemoryFromPartition = VidMmAllocateVirtualMemoryFromPartition(
                                     CurrentPartitionHandle,
                                     (__int64)&v12,
                                     (__int64)&v13,
                                     0x1000000u,
                                     v5);
    }
    v3 = VirtualMemoryFromPartition;
    if ( VirtualMemoryFromPartition < 0 )
    {
      WdLogSingleEntry1(4LL, VirtualMemoryFromPartition);
      WdLogGlobalForLineNumber = 4239;
    }
    goto LABEL_15;
  }
  v3 = -1071775472;
LABEL_21:
  if ( (byte_140082241 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, (const EVENT_DESCRIPTOR *)"h", v2, 18);
  }
LABEL_16:
  if ( v1 )
  {
    VIDMM_RECYCLE_MULTIRANGE::Unmap(v4);
  }
  return (unsigned int)v3;
}
