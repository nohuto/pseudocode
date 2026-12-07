/*
 * XREFs of ?VmBusSendUpdateAllocationProperty@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBVDXGPROCESS@@PEBVDXGPAGINGQUEUE@@PEBVDXGALLOCATION@@PEAUD3DDDI_UPDATEALLOCPROPERTY@@@Z
 * Callers:
 *     DxgkUpdateAllocationProperty
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUpdateAllocationProperty(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        const struct DXGPROCESS *a2,
        const struct DXGPAGINGQUEUE *a3,
        const struct DXGALLOCATION *a4,
        struct D3DDDI_UPDATEALLOCPROPERTY *a5)
{
  __int64 v9; // rcx
  int v11; // r8d
  int v12; // edx
  int v13; // eax
  __int128 v14; // xmm0
  int v15; // edi
  unsigned int v16; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  int v18; // [rsp+78h] [rbp-90h]
  char v19; // [rsp+7Ch] [rbp-8Ch] BYREF
  UINT64 v20; // [rsp+188h] [rbp+80h] BYREF
  int v21; // [rsp+190h] [rbp+88h]

  v18 = 0;
  v17 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v17, this, 0x40u, 0LL, 0LL, 0LL);
  v9 = v17;
  if ( (_QWORD)v17 )
  {
    v11 = *((_DWORD *)a4 + 5);
    v12 = *((_DWORD *)a3 + 7);
    v13 = *((_DWORD *)a2 + 122);
    *(_QWORD *)v17 = 0LL;
    *(_DWORD *)(v9 + 20) = 0;
    *(_BYTE *)(v9 + 12) = 0;
    *(_DWORD *)(v9 + 12) &= 0x1FFu;
    *(_DWORD *)(v9 + 8) = v13;
    *(_DWORD *)(v9 + 16) = 56;
    v14 = *(_OWORD *)&a5->hPagingQueue;
    v16 = 16;
    *(_OWORD *)(v9 + 24) = v14;
    *(_OWORD *)(v9 + 40) = *(_OWORD *)&a5->Flags.0;
    *(_QWORD *)(v9 + 56) = *(_QWORD *)&a5->0;
    *(_DWORD *)(v9 + 24) = v12;
    *(_DWORD *)(v9 + 28) = v11;
    v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v17,
            (char *)&v20,
            &v16);
    if ( v15 < 0 || (v15 = -1073741823, v16 < 0x10) || (v15 = v21, v21 < 0) )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 9799;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendUpdateAllocationProperty failed: 0x%I64x",
        v15,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      a5->PagingFenceValue = v20;
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v17);
    return (unsigned int)v15;
  }
  else
  {
    if ( *((_QWORD *)&v17 + 1) )
    {
      if ( *((char **)&v17 + 1) != &v19 )
      {
        ExFreePoolWithTag(*((PVOID *)&v17 + 1), 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
