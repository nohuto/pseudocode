/*
 * XREFs of ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 * Callers:
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
        ULONG64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  char CurrentThreadPreviousMode; // r13
  struct DXGPROCESS *Current; // rbx
  PVOID v8; // r15
  unsigned int *v9; // rsi
  const volatile void *v10; // rdx
  struct DXGDEVICE *v11; // r14
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // r13d
  __int64 v15; // r13
  int v16; // eax
  char v17; // r8
  unsigned __int64 v18; // rdx
  SIZE_T v19; // rax
  unsigned int v20; // eax
  unsigned int v21; // eax
  PVOID v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int v26; // ebx
  int StandardAllocation; // r15d
  char *v28; // rcx
  size_t v29; // r8
  char *v30; // rcx
  size_t v31; // r8
  void *v33; // r13
  _QWORD *v34; // rbx
  volatile void *v35; // rcx
  volatile void *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r14
  ULONG64 v39; // rbx
  volatile void *v40; // rcx
  volatile void *v41; // rcx
  volatile void *v42; // rcx
  unsigned int v43; // ebx
  struct DXGPROCESS *v44; // r13
  unsigned int v45; // r8d
  __int64 v46; // rax
  __int64 v47; // r9
  int v48; // edx
  struct DXGRESOURCE *v49; // rbx
  unsigned int v50; // r8d
  __int64 v51; // rax
  __int64 v52; // r9
  int v53; // edx
  char *v54; // rcx
  size_t v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rax
  int v58; // ecx
  int v59; // edx
  __int64 v60; // r8
  int v61; // ecx
  int v62; // eax
  void *v63; // rbx
  _DWORD *v64; // rcx
  int v65; // eax
  char v66; // [rsp+50h] [rbp-3F8h]
  char v67; // [rsp+51h] [rbp-3F7h]
  int v69; // [rsp+54h] [rbp-3F4h]
  struct DXGDEVICE *v70; // [rsp+58h] [rbp-3F0h] BYREF
  struct DXGDEVICE *v71; // [rsp+60h] [rbp-3E8h] BYREF
  unsigned int v72; // [rsp+68h] [rbp-3E0h]
  void *v73; // [rsp+70h] [rbp-3D8h]
  unsigned int *v74; // [rsp+78h] [rbp-3D0h]
  void *Src; // [rsp+80h] [rbp-3C8h]
  __int64 Source; // [rsp+88h] [rbp-3C0h] BYREF
  __int64 v77; // [rsp+90h] [rbp-3B8h]
  void *v78; // [rsp+98h] [rbp-3B0h]
  char v79[16]; // [rsp+A0h] [rbp-3A8h] BYREF
  char v80[8]; // [rsp+B0h] [rbp-398h] BYREF
  __int64 v81; // [rsp+B8h] [rbp-390h]
  char v82; // [rsp+C0h] [rbp-388h]
  void *v83; // [rsp+C8h] [rbp-380h]
  DXGSHAREDRESOURCE *v84; // [rsp+D0h] [rbp-378h] BYREF
  ULONG64 v85; // [rsp+D8h] [rbp-370h]
  struct DXGPROCESS *v86; // [rsp+E0h] [rbp-368h]
  _EX_RUNDOWN_REF *v87; // [rsp+E8h] [rbp-360h] BYREF
  _BYTE v88[24]; // [rsp+F0h] [rbp-358h] BYREF
  _BYTE v89[24]; // [rsp+108h] [rbp-340h] BYREF
  _BYTE Destination[112]; // [rsp+120h] [rbp-328h] BYREF
  _QWORD v91[54]; // [rsp+190h] [rbp-2B8h] BYREF
  _DWORD v92[4]; // [rsp+340h] [rbp-108h] BYREF
  __int64 v93; // [rsp+350h] [rbp-F8h]
  _BYTE v94[160]; // [rsp+360h] [rbp-E8h] BYREF

  Source = a3;
  v85 = a1;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(a1, a2);
  v67 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent();
  v86 = Current;
  v73 = 0LL;
  v8 = 0LL;
  v78 = 0LL;
  Src = 0LL;
  v66 = 0;
  if ( !Current )
  {
    v43 = -1073741811;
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
    return v43;
  }
  memset(Destination, 0, 0x68uLL);
  v9 = (unsigned int *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v10 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v10 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v10, 0x68uLL);
  }
  else
  {
    v9 = (unsigned int *)a1;
  }
  v74 = v9;
  v77 = *((_QWORD *)v9 + 9);
  v70 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v71, *v9, (struct _KTHREAD **)Current, &v70);
  v11 = v70;
  if ( !v70 )
  {
    v43 = -1073741811;
    WdLogSingleEntry2(2LL, *v9, -1073741811LL);
    WdLogGlobalForLineNumber = 11412;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *v9,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_73;
  }
  if ( !v9[16] && !v9[12] )
  {
    v43 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v70, -1073741811LL);
    WdLogGlobalForLineNumber = 11422;
    goto LABEL_73;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79,
    v70);
  v81 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
  v82 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v94, (__int64)v11, 2, v12, 0);
  v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v94, 0LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v11, v13);
    WdLogGlobalForLineNumber = 11438;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79);
    v43 = v14;
    goto LABEL_73;
  }
  if ( !a3 )
  {
    v43 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v11, -1073741811LL);
    WdLogGlobalForLineNumber = 11504;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: No NT Object or global handle specified. Returning 0x%I64x",
      (__int64)v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_72:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79);
LABEL_73:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v71);
    return v43;
  }
  v15 = *(_QWORD *)(a3 + 16);
  if ( !v15 )
  {
    v43 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v11, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 11451;
    goto LABEL_72;
  }
  v16 = *(_DWORD *)(v15 + 12);
  if ( (v16 & 0x1000) != 0 && !a4 )
  {
    WdLogSingleEntry1(3LL, a3);
    WdLogGlobalForLineNumber = 11456;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79);
    v43 = -1073741790;
    goto LABEL_73;
  }
  v84 = 0LL;
  if ( (v16 & 0x10) != 0 )
  {
    v43 = -1073741823;
    WdLogSingleEntry2(4LL, v15, -1073741823LL);
    WdLogGlobalForLineNumber = 11530;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79);
    if ( v71 && _InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v71 + 2), v71);
    }
    return v43;
  }
  DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v88, Current);
  if ( v17 )
  {
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v94);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    DXGUSERCRIT::Acquire((DXGUSERCRIT *)v88, 1u);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    v65 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v94, 0LL);
    v43 = v65;
    if ( v65 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v11, v65);
      WdLogGlobalForLineNumber = 11555;
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v88);
      `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v84);
      goto LABEL_72;
    }
  }
  v18 = v9[4];
  v72 = 80 * v18 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( 80 * v18 <= 0xFFFFFFFF )
  {
    v19 = 80 * v18;
    if ( !is_mul_ok(v18, 0x50uLL) )
    {
      v19 = -1LL;
    }
    v83 = operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v83 )
    {
      StandardAllocation = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v11, v9[4], -1073741801LL);
      WdLogGlobalForLineNumber = 11580;
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v88);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79);
      if ( !v71 )
      {
        return (unsigned int)StandardAllocation;
      }
LABEL_50:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v71 + 2), v71);
      }
      return (unsigned int)StandardAllocation;
    }
    v20 = v9[16];
    if ( v20 )
    {
      v8 = operator new[](v20, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      v78 = v8;
      if ( !v8 )
      {
        StandardAllocation = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v11, v9[16], -1073741801LL);
        WdLogGlobalForLineNumber = 11594;
        goto LABEL_77;
      }
    }
    if ( v9[12] )
    {
      v73 = operator new[](v9[12], 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      if ( !v73 )
      {
        StandardAllocation = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v11, v9[12], -1073741801LL);
        WdLogGlobalForLineNumber = 11610;
        goto LABEL_77;
      }
    }
    v21 = v9[8];
    if ( v21 )
    {
      v22 = operator new[](v21, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
      Src = v22;
      if ( !v22 )
      {
        StandardAllocation = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v11, v9[8], -1073741801LL);
        WdLogGlobalForLineNumber = 11626;
        goto LABEL_77;
      }
    }
    else
    {
      v22 = Src;
    }
    if ( (*((_BYTE *)v11 + 1917) & 1) != 0
      || (v23 = *((_QWORD *)v11 + 2), *(_QWORD *)(v15 + 80) == v23)
      && ((v24 = *((_QWORD *)v11 + 237)) == 0
       || *(_QWORD *)(v24 + 3176)
       || (v25 = *(_QWORD *)(v15 + 96)) == 0
       || v25 == v24) )
    {
      if ( v67 == 1 )
      {
        *((_QWORD *)v9 + 9) = v8;
        *((_QWORD *)v9 + 7) = v73;
        *((_QWORD *)v9 + 5) = v22;
        *((_QWORD *)v9 + 3) = v83;
      }
      StandardAllocation = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
                             v11,
                             (__int64)v9,
                             0,
                             Source,
                             0,
                             (struct COREDEVICEACCESS *)v94,
                             a4,
                             0LL,
                             0LL,
                             0LL);
      if ( StandardAllocation < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 11807;
        goto LABEL_45;
      }
      v66 = 1;
      v33 = v78;
      goto LABEL_57;
    }
    v26 = *(_DWORD *)(v15 + 12);
    if ( (v26 & 0x20) == 0 )
    {
      StandardAllocation = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)v11, Source, -1073741811LL);
      WdLogGlobalForLineNumber = 11784;
      goto LABEL_45;
    }
    if ( *(_DWORD *)(v15 + 132) == v9[4] )
    {
      v56 = v9[8];
      v57 = *(unsigned int *)(v15 + 112);
      v72 = v57;
      if ( (_DWORD)v56 == (_DWORD)v57 )
      {
        v58 = *(_DWORD *)(v15 + 216);
        if ( !v58 && *(_DWORD *)(*(_QWORD *)(v23 + 16) + 2328LL) < 0x5000u )
        {
          WdLogSingleEntry2(3LL, (__int64)v11, -1073741811LL);
          WdLogGlobalForLineNumber = 11687;
          goto LABEL_130;
        }
        v93 = 0LL;
        v92[2] = v58;
        v92[0] = *(_DWORD *)(v15 + 208);
        v92[1] = *(_DWORD *)(v15 + 212);
        v92[3] = 7;
        memset(v91, 0, 424);
        v59 = (4 * (v26 & 0x40 | (32 * (v26 & 0x80)))) | 0x41;
        HIDWORD(v91[0]) = *v9;
        LODWORD(v91[2]) = 4;
        v91[3] = v92;
        v91[39] = *(_QWORD *)(v15 + 104);
        LODWORD(v91[40]) = v72;
        v60 = *(_QWORD *)(v15 + 192);
        if ( (v26 & 0x200) != 0 )
        {
          v91[42] = *(_QWORD *)(v15 + 192);
        }
        else
        {
          v91[41] = *(_QWORD *)(v15 + 192);
        }
        v91[43] = *(_QWORD *)(v15 + 224);
        LODWORD(v91[6]) = *(_DWORD *)(v15 + 232);
        v91[44] = v73;
        LODWORD(v91[45]) = v9[12];
        v91[46] = v8;
        LODWORD(v91[47]) = v9[16];
        LODWORD(v91[0]) = v59 ^ (v59 ^ (v26 << 7)) & 0x400 | 0x200;
        v91[52] = *(_QWORD *)(v15 + 184);
        if ( (v26 & 0x200) != 0 )
        {
          v91[42] = v60;
        }
        else
        {
          if ( (v26 & 0x400) == 0 )
          {
            goto LABEL_112;
          }
          v91[41] = v60;
        }
        v62 = *(_DWORD *)(v15 + 204);
        v61 = v59 ^ (v59 ^ (v26 << 7)) & 0x400 | 0x200;
        LODWORD(v91[0]) = v61 ^ ((unsigned __int8)v61 ^ (unsigned __int8)(v26 >> 7)) & 0x10;
        LODWORD(v91[49]) = v62;
LABEL_112:
        StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                               v11,
                               (struct _D3DKM_CREATESTANDARDALLOCATION *)v91,
                               (struct COREDEVICEACCESS *)v94);
        if ( StandardAllocation < 0 )
        {
          goto LABEL_45;
        }
        v66 = 1;
        *(_QWORD *)(*(_QWORD *)DXGPROCESS::GetResourceSafe((__int64)v86, (DXGRESOURCEREFERENCE *)&v87, v91[1]) + 128LL) = v15;
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v87);
        v63 = Src;
        memmove(Src, *(const void **)(v15 + 104), v9[8]);
        v9[20] = v91[1];
        v64 = v83;
        *(_DWORD *)v83 = HIDWORD(v91[6]);
        v64[4] = v9[16];
        v33 = v78;
        *((_QWORD *)v64 + 1) = v78;
        *((_QWORD *)v9 + 3) = v64;
        *((_QWORD *)v9 + 5) = v63;
        *((_QWORD *)v9 + 7) = v73;
        *((_QWORD *)v9 + 9) = v33;
LABEL_57:
        if ( v67 == 1 )
        {
          v34 = (_QWORD *)v85;
          v35 = (volatile void *)(v85 + 80);
          if ( v85 + 80 >= MmUserProbeAddress )
          {
            v35 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v35, v9 + 20, 4uLL);
          v36 = v34 + 8;
          if ( (unsigned __int64)(v34 + 8) >= MmUserProbeAddress )
          {
            v36 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v36, v9 + 16, 4uLL);
          v37 = 0LL;
          while ( 1 )
          {
            v69 = v37;
            if ( (unsigned int)v37 >= v9[4] )
            {
              break;
            }
            Source = 0LL;
            v38 = 80 * v37;
            Source = v77 + *(_DWORD *)(80 * v37 + *((_QWORD *)v9 + 3) + 8) - v9[18];
            v39 = 80 * v37 + v34[3];
            v40 = (volatile void *)v39;
            if ( v39 >= MmUserProbeAddress )
            {
              v40 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v40, (const volatile void *)(80 * v37 + *((_QWORD *)v9 + 3)), 4uLL);
            v41 = (volatile void *)(v39 + 16);
            if ( v39 + 16 >= MmUserProbeAddress )
            {
              v41 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v41, (const volatile void *)(v38 + *((_QWORD *)v9 + 3) + 16LL), 4uLL);
            v42 = (volatile void *)(v39 + 8);
            if ( v39 + 8 >= MmUserProbeAddress )
            {
              v42 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v42, &Source, 8uLL);
            v37 = (unsigned int)(v69 + 1);
            v11 = v70;
            v34 = (_QWORD *)v85;
          }
          if ( v9[8] )
          {
            v28 = (char *)v34[5];
            v29 = v9[8];
            if ( &v28[v29] <= v28 || (unsigned __int64)&v28[v29] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v28, Src, v29);
            v11 = v70;
          }
          if ( v9[12] )
          {
            v54 = (char *)v34[7];
            v55 = v9[12];
            if ( &v54[v55] <= v54 || (unsigned __int64)&v54[v55] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v54, v73, v55);
            v11 = v70;
          }
          if ( v9[16] )
          {
            v30 = (char *)v34[9];
            v31 = v9[16];
            if ( &v30[v31] <= v30 || (unsigned __int64)&v30[v31] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v30, v33, v31);
            v11 = v70;
          }
        }
LABEL_45:
        if ( StandardAllocation >= 0 )
        {
          goto LABEL_46;
        }
LABEL_77:
        if ( !v66 )
        {
          goto LABEL_46;
        }
        v44 = v86;
        DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
          (DXGHANDLETABLELOCKEXCLUSIVE *)v89,
          (struct _KTHREAD **)v86);
        v45 = v9[20];
        v46 = (v45 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v46 < *((_DWORD *)v44 + 74) )
        {
          v47 = *((_QWORD *)v44 + 35);
          v48 = *(_DWORD *)(v47 + 16 * v46 + 8);
          if ( ((v45 >> 25) & 0x60) == (*(_BYTE *)(v47 + 16 * v46 + 8) & 0x60)
            && (v48 & 0x2000) == 0
            && (v48 & 0x1F) != 0 )
          {
            if ( (*(_BYTE *)(v47 + 16 * (((unsigned __int64)v45 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 4 )
            {
              v49 = *(struct DXGRESOURCE **)(v47 + 16 * (((unsigned __int64)v45 >> 6) & 0xFFFFFF));
LABEL_85:
              if ( v49 )
              {
                v50 = v9[20];
                v51 = (v50 >> 6) & 0xFFFFFF;
                if ( (unsigned int)v51 < *((_DWORD *)v44 + 74) )
                {
                  v52 = *((_QWORD *)v44 + 35);
                  v53 = *(_DWORD *)(v52 + 16 * v51 + 8);
                  if ( ((v50 >> 25) & 0x60) == (*(_BYTE *)(v52 + 16 * v51 + 8) & 0x60)
                    && (v53 & 0x2000) == 0
                    && (v53 & 0x1F) != 0 )
                  {
                    *(_DWORD *)(v52 + 16 * (((unsigned __int64)v50 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                  }
                }
              }
              DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v89);
              DXGDEVICE::DestroyAllocationInternal(v11, 0, 0LL, v49, 0LL, DXGDEVICE::DestroyFlagsDefault);
LABEL_46:
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v78);
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v73);
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v83);
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Src);
              DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v88);
              if ( v84 && _InterlockedExchangeAdd((volatile signed __int32 *)v84 + 17, 0xFFFFFFFF) == 1 )
              {
                DXGSHAREDRESOURCE::Destroy(v84, 0LL, 0);
              }
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
              DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79);
              if ( !v71 )
              {
                return (unsigned int)StandardAllocation;
              }
              goto LABEL_50;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
        v49 = 0LL;
        goto LABEL_85;
      }
      WdLogSingleEntry4(3LL, (__int64)v11, v56, v57, -1073741811LL);
      WdLogGlobalForLineNumber = 11673;
    }
    else
    {
      WdLogSingleEntry4(3LL, (__int64)v11, v9[4], *(unsigned int *)(v15 + 132), -1073741811LL);
      WdLogGlobalForLineNumber = 11662;
    }
LABEL_130:
    StandardAllocation = -1073741811;
    goto LABEL_77;
  }
  WdLogSingleEntry2(3LL, (__int64)v11, 80 * v18 > 0xFFFFFFFF ? (int)0xC0000095 : 0);
  WdLogGlobalForLineNumber = 11569;
  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v88);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v79);
  if ( v71 && _InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v71 + 2), v71);
  }
  return v72;
}
