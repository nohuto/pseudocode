/*
 * XREFs of ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 * Callers:
 *     DxgkOpenResource
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCE>(ULONG64 a1, unsigned int a2)
{
  char CurrentThreadPreviousMode; // r15
  struct DXGPROCESS *Current; // rbx
  unsigned int *v6; // rsi
  const volatile void *v7; // rdx
  struct DXGDEVICE *v8; // r14
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // r15d
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rbx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  char v16; // r8
  unsigned __int64 v17; // rax
  signed int StandardAllocation; // r14d
  SIZE_T v19; // rax
  unsigned int v20; // eax
  unsigned int v21; // eax
  PVOID v22; // rdx
  ADAPTER_RENDER **v23; // r15
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r14d
  unsigned int v27; // eax
  unsigned int v28; // ecx
  char v29; // bl
  _QWORD *v30; // rbx
  volatile void *v31; // rcx
  volatile void *v32; // rcx
  unsigned int i; // r12d
  char *v34; // rcx
  size_t v35; // r8
  char *v36; // rcx
  size_t v37; // r8
  unsigned __int64 *v38; // rcx
  __int64 v40; // r15
  ULONG64 v41; // rbx
  volatile void *v42; // rcx
  volatile void *v43; // rcx
  volatile void *v44; // rcx
  unsigned int v45; // ebx
  char *v46; // rcx
  size_t v47; // r8
  __int64 v48; // r14
  unsigned int v49; // eax
  __int64 v50; // r8
  unsigned int v51; // ecx
  int v52; // ecx
  int v53; // eax
  unsigned int v54; // r14d
  struct DXGPROCESS *v55; // rbx
  unsigned int v56; // r9d
  __int64 v57; // rax
  __int64 v58; // r8
  int v59; // edx
  struct DXGRESOURCE *v60; // r12
  unsigned int v61; // r8d
  __int64 v62; // rax
  __int64 v63; // r9
  int v64; // edx
  int v65; // edx
  int v66; // edx
  __int64 v67; // r8
  void *v68; // r12
  int v69; // ecx
  int v70; // eax
  _DWORD *v71; // rcx
  void *v72; // rbx
  char v73; // [rsp+50h] [rbp-3D8h]
  char v74; // [rsp+51h] [rbp-3D7h]
  struct DXGDEVICE *v75; // [rsp+58h] [rbp-3D0h] BYREF
  unsigned int v76; // [rsp+60h] [rbp-3C8h]
  struct DXGDEVICE *v77; // [rsp+68h] [rbp-3C0h] BYREF
  void *v78; // [rsp+70h] [rbp-3B8h]
  void *Src; // [rsp+78h] [rbp-3B0h]
  DXGSHAREDRESOURCE *v80[2]; // [rsp+80h] [rbp-3A8h] BYREF
  void *v81; // [rsp+90h] [rbp-398h]
  __int64 v82; // [rsp+98h] [rbp-390h]
  unsigned __int64 v83; // [rsp+A0h] [rbp-388h] BYREF
  DXGADAPTER *v84; // [rsp+A8h] [rbp-380h]
  char v85; // [rsp+B0h] [rbp-378h]
  struct DXGPROCESS *v86; // [rsp+B8h] [rbp-370h]
  _BYTE v87[16]; // [rsp+C0h] [rbp-368h] BYREF
  void *v88; // [rsp+D0h] [rbp-358h]
  __int64 Source; // [rsp+D8h] [rbp-350h] BYREF
  ULONG64 v90; // [rsp+E0h] [rbp-348h]
  _BYTE v91[16]; // [rsp+E8h] [rbp-340h] BYREF
  _EX_RUNDOWN_REF *v92; // [rsp+F8h] [rbp-330h] BYREF
  _BYTE v93[24]; // [rsp+100h] [rbp-328h] BYREF
  _BYTE v94[24]; // [rsp+118h] [rbp-310h] BYREF
  _BYTE Destination[80]; // [rsp+130h] [rbp-2F8h] BYREF
  _QWORD v96[54]; // [rsp+180h] [rbp-2A8h] BYREF
  _DWORD v97[4]; // [rsp+330h] [rbp-F8h] BYREF
  __int64 v98; // [rsp+340h] [rbp-E8h]
  __int64 v99[20]; // [rsp+350h] [rbp-D8h] BYREF

  v76 = a2;
  v90 = a1;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v74 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent();
  v86 = Current;
  v81 = 0LL;
  v78 = 0LL;
  Src = 0LL;
  v73 = 0;
  if ( !Current )
  {
    v45 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11377;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v45;
  }
  memset(Destination, 0, 0x48uLL);
  v6 = (unsigned int *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v7 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v7 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v7, 0x48uLL);
  }
  else
  {
    v6 = (unsigned int *)a1;
  }
  v80[1] = (DXGSHAREDRESOURCE *)v6;
  v82 = *((_QWORD *)v6 + 7);
  v75 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v77, *v6, (struct _KTHREAD **)Current, &v75);
  v8 = v75;
  if ( !v75 )
  {
    v45 = -1073741811;
    WdLogSingleEntry2(2LL, *v6, -1073741811LL);
    WdLogGlobalForLineNumber = 11412;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_84;
  }
  if ( !v6[16] && !v6[12] )
  {
    v45 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v75, -1073741811LL);
    WdLogGlobalForLineNumber = 11422;
    goto LABEL_84;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v87,
    v75);
  v84 = *(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL);
  v85 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v99, (__int64)v8, 2, v9, 0);
  v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v8, v10);
    WdLogGlobalForLineNumber = 11438;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v87);
    v45 = v11;
    goto LABEL_84;
  }
  if ( !a2 )
  {
    v45 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v8, -1073741811LL);
    WdLogGlobalForLineNumber = 11504;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: No NT Object or global handle specified. Returning 0x%I64x",
      (__int64)v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_83;
  }
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v91);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v91);
  if ( (*((_DWORD *)Current + 102) & 0x100) == 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, a2, 2);
    goto LABEL_12;
  }
  v48 = *((_QWORD *)Current + 74);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v48 + 248));
  v49 = (a2 >> 6) & 0xFFFFFF;
  if ( v49 >= *(_DWORD *)(v48 + 296) )
  {
    goto LABEL_114;
  }
  v50 = *(_QWORD *)(v48 + 280);
  v51 = *(_DWORD *)(v50 + 16LL * v49 + 8);
  if ( a2 >> 30 != ((v51 >> 5) & 3) )
  {
    goto LABEL_114;
  }
  if ( (v51 & 0x2000) != 0 )
  {
    goto LABEL_114;
  }
  v52 = v51 & 0x1F;
  if ( !v52 )
  {
    goto LABEL_114;
  }
  if ( v52 != 2 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_114:
    ObjectA = 0LL;
    goto LABEL_115;
  }
  ObjectA = *(_QWORD *)(v50 + 16LL * v49);
LABEL_115:
  _InterlockedAdd((volatile signed __int32 *)(v48 + 264), 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)(v48 + 248), 0);
  KeLeaveCriticalRegion();
  v8 = v75;
LABEL_12:
  if ( !ObjectA )
  {
    v45 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v8, v76, -1073741811LL);
    WdLogGlobalForLineNumber = 11482;
    goto LABEL_82;
  }
  _m_prefetchw((const void *)(ObjectA + 68));
  v14 = *(_DWORD *)(ObjectA + 68);
  do
  {
    if ( !v14 )
    {
      v45 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)v75, v76, -1073741811LL);
      WdLogGlobalForLineNumber = 11494;
LABEL_82:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
LABEL_83:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v87);
      goto LABEL_84;
    }
    v15 = v14;
    v14 = _InterlockedCompareExchange((volatile signed __int32 *)(ObjectA + 68), v14 + 1, v14);
  }
  while ( v15 != v14 );
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v91);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
  v80[0] = (DXGSHAREDRESOURCE *)ObjectA;
  if ( (*(_DWORD *)(ObjectA + 12) & 0x10) != 0 )
  {
    WdLogSingleEntry2(4LL, ObjectA, -1073741823LL);
    WdLogGlobalForLineNumber = 11530;
    DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)ObjectA, 0LL, 0);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v87);
    if ( v77 && _InterlockedExchangeAdd64((volatile signed __int64 *)v77 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v77 + 2), v77);
    }
    return 3221225473LL;
  }
  DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v93, v86);
  if ( !v16
    || (COREDEVICEACCESS::Release((COREDEVICEACCESS *)v99),
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v83),
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v93, 1u),
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v83),
        v53 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL),
        v54 = v53,
        v53 >= 0) )
  {
    v17 = 80LL * v6[2];
    StandardAllocation = v17 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v17 > 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, (__int64)v75, StandardAllocation);
      WdLogGlobalForLineNumber = 11569;
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v93);
      if ( v80[0] )
      {
        DXGSHAREDRESOURCE::ReleaseReference(v80[0], 0LL, 0);
      }
    }
    else
    {
      v19 = 80LL * v6[2];
      if ( !is_mul_ok(v6[2], 0x50uLL) )
      {
        v19 = -1LL;
      }
      v88 = operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v88 )
      {
        v20 = v6[16];
        if ( v20 )
        {
          v78 = operator new[](v20, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          if ( !v78 )
          {
            StandardAllocation = -1073741801;
            v23 = (ADAPTER_RENDER **)v75;
            WdLogSingleEntry3(3LL, (__int64)v75, v6[16], -1073741801LL);
            WdLogGlobalForLineNumber = 11594;
            goto LABEL_122;
          }
        }
        if ( v6[12] )
        {
          v81 = operator new[](v6[12], 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          if ( !v81 )
          {
            StandardAllocation = -1073741801;
            v23 = (ADAPTER_RENDER **)v75;
            WdLogSingleEntry3(3LL, (__int64)v75, v6[12], -1073741801LL);
            WdLogGlobalForLineNumber = 11610;
            goto LABEL_122;
          }
        }
        v21 = v6[8];
        if ( v21 )
        {
          v22 = operator new[](v21, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          Src = v22;
          if ( !v22 )
          {
            StandardAllocation = -1073741801;
            v23 = (ADAPTER_RENDER **)v75;
            WdLogSingleEntry3(3LL, (__int64)v75, v6[8], -1073741801LL);
            WdLogGlobalForLineNumber = 11626;
            goto LABEL_122;
          }
        }
        else
        {
          v22 = Src;
        }
        v23 = (ADAPTER_RENDER **)v75;
        if ( (*((_BYTE *)v75 + 1917) & 1) != 0
          || *(_QWORD *)(ObjectA + 80) == *((_QWORD *)v75 + 2)
          && ((v24 = *((_QWORD *)v75 + 237)) == 0
           || *(_QWORD *)(v24 + 3176)
           || (v25 = *(_QWORD *)(ObjectA + 96)) == 0
           || v25 == v24) )
        {
          v29 = v74;
          if ( v74 == 1 )
          {
            *((_QWORD *)v6 + 7) = v78;
            *((_QWORD *)v6 + 5) = v81;
            *((_QWORD *)v6 + 3) = v22;
            *((_QWORD *)v6 + 2) = v88;
          }
          StandardAllocation = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
                                 v23,
                                 (__int64)v6,
                                 v76,
                                 0LL,
                                 0,
                                 (struct COREDEVICEACCESS *)v99,
                                 0,
                                 0LL,
                                 0LL,
                                 0LL);
          if ( StandardAllocation < 0 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 11807;
            goto LABEL_64;
          }
          v73 = 1;
          goto LABEL_46;
        }
        v26 = *(_DWORD *)(ObjectA + 12);
        if ( (v26 & 0x20) == 0 )
        {
          StandardAllocation = -1073741811;
          WdLogSingleEntry3(3LL, (__int64)v75, 0LL, -1073741811LL);
          WdLogGlobalForLineNumber = 11784;
          goto LABEL_64;
        }
        if ( *(_DWORD *)(ObjectA + 132) != v6[2] )
        {
          WdLogSingleEntry4(3LL, (__int64)v75, v6[2], *(unsigned int *)(ObjectA + 132), -1073741811LL);
          WdLogGlobalForLineNumber = 11662;
          goto LABEL_121;
        }
        v27 = v6[8];
        v28 = *(_DWORD *)(ObjectA + 112);
        v76 = v28;
        if ( v27 != v28 )
        {
          WdLogSingleEntry4(3LL, (__int64)v75, v27, v28, -1073741811LL);
          WdLogGlobalForLineNumber = 11673;
LABEL_121:
          StandardAllocation = -1073741811;
          goto LABEL_122;
        }
        v65 = *(_DWORD *)(ObjectA + 216);
        if ( !v65 && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v75 + 2) + 16LL) + 2328LL) < 0x5000u )
        {
          WdLogSingleEntry2(3LL, (__int64)v75, -1073741811LL);
          WdLogGlobalForLineNumber = 11687;
          goto LABEL_121;
        }
        v98 = 0LL;
        v97[2] = v65;
        v97[0] = *(_DWORD *)(ObjectA + 208);
        v97[1] = *(_DWORD *)(ObjectA + 212);
        v97[3] = 7;
        memset(v96, 0, 424);
        v66 = (4 * (v26 & 0x40 | (32 * (v26 & 0x80)))) | 0x41;
        HIDWORD(v96[0]) = *v6;
        LODWORD(v96[2]) = 4;
        v96[3] = v97;
        v96[39] = *(_QWORD *)(ObjectA + 104);
        LODWORD(v96[40]) = v76;
        v67 = *(_QWORD *)(ObjectA + 192);
        if ( (v26 & 0x200) != 0 )
        {
          v96[42] = *(_QWORD *)(ObjectA + 192);
        }
        else
        {
          v96[41] = *(_QWORD *)(ObjectA + 192);
        }
        v96[43] = *(_QWORD *)(ObjectA + 224);
        LODWORD(v96[6]) = *(_DWORD *)(ObjectA + 232);
        v68 = v81;
        v96[44] = v81;
        LODWORD(v96[45]) = v6[12];
        v96[46] = v78;
        LODWORD(v96[47]) = v6[16];
        LODWORD(v96[0]) = v66 ^ (v66 ^ (v26 << 7)) & 0x400 | 0x200;
        v96[52] = *(_QWORD *)(ObjectA + 184);
        if ( (v26 & 0x200) != 0 )
        {
          v96[42] = v67;
        }
        else
        {
          if ( (v26 & 0x400) == 0 )
          {
LABEL_149:
            StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                                   v75,
                                   (struct _D3DKM_CREATESTANDARDALLOCATION *)v96,
                                   (struct COREDEVICEACCESS *)v99);
            if ( StandardAllocation < 0 )
            {
              goto LABEL_64;
            }
            v73 = 1;
            *(_QWORD *)(*(_QWORD *)DXGPROCESS::GetResourceSafe((__int64)v86, (DXGRESOURCEREFERENCE *)&v92, v96[1])
                      + 128LL) = ObjectA;
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v92);
            memmove(Src, *(const void **)(ObjectA + 104), v6[8]);
            v6[17] = v96[1];
            v71 = v88;
            *(_DWORD *)v88 = HIDWORD(v96[6]);
            v71[4] = v6[16];
            v72 = v78;
            *((_QWORD *)v71 + 1) = v78;
            *((_QWORD *)v6 + 2) = v71;
            *((_QWORD *)v6 + 3) = Src;
            *((_QWORD *)v6 + 5) = v68;
            *((_QWORD *)v6 + 7) = v72;
            v29 = v74;
LABEL_46:
            if ( v29 == 1 )
            {
              v30 = (_QWORD *)v90;
              v31 = (volatile void *)(v90 + 68);
              if ( v90 + 68 >= MmUserProbeAddress )
              {
                v31 = (volatile void *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(v31, v6 + 17, 4uLL);
              v32 = v30 + 8;
              if ( (unsigned __int64)(v30 + 8) >= MmUserProbeAddress )
              {
                v32 = (volatile void *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(v32, v6 + 16, 4uLL);
              for ( i = 0; i < v6[2]; ++i )
              {
                Source = 0LL;
                v40 = 80LL * i;
                Source = v82 + *(_DWORD *)(v40 + *((_QWORD *)v6 + 2) + 8) - v6[14];
                v41 = v40 + v30[2];
                v42 = (volatile void *)v41;
                if ( v41 >= MmUserProbeAddress )
                {
                  v42 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v42, (const volatile void *)(v40 + *((_QWORD *)v6 + 2)), 4uLL);
                v43 = (volatile void *)(v41 + 16);
                if ( v41 + 16 >= MmUserProbeAddress )
                {
                  v43 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v43, (const volatile void *)(v40 + *((_QWORD *)v6 + 2) + 16LL), 4uLL);
                v44 = (volatile void *)(v41 + 8);
                if ( v41 + 8 >= MmUserProbeAddress )
                {
                  v44 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v44, &Source, 8uLL);
                v23 = (ADAPTER_RENDER **)v75;
                v30 = (_QWORD *)v90;
              }
              if ( v6[8] )
              {
                v34 = (char *)v30[3];
                v35 = v6[8];
                if ( &v34[v35] <= v34 || (unsigned __int64)&v34[v35] > MmUserProbeAddress )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v34, Src, v35);
                v23 = (ADAPTER_RENDER **)v75;
              }
              if ( v6[12] )
              {
                v46 = (char *)v30[5];
                v47 = v6[12];
                if ( &v46[v47] <= v46 || (unsigned __int64)&v46[v47] > MmUserProbeAddress )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v46, v81, v47);
                v23 = (ADAPTER_RENDER **)v75;
              }
              if ( v6[16] )
              {
                v36 = (char *)v30[7];
                v37 = v6[16];
                if ( &v36[v37] <= v36 || (unsigned __int64)&v36[v37] > MmUserProbeAddress )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v36, v78, v37);
                v23 = (ADAPTER_RENDER **)v75;
              }
            }
LABEL_64:
            if ( StandardAllocation >= 0 )
            {
              goto LABEL_65;
            }
LABEL_122:
            if ( !v73 )
            {
              goto LABEL_65;
            }
            v55 = v86;
            DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
              (DXGHANDLETABLELOCKEXCLUSIVE *)v94,
              (struct _KTHREAD **)v86);
            v56 = v6[17];
            v57 = (v56 >> 6) & 0xFFFFFF;
            if ( (unsigned int)v57 < *((_DWORD *)v55 + 74) )
            {
              v58 = *((_QWORD *)v55 + 35);
              v59 = *(_DWORD *)(v58 + 16 * v57 + 8);
              if ( ((v56 >> 25) & 0x60) == (*(_BYTE *)(v58 + 16 * v57 + 8) & 0x60)
                && (v59 & 0x2000) == 0
                && (v59 & 0x1F) != 0 )
              {
                if ( (*(_BYTE *)(v58 + 16LL * ((v56 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 4 )
                {
                  v60 = *(struct DXGRESOURCE **)(v58 + 16LL * ((v56 >> 6) & 0xFFFFFF));
LABEL_130:
                  if ( v60 )
                  {
                    v61 = v6[17];
                    v62 = (v61 >> 6) & 0xFFFFFF;
                    if ( (unsigned int)v62 < *((_DWORD *)v55 + 74) )
                    {
                      v63 = *((_QWORD *)v55 + 35);
                      v64 = *(_DWORD *)(v63 + 16 * v62 + 8);
                      if ( ((v61 >> 25) & 0x60) == (*(_BYTE *)(v63 + 16 * v62 + 8) & 0x60)
                        && (v64 & 0x2000) == 0
                        && (v64 & 0x1F) != 0 )
                      {
                        *(_DWORD *)(v63 + 16LL * ((v61 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                      }
                    }
                  }
                  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v94);
                  DXGDEVICE::DestroyAllocationInternal(
                    (DXGDEVICE *)v23,
                    0,
                    0LL,
                    v60,
                    0LL,
                    DXGDEVICE::DestroyFlagsDefault);
LABEL_65:
                  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v78);
                  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v81);
                  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v88);
                  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Src);
                  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v93);
                  if ( v80[0] && _InterlockedExchangeAdd((volatile signed __int32 *)v80[0] + 17, 0xFFFFFFFF) == 1 )
                  {
                    DXGSHAREDRESOURCE::Destroy(v80[0], 0LL, 0);
                  }
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
                  if ( v85 )
                  {
                    v38 = (unsigned __int64 *)((char *)v84 + 136);
                    _InterlockedAdd((volatile signed __int32 *)v84 + 38, 0xFFFFFFFF);
                    ExReleasePushLockSharedEx(v38, 0);
                    KeLeaveCriticalRegion();
                    DXGADAPTER::ReleaseReference(v84);
                  }
                  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v87);
                  if ( !v77 )
                  {
                    return (unsigned int)StandardAllocation;
                  }
                  goto LABEL_71;
                }
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 318;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Handle type mismatch",
                  318LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            v60 = 0LL;
            goto LABEL_130;
          }
          v96[41] = v67;
        }
        v70 = *(_DWORD *)(ObjectA + 204);
        v69 = v66 ^ (v66 ^ (v26 << 7)) & 0x400 | 0x200;
        LODWORD(v96[0]) = v69 ^ ((unsigned __int8)v69 ^ (unsigned __int8)(v26 >> 7)) & 0x10;
        LODWORD(v96[49]) = v70;
        goto LABEL_149;
      }
      StandardAllocation = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v75, v6[2], -1073741801LL);
      WdLogGlobalForLineNumber = 11580;
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v93);
      if ( v80[0] && _InterlockedExchangeAdd((volatile signed __int32 *)v80[0] + 17, 0xFFFFFFFF) == 1 )
      {
        DXGSHAREDRESOURCE::Destroy(v80[0], 0LL, 0);
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v87);
    if ( !v77 )
    {
      return (unsigned int)StandardAllocation;
    }
LABEL_71:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v77 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v77 + 2), v77);
    }
    return (unsigned int)StandardAllocation;
  }
  WdLogSingleEntry2(3LL, (__int64)v75, v53);
  WdLogGlobalForLineNumber = 11555;
  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v93);
  `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)v80);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v87);
  v45 = v54;
LABEL_84:
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v77);
  return v45;
}
