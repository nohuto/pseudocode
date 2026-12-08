/*
 * XREFs of ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callers:
 *     ?DxgkCddQueryResourceInfoFromNtHandle@@YAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 *     DxgkQueryResourceInfoFromNtHandle
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>(
        __int64 a1,
        struct _D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdi
  ADAPTER_RENDER *v7; // r8
  __int64 v8; // rax
  _QWORD *v9; // rcx
  UINT v10; // edx
  UINT v11; // r8d
  __int64 v13; // rcx
  int v14; // eax
  int StandardAllocationDriverData; // eax
  __int64 v16; // r15
  UINT AllocationPrivateDriverDataSize; // edx
  UINT ResourcePrivateDriverDataSize; // ecx
  DXGSHAREDRESOURCE *v19; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v21; // [rsp+60h] [rbp-39h]
  int v22; // [rsp+68h] [rbp-31h]
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v23; // [rsp+70h] [rbp-29h] BYREF
  _DWORD v24[4]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+17h]

  if ( !a4 )
  {
    WdLogSingleEntry2(2LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 8324;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x",
      a1,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(a4 + 16);
  if ( !v6 )
  {
    WdLogSingleEntry3(3LL, a1, a4, -1073741811LL);
    WdLogGlobalForLineNumber = 8274;
    return 3221225485LL;
  }
  v7 = *(ADAPTER_RENDER **)(a1 + 16);
  v19 = 0LL;
  if ( *(ADAPTER_RENDER **)(v6 + 80) == v7
    && ((v8 = *(_QWORD *)(a1 + 1896)) == 0 || *(_QWORD *)(v8 + 3176) || (v13 = *(_QWORD *)(v6 + 96)) == 0 || v13 == v8) )
  {
    v22 = 0;
    v21 = v6 + 32;
    if ( v6 != -32 && *(struct _KTHREAD **)(v6 + 40) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1512LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v20);
    a2->TotalPrivateDriverDataSize = 0;
    v9 = *(_QWORD **)(v6 + 136);
    v10 = 0;
    while ( 1 )
    {
      if ( v9 == (_QWORD *)(v6 + 136) )
      {
        a2->ResourcePrivateDriverDataSize = *(_DWORD *)(v6 + 128);
        a2->NumAllocations = *(_DWORD *)(v6 + 132);
        a2->PrivateRuntimeDataSize = *(_DWORD *)(v6 + 112);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
        return 0LL;
      }
      v11 = v10 + *((_DWORD *)v9 - 2);
      if ( v11 < v10 )
      {
        break;
      }
      v10 += *((_DWORD *)v9 - 2);
      a2->TotalPrivateDriverDataSize = v11;
      v9 = (_QWORD *)*v9;
    }
    a2->TotalPrivateDriverDataSize = -1;
    WdLogSingleEntry2(3LL, a1, -1073741675LL);
    WdLogGlobalForLineNumber = 8431;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    return 3221225621LL;
  }
  else
  {
    if ( (*(_DWORD *)(v6 + 12) & 0x20) == 0 )
    {
      WdLogSingleEntry3(2LL, a1, -1073741811LL, 1LL);
      WdLogGlobalForLineNumber = 8371;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Query resource info is called for a resource, which is created on a different adapter. Returning 0x%I64x",
        a1,
        -1073741811LL,
        1LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v24[2] = *(_DWORD *)(v6 + 216);
    v24[0] = *(_DWORD *)(v6 + 208);
    v14 = *(_DWORD *)(v6 + 212);
    *((_DWORD *)&v23.StandardAllocationType + 1) = 0;
    v24[1] = v14;
    v23.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)v24;
    v25 = 0LL;
    v24[3] = 7;
    memset(&v23.pAllocationPrivateDriverData, 0, 32);
    v23.StandardAllocationType = D3DKMDT_STANDARDALLOCATION_GDISURFACE;
    StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v7, &v23, (__int64)v7);
    v16 = StandardAllocationDriverData;
    if ( StandardAllocationDriverData < 0 )
    {
      WdLogSingleEntry2(2LL, a1, StandardAllocationDriverData);
      WdLogGlobalForLineNumber = 8398;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Failed to find size of PrivateDriverData buffers, returning 0x%I64x",
        a1,
        v16,
        0LL,
        0LL,
        0LL);
LABEL_29:
      `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE(&v19);
      return (unsigned int)v16;
    }
    AllocationPrivateDriverDataSize = v23.AllocationPrivateDriverDataSize;
    ResourcePrivateDriverDataSize = v23.ResourcePrivateDriverDataSize;
    if ( !v23.AllocationPrivateDriverDataSize && !v23.ResourcePrivateDriverDataSize )
    {
      WdLogSingleEntry2(2LL, a1, -1073741811LL);
      WdLogGlobalForLineNumber = 8406;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and pResourcePrivateDriverData buffer"
         ", returning 0x%I64x",
        a1,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v16) = -1073741811;
      goto LABEL_29;
    }
    a2->NumAllocations = *(_DWORD *)(v6 + 132);
    a2->ResourcePrivateDriverDataSize = ResourcePrivateDriverDataSize;
    a2->PrivateRuntimeDataSize = *(_DWORD *)(v6 + 112);
    a2->TotalPrivateDriverDataSize = AllocationPrivateDriverDataSize;
    return 0LL;
  }
}
