/*
 * XREFs of ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callers:
 *     ?DxgkCddQueryResourceInfo@@YAJPEAU_D3DKMT_QUERYRESOURCEINFO@@@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 *     DxgkQueryResourceInfo
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(
        __int64 a1,
        struct _D3DKMT_QUERYRESOURCEINFO *a2,
        unsigned int a3)
{
  __int64 v3; // r12
  struct DXGPROCESS *Current; // rdi
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rdi
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  ADAPTER_RENDER *v11; // r8
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  UINT v15; // edx
  UINT v16; // r8d
  unsigned int v17; // edi
  __int64 v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // eax
  __int64 v22; // r8
  int v23; // edx
  int v24; // eax
  int StandardAllocationDriverData; // eax
  __int64 v26; // r12
  UINT AllocationPrivateDriverDataSize; // edx
  UINT ResourcePrivateDriverDataSize; // ecx
  DXGSHAREDRESOURCE *v29; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v30[16]; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v31[8]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v32; // [rsp+78h] [rbp-41h]
  int v33; // [rsp+80h] [rbp-39h]
  struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v34; // [rsp+88h] [rbp-31h] BYREF
  _DWORD v35[4]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+Fh]

  v3 = a3;
  if ( !a3 )
  {
    v17 = -1073741811;
    WdLogSingleEntry2(2LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 8302;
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
    return v17;
  }
  Current = DXGPROCESS::GetCurrent();
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v30);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
  if ( (*((_DWORD *)Current + 102) & 0x100) != 0 )
  {
    v20 = *((_QWORD *)Current + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v20 + 248));
    v21 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
    if ( v21 < *(_DWORD *)(v20 + 296)
      && (v22 = *(_QWORD *)(v20 + 280), (((unsigned int)v3 >> 25) & 0x60) == (*(_BYTE *)(v22 + 16LL * v21 + 8) & 0x60))
      && (*(_DWORD *)(v22 + 16LL * v21 + 8) & 0x2000) == 0
      && (v23 = *(_DWORD *)(v22 + 16LL * v21 + 8) & 0x1F) != 0 )
    {
      if ( v23 == 2 )
      {
        ObjectA = *(_QWORD *)(v22 + 16LL * v21);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        ObjectA = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      ObjectA = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 248), 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, v3, 2);
  }
  if ( !ObjectA )
  {
    v17 = -1073741811;
    WdLogSingleEntry3(3LL, a1, v3, -1073741811LL);
    WdLogGlobalForLineNumber = 8284;
LABEL_20:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
    return v17;
  }
  _m_prefetchw((const void *)(ObjectA + 68));
  v9 = *(_DWORD *)(ObjectA + 68);
  do
  {
    if ( !v9 )
    {
      v17 = -1073741811;
      WdLogSingleEntry3(3LL, a1, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 8293;
      goto LABEL_20;
    }
    v10 = v9;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(ObjectA + 68), v9 + 1, v9);
  }
  while ( v10 != v9 );
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
  v11 = *(ADAPTER_RENDER **)(a1 + 16);
  v12 = (volatile signed __int32 *)ObjectA;
  v29 = (DXGSHAREDRESOURCE *)ObjectA;
  if ( *(ADAPTER_RENDER **)(ObjectA + 80) == v11 )
  {
    v13 = *(_QWORD *)(a1 + 1896);
    if ( !v13 || *(_QWORD *)(v13 + 3176) || (v19 = *(_QWORD *)(ObjectA + 96)) == 0 || v19 == v13 )
    {
      v33 = 0;
      v32 = ObjectA + 32;
      if ( ObjectA != -32 )
      {
        if ( *(struct _KTHREAD **)(ObjectA + 40) == KeGetCurrentThread() )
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
        v12 = (volatile signed __int32 *)v29;
      }
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v31);
      a2->TotalPrivateDriverDataSize = 0;
      v14 = *(_QWORD **)(ObjectA + 136);
      v15 = 0;
      while ( 1 )
      {
        if ( v14 == (_QWORD *)(ObjectA + 136) )
        {
          a2->ResourcePrivateDriverDataSize = *(_DWORD *)(ObjectA + 128);
          a2->NumAllocations = *(_DWORD *)(ObjectA + 132);
          a2->PrivateRuntimeDataSize = *(_DWORD *)(ObjectA + 112);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
          goto LABEL_28;
        }
        v16 = v15 + *((_DWORD *)v14 - 2);
        if ( v16 < v15 )
        {
          break;
        }
        v15 += *((_DWORD *)v14 - 2);
        a2->TotalPrivateDriverDataSize = v16;
        v14 = (_QWORD *)*v14;
      }
      v17 = -1073741675;
      a2->TotalPrivateDriverDataSize = -1;
      WdLogSingleEntry2(3LL, a1, -1073741675LL);
      WdLogGlobalForLineNumber = 8409;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
      DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)v12, 0LL, 0);
      return v17;
    }
  }
  if ( (*(_DWORD *)(ObjectA + 12) & 0x20) == 0 )
  {
    v17 = -1073741811;
    WdLogSingleEntry3(2LL, a1, -1073741811LL, 1LL);
    WdLogGlobalForLineNumber = 8349;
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
    if ( _InterlockedExchangeAdd(v12 + 17, 0xFFFFFFFF) == 1 )
    {
      DXGSHAREDRESOURCE::Destroy(v29, 0LL, 0);
    }
    return v17;
  }
  v35[2] = *(_DWORD *)(ObjectA + 216);
  v35[0] = *(_DWORD *)(ObjectA + 208);
  v24 = *(_DWORD *)(ObjectA + 212);
  *((_DWORD *)&v34.StandardAllocationType + 1) = 0;
  v35[1] = v24;
  v34.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)v35;
  v36 = 0LL;
  v35[3] = 7;
  memset(&v34.pAllocationPrivateDriverData, 0, 32);
  v34.StandardAllocationType = D3DKMDT_STANDARDALLOCATION_GDISURFACE;
  StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v11, &v34, (__int64)v11);
  v26 = StandardAllocationDriverData;
  if ( StandardAllocationDriverData < 0 )
  {
    WdLogSingleEntry2(2LL, a1, StandardAllocationDriverData);
    WdLogGlobalForLineNumber = 8376;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Failed to find size of PrivateDriverData buffers, returning 0x%I64x",
      a1,
      v26,
      0LL,
      0LL,
      0LL);
LABEL_47:
    `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v29);
    return (unsigned int)v26;
  }
  AllocationPrivateDriverDataSize = v34.AllocationPrivateDriverDataSize;
  ResourcePrivateDriverDataSize = v34.ResourcePrivateDriverDataSize;
  if ( !v34.AllocationPrivateDriverDataSize && !v34.ResourcePrivateDriverDataSize )
  {
    WdLogSingleEntry2(2LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 8384;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and pResourcePrivateDriverData buffer, "
       "returning 0x%I64x",
      a1,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v26) = -1073741811;
    goto LABEL_47;
  }
  a2->NumAllocations = *(_DWORD *)(ObjectA + 132);
  a2->ResourcePrivateDriverDataSize = ResourcePrivateDriverDataSize;
  a2->PrivateRuntimeDataSize = *(_DWORD *)(ObjectA + 112);
  a2->TotalPrivateDriverDataSize = AllocationPrivateDriverDataSize;
LABEL_28:
  if ( _InterlockedExchangeAdd(v12 + 17, 0xFFFFFFFF) == 1 )
  {
    DXGSHAREDRESOURCE::Destroy(v29, 0LL, 0);
  }
  return 0LL;
}
