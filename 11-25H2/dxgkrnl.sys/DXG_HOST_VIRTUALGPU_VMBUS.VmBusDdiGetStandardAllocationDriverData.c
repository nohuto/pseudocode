/*
 * XREFs of ?VmBusDdiGetStandardAllocationDriverData@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiGetStandardAllocationDriverData(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  unsigned int v5; // ecx
  unsigned int v6; // r12d
  int *v7; // rbx
  __int64 v8; // rcx
  char v9; // r15
  __int64 v10; // r14
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *v11; // rax
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rcx
  int StandardAllocationDriverData; // eax
  __int64 v19; // rax
  const wchar_t *v20; // r9
  int v21; // eax
  D3DKMDT_SHAREDPRIMARYSURFACEDATA *pCreateSharedPrimarySurfaceData; // rax
  _BYTE v23[24]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v24[24]; // [rsp+70h] [rbp-11h] BYREF
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v25; // [rsp+88h] [rbp+7h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v24,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2967;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      2967LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
    return 0;
  }
  v3 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>((__int64)a1);
  v4 = v3;
  if ( !v3 )
  {
    goto LABEL_72;
  }
  if ( v3[9] >= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 296LL) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2973;
    goto LABEL_3;
  }
  v5 = v3[7] + 36;
  if ( v3[7] >= 0xFFFFFFDC
    || (v6 = v5 + v3[8], v6 < v5)
    || (v7 = (int *)operator new[](v6, 0x4B677844u, POOL_FLAG_NON_PAGED)) == 0LL )
  {
LABEL_72:
    v9 = 0;
    goto LABEL_73;
  }
  v8 = *((_QWORD *)a1 + 10);
  memset(&v25, 0, sizeof(v25));
  v9 = 1;
  v10 = *(_QWORD *)(v8 + 16);
  v25.StandardAllocationType = v4[6];
  v25.PhysicalAdapterIndex = v4[9];
  switch ( v4[6] )
  {
    case 1:
      v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10);
      if ( !v4[11] || !v11->Width || (v15 = v4[12]) == 0 || v15 > 199 || !v4[13] || !v4[14] || v4[15] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3065;
        goto LABEL_70;
      }
      break;
    case 2:
      v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10);
      if ( !v4[11] || !v11->Width || v4[13] || (v14 = v4[12]) == 0 || v14 > 199 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3024;
        goto LABEL_70;
      }
      break;
    case 3:
      v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10);
      if ( !v4[11] || !v11->Width || v4[12] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3006;
        goto LABEL_70;
      }
      break;
    case 4:
      v11 = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v4 + 10);
      if ( !v4[11]
        || !v11->Width
        || (v12 = v4[13]) == 0
        || v12 > 8
        || v4[15]
        || (v13 = v4[12]) == 0 && v12 != 7
        || v13 > 199
        || v4[14] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3045;
        goto LABEL_70;
      }
      break;
    default:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3076;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid standard allocation type",
        3076LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_70:
      *v7 = -1073741811;
      goto LABEL_71;
  }
  v25.pCreateSharedPrimarySurfaceData = v11;
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v23,
    (struct DXGADAPTER *)v10,
    1);
  if ( *(_DWORD *)(v10 + 200) == 1 )
  {
    if ( v4[7] || (v17 = 0LL, v4[8]) )
    {
      StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(
                                       *(ADAPTER_RENDER **)(v10 + 3176),
                                       &v25,
                                       v16);
      *v7 = StandardAllocationDriverData;
      if ( StandardAllocationDriverData < 0 )
      {
        WdLogSingleEntry1(2LL, StandardAllocationDriverData);
        WdLogGlobalForLineNumber = 3097;
        goto LABEL_50;
      }
      v17 = (unsigned int)v4[7];
      if ( v25.AllocationPrivateDriverDataSize > (unsigned int)v17 || v25.ResourcePrivateDriverDataSize > v4[8] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3104;
        *v7 = -1073741811;
        goto LABEL_44;
      }
      v25.AllocationPrivateDriverDataSize = v4[7];
      if ( (_DWORD)v17 )
      {
        v25.pAllocationPrivateDriverData = v7 + 9;
      }
    }
    else
    {
      v25.AllocationPrivateDriverDataSize = 0;
    }
    v25.ResourcePrivateDriverDataSize = v4[8];
    if ( v25.ResourcePrivateDriverDataSize )
    {
      v25.pResourcePrivateDriverData = (char *)v7 + v17 + 36;
    }
    v21 = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(*(ADAPTER_RENDER **)(v10 + 3176), &v25, v16);
    *v7 = v21;
    if ( v21 >= 0 )
    {
      v7[1] = v25.AllocationPrivateDriverDataSize;
      v7[2] = v25.ResourcePrivateDriverDataSize;
      switch ( v25.StandardAllocationType )
      {
        case D3DKMDT_STANDARDALLOCATION_SHAREDPRIMARYSURFACE:
          goto LABEL_67;
        case D3DKMDT_STANDARDALLOCATION_SHADOWSURFACE:
          *(_OWORD *)(v7 + 3) = *(_OWORD *)v25.pCreateSharedPrimarySurfaceData;
          goto LABEL_44;
        case D3DKMDT_STANDARDALLOCATION_STAGINGSURFACE:
          pCreateSharedPrimarySurfaceData = v25.pCreateSharedPrimarySurfaceData;
          *(_QWORD *)(v7 + 3) = *(_QWORD *)v25.pCreateSharedPrimarySurfaceData;
          v7[5] = pCreateSharedPrimarySurfaceData->Format;
          goto LABEL_44;
        case D3DKMDT_STANDARDALLOCATION_GDISURFACE:
LABEL_67:
          *(D3DKMDT_SHAREDPRIMARYSURFACEDATA *)(v7 + 3) = *v25.pCreateSharedPrimarySurfaceData;
          goto LABEL_44;
      }
      WdLogSingleEntry0(2LL);
      v19 = 3145LL;
      v20 = L"Invalid standard allocation type";
      WdLogGlobalForLineNumber = 3145;
      goto LABEL_51;
    }
    WdLogSingleEntry1(2LL, v21);
    WdLogGlobalForLineNumber = 3124;
LABEL_50:
    v19 = *v7;
    v20 = L"DdiGetStandardAllocationDriverData failed: 0x%I64x";
LABEL_51:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, v19, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_44;
  }
  *v7 = -1073741130;
LABEL_44:
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
LABEL_71:
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v7, v6);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
LABEL_73:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
  return v9;
}
