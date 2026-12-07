/*
 * XREFs of ?VmBusSendQueryAllocationResidency@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@@Z
 * Callers:
 *     ?QueryAllocationResidency@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAllocationResidency(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        char a4,
        struct _D3DKMT_QUERYALLOCATIONRESIDENCY *a5)
{
  unsigned int v7; // r8d
  __int64 AllocationCount; // rdx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  __int64 v12; // rbx
  UINT v13; // eax
  int Count; // esi
  _EX_RUNDOWN_REF *v15; // r15
  D3DKMT_HANDLE hResource; // r8d
  D3DKMT_HANDLE Ptr_high; // ecx
  UINT i; // r12d
  unsigned int *v19; // rdx
  unsigned int v20; // r8d
  UINT v21; // ebx
  UINT v22; // r12d
  D3DKMT_ALLOCATIONRESIDENCYSTATUS *pResidencyStatus; // rax
  D3DKMT_ALLOCATIONRESIDENCYSTATUS *v24; // rcx
  unsigned int Destination; // [rsp+54h] [rbp-1C4h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-1C0h] BYREF
  UINT v28; // [rsp+5Ch] [rbp-1BCh]
  _EX_RUNDOWN_REF *v29; // [rsp+60h] [rbp-1B8h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-1B0h]
  _EX_RUNDOWN_REF *v31[2]; // [rsp+70h] [rbp-1A8h] BYREF
  struct DXGPROCESS *v32; // [rsp+80h] [rbp-198h]
  unsigned __int64 v33; // [rsp+88h] [rbp-190h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v34; // [rsp+90h] [rbp-188h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v35; // [rsp+98h] [rbp-180h]
  _BYTE v36[32]; // [rsp+A0h] [rbp-178h] BYREF
  __int128 v37; // [rsp+C0h] [rbp-158h] BYREF
  int v38; // [rsp+D0h] [rbp-148h]

  v32 = a2;
  v34 = this;
  v35 = this;
  v7 = 56;
  AllocationCount = a5->AllocationCount;
  if ( (a5->hResource == 0) == ((_DWORD)AllocationCount == 0) )
  {
    WdLogSingleEntry0(2LL, AllocationCount, 56LL);
    v9 = 11572LL;
    v10 = L"Invalid resource and allocation count";
LABEL_3:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( (_DWORD)AllocationCount )
  {
    if ( (unsigned __int64)(4 * AllocationCount) > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(2LL, AllocationCount, 56LL);
      v9 = 11579LL;
    }
    else
    {
      if ( (unsigned int)(4 * AllocationCount + 56) >= 0x38 )
      {
        v7 = 4 * AllocationCount + 56;
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL, AllocationCount, 56LL);
      v9 = 11584LL;
    }
    v10 = L"Math overflow";
    goto LABEL_3;
  }
LABEL_8:
  v37 = 0LL;
  v38 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v37, this, v7, 0LL, 0LL, 0LL);
  v12 = v37;
  if ( !(_QWORD)v37 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 11593;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGKVMB_COMMAND_QUERYALLOCATIONRESIDENCY",
      11593LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v37);
    return 3221225495LL;
  }
  *(_QWORD *)v37 = 0LL;
  *(_DWORD *)(v12 + 8) = 0;
  *(_BYTE *)(v12 + 12) = 0;
  *(_DWORD *)(v12 + 12) &= 0x1FFu;
  *(_QWORD *)(v12 + 16) = 41LL;
  *(_DWORD *)(v12 + 8) = *((_DWORD *)a2 + 122);
  *(_DWORD *)(v12 + 24) = *((_DWORD *)a3 + 118);
  *(_DWORD *)(v12 + 40) = a5->AllocationCount;
  v13 = 1;
  if ( !a5->hResource )
  {
    v13 = a5->AllocationCount;
  }
  v28 = v13;
  Count = -1073741811;
  LODWORD(v29) = -1073741811;
  v30 = 4 * v13 + 4;
  v27 = (4 * v13 + 11) & 0xFFFFFFF8;
  v15 = (_EX_RUNDOWN_REF *)operator new[](v27, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v31[1] = v15;
  if ( v15 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v36, (struct _KTHREAD **)a2);
    hResource = a5->hResource;
    if ( hResource )
    {
      DXGPROCESS::GetResourceUnsafe((__int64)a2, (DXGRESOURCEREFERENCE *)&v29, hResource);
      if ( !v29 || (Ptr_high = HIDWORD(v29[2].Ptr)) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 11624;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid resource handle",
          11624LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v29);
LABEL_22:
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
        goto LABEL_45;
      }
      a5->hResource = Ptr_high;
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v29);
    }
    else
    {
      for ( i = 0; i < a5->AllocationCount; ++i )
      {
        Destination = 0;
        v33 = 4LL * i;
        v19 = (unsigned int *)&a5->phAllocationList[v33 / 4];
        if ( a4 )
        {
          if ( (unsigned __int64)v19 >= MmUserProbeAddress )
          {
            v19 = (unsigned int *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(&Destination, v19, 4uLL);
          v20 = Destination;
        }
        else
        {
          v20 = *v19;
          Destination = *v19;
        }
        DXGPROCESS::GetAllocationUnsafe((__int64)v32, (DXGALLOCATIONREFERENCE *)v31, v20);
        if ( !v31[0] || (v31[0][16].Count & 4) == 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 11657;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid allocation handle",
            11657LL,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v31);
          goto LABEL_22;
        }
        *(_DWORD *)(v33 + v12 + 56) = HIDWORD(v31[0][2].Ptr);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v31);
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
    Count = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
              (struct _KTHREAD **)v34,
              (struct DXGVMBUSMESSAGE *)&v37,
              (char *)v15,
              &v27);
    if ( Count >= 0 )
    {
      Count = -1073741823;
      if ( v27 >= v30 )
      {
        Count = v15->Count;
        if ( SLODWORD(v15->Count) >= 0 )
        {
          v21 = 0;
          v22 = v28;
          while ( v21 < v22 )
          {
            pResidencyStatus = a5->pResidencyStatus;
            if ( a4 )
            {
              v24 = &pResidencyStatus[v21];
              if ( (unsigned __int64)v24 >= MmUserProbeAddress )
              {
                v24 = (D3DKMT_ALLOCATIONRESIDENCYSTATUS *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(v24, (char *)&v15->Ptr + 4 * v21 + 4, 4uLL);
            }
            else
            {
              pResidencyStatus[v21] = *((D3DKMT_ALLOCATIONRESIDENCYSTATUS *)&v15->Ptr + v21 + 1);
            }
            ++v21;
          }
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 11612;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate D3DKMT_ALLOCATIONRESIDENCYSTATUS",
      11612LL,
      0LL,
      0LL,
      0LL,
      0LL);
    Count = -1073741801;
  }
LABEL_45:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
  if ( Count < 0 )
  {
    WdLogSingleEntry1(2LL, Count);
    WdLogGlobalForLineNumber = 11710;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendQueryAllocationResidency failed: 0x%I64x",
      Count,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v37);
  return (unsigned int)Count;
}
