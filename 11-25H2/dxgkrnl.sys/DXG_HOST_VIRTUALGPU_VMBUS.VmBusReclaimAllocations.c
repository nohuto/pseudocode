/*
 * XREFs of ?VmBusReclaimAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkReclaimAllocations2
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusReclaimAllocations(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  unsigned __int64 v4; // rdx
  __int64 v5; // rbx
  __int128 *v6; // rsi
  __int64 v7; // r14
  unsigned int v8; // r12d
  unsigned __int64 v9; // r8
  int v10; // eax
  struct _D3DKMT_RECLAIMALLOCATIONS2 v11; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v12[24]; // [rsp+78h] [rbp-1h] BYREF
  __int128 v13; // [rsp+90h] [rbp+17h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v5 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
    if ( v5 )
    {
      v6 = &v13;
      LODWORD(v7) = -1073741811;
      v13 = 0LL;
      memset(&v11, 0, sizeof(v11));
      v8 = 16;
      v9 = *(unsigned int *)(v5 + 32);
      if ( (_DWORD)v9
        && (v4 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v9,
            ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v9 >= 4) )
      {
        if ( !*(_BYTE *)(v5 + 37)
          || (unsigned int)v9 <= 1
          || (v8 = 4 * v9 + 12, (v6 = (__int128 *)operator new[](v8, 0x4B677844u, POOL_FLAG_NON_PAGED)) != 0LL) )
        {
          *(_QWORD *)&v11.hPagingQueue = *(_QWORD *)(v5 + 28);
          if ( *(_BYTE *)(v5 + 36) )
          {
            v11.pResources = (D3DKMT_HANDLE *)(v5 + 40);
          }
          else
          {
            v11.HandleList = (const D3DKMT_HANDLE *)(v5 + 40);
          }
          if ( *(_BYTE *)(v5 + 37) )
          {
            v11.pDiscarded = (BOOL *)v6 + 3;
          }
          v10 = DxgkReclaimAllocations2(&v11, v4, v9);
          v7 = v10;
          if ( v10 < 0 )
          {
            WdLogSingleEntry1(2LL, v10);
            WdLogGlobalForLineNumber = 1679;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DxgkReclaimAllocations failed: 0x%I64x",
              v7,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1654;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for reclaim results",
            1654LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v7) = -1073741801;
        }
      }
      else
      {
        WdLogSingleEntry0(2LL, v4);
        WdLogGlobalForLineNumber = 1644;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size", 1644LL, 0LL, 0LL, 0LL, 0LL);
      }
      *((_DWORD *)v6 + 2) = v7;
      *(_QWORD *)v6 = v11.PagingFenceValue;
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v6, v8);
      if ( v6 != &v13 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
      }
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1631;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1631LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
}
