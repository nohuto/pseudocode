/*
 * XREFs of ?UpdateActiveVPRAfterMove@VIDMM_SEGMENT@@QEAAJXZ
 * Callers:
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?CheckLowestAddress@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?EvictAllReclaimedAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEBAJXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_SEGMENT::UpdateActiveVPRAfterMove(VIDMM_SEGMENT *this)
{
  __int64 v1; // r14
  int v2; // esi
  _QWORD **v3; // r14
  unsigned __int64 v4; // r15
  int v5; // r8d
  unsigned __int64 v6; // r12
  _QWORD *v8; // rdi
  unsigned __int64 *v9; // rdx
  unsigned __int64 v10; // r8
  UINT v11; // eax
  UINT v12; // ecx
  __int64 v13; // rax
  unsigned __int64 *v14; // rcx
  SIZE_T v15; // rdx
  SIZE_T v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  void (*v19)(void *); // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  bool v23; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-11h] BYREF
  struct _DXGKARG_SETVIDEOPROTECTEDREGION v25; // [rsp+60h] [rbp-9h] BYREF

  v1 = *((_QWORD *)this + 26);
  v2 = 0;
  v24 = 0LL;
  v3 = (_QWORD **)(v1 + 80);
  v4 = *((_QWORD *)this + 58);
  v5 = 0;
  v6 = *((_QWORD *)this + 57);
  v23 = 0;
  v8 = *v3;
  if ( *v3 != v3 )
  {
    do
    {
      v9 = v8 - 5;
      v8 = (_QWORD *)*v8;
      if ( *v9 + v9[1] > v6 )
      {
        if ( *v9 >= v4 )
        {
          break;
        }
        if ( (unsigned __int8)(*((_BYTE *)v9 + 56) - 3) <= 1u )
        {
          v5 = VIDMM_SEGMENT::CheckLowestAddress(this, (struct VIDMM_PHYSICAL_ALLOC *)v9[2], &v23, &v24);
          if ( v5 < 0 )
          {
            break;
          }
        }
      }
    }
    while ( v8 != v3 );
    if ( v5 == -1073741823 )
    {
      v10 = *((_QWORD *)this + 57);
      v24 = v10 & ~*((_QWORD *)this + 55);
      if ( v24 > v10 )
      {
        v11 = *((unsigned __int16 *)this + 210);
        *(_QWORD *)&v25.VprIndex = 0LL;
        v25.PhysicalAdapterIndex = v11;
        v12 = VIDMM_SEGMENT::DriverId(this);
        v25.CurrentSize = *((_QWORD *)this + 59);
        v13 = *((_QWORD *)this + 58);
        v25.SegmentIndex = v12;
        v14 = (unsigned __int64 *)(*((_QWORD *)this + 3) + 41144LL);
        v25.NewSize = v13 - v15;
        *((_QWORD *)this + 59) = v13 - v15;
        v25.CurrentStartOffset = v16;
        v25.NewStartOffset = v15;
        *((_QWORD *)this + 57) = v15;
        if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems(v14) )
        {
          if ( (byte_140082201 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)"h", v18, 24);
          }
          KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 3) + 41192LL), Executive, 0, 0, 0LL);
        }
        VIDMM_PHYSICAL_ADAPTER::EvictAllReclaimedAllocation(*((VIDMM_PHYSICAL_ADAPTER **)this + 4));
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 3), *((unsigned __int16 *)this + 210), v19);
        VIDMM_SEGMENT::CheckFreeVPRReserve(this, &v25);
        v2 = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
               *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 3176LL),
               &v25);
        if ( v2 < 0 && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 195;
        }
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0qqqxxp_EtwWriteTransfer(
            *(_QWORD *)(*((_QWORD *)this + 3) + 24LL),
            v20,
            v21,
            v25.PhysicalAdapterIndex,
            v25.SegmentIndex,
            v25.VprIndex,
            v25.NewStartOffset,
            v25.NewSize,
            *(_QWORD *)(*((_QWORD *)this + 3) + 24LL));
        }
      }
    }
  }
  return (unsigned int)v2;
}
