/*
 * XREFs of ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??0MANAGEDPRIMARIESTRACKER@@QEAA@PEAVADAPTER_DISPLAY@@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusiveUncheck@COREDEVICEACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DisableTransitionalPrimaryAllocations@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Flush@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?ForcePlanesOff@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayedPrimary@DXGDEVICE@@QEAA_NIPEBVDXGALLOCATION@@@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourcePrimaryValid@DXGDEVICE@@QEAAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleasePDevAndDwmStateLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 *     ?SaveManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAXPEAVDXGDEVICE@@I@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?ValidateDestroyAllocation@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEBIIPEAPEAVDXGALLOCATION@@PEAPEAVDXGRESOURCE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkDestroyClientAllocation
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyAllocationInternal(
        struct DXGPROCESS *a1,
        struct DXGDEVICE *a2,
        char *a3,
        struct DXGALLOCATION **a4,
        unsigned int a5,
        const unsigned int **a6,
        unsigned int a7,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a8,
        char *a9,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a10,
        unsigned __int8 a11)
{
  char *v11; // r15
  struct DXGPROCESS *v13; // r10
  int Value; // ebx
  const unsigned int **v15; // rdx
  unsigned int v16; // esi
  unsigned int v17; // r12d
  int v18; // eax
  __int64 v19; // r13
  __int64 v20; // r9
  struct ADAPTER_DISPLAY *v21; // rdx
  __int64 v22; // r9
  const char *v23; // rdx
  unsigned int v24; // r12d
  unsigned int v25; // ecx
  unsigned int v26; // r15d
  unsigned __int8 v27; // dl
  unsigned __int8 v28; // di
  unsigned __int8 v29; // al
  unsigned int v31; // r12d
  const unsigned int *v32; // r9
  struct DXGDEVICE *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rax
  struct DXGALLOCATION *v36; // r15
  unsigned int v37; // edx
  struct DXGRESOURCE *v38; // r15
  const struct DXGALLOCATION *v39; // r15
  struct DXGRESOURCE *v40; // r15
  struct DXGALLOCATION *i; // r15
  unsigned int v42; // edx
  __int64 v43; // rcx
  const char *v44; // rdx
  struct DXGRESOURCE *v45; // r15
  const struct DXGALLOCATION *v46; // r15
  unsigned int v47; // edx
  __int64 v48; // rcx
  unsigned int v49; // edx
  unsigned int v50; // edx
  ADAPTER_DISPLAY *v51; // rcx
  unsigned int v52; // edx
  unsigned int v53; // edx
  __int64 v54; // r8
  ADAPTER_DISPLAY *v55; // rcx
  char v56; // r9
  unsigned int v57; // r8d
  int v58; // eax
  __int64 v59; // r15
  int CddDeviceAndContextForCurrentSession; // eax
  struct DXGDEVICE *v61; // r15
  __int64 v62; // rax
  unsigned int v63; // r15d
  __int64 v64; // rdx
  struct DXGALLOCATION *v65; // r15
  struct DXGDEVICE *VidPnSourceOwner; // rax
  __int64 v67; // rcx
  struct DXGDEVICE *v68; // rbx
  int v69; // eax
  __int64 v70; // rdi
  const char *v71; // rdx
  char v72; // [rsp+50h] [rbp-3E8h]
  char v73; // [rsp+51h] [rbp-3E7h] BYREF
  char v74; // [rsp+52h] [rbp-3E6h]
  bool v75; // [rsp+53h] [rbp-3E5h]
  unsigned __int8 v76; // [rsp+54h] [rbp-3E4h]
  unsigned __int8 v77; // [rsp+55h] [rbp-3E3h]
  unsigned __int8 v78; // [rsp+56h] [rbp-3E2h]
  unsigned __int8 v79; // [rsp+57h] [rbp-3E1h] BYREF
  unsigned __int8 v80[4]; // [rsp+58h] [rbp-3E0h] BYREF
  unsigned int v81; // [rsp+5Ch] [rbp-3DCh]
  struct DXGRESOURCE *v82; // [rsp+60h] [rbp-3D8h] BYREF
  struct DXGDEVICE *v83; // [rsp+68h] [rbp-3D0h] BYREF
  char **v84; // [rsp+70h] [rbp-3C8h]
  struct DXGALLOCATION *v85; // [rsp+78h] [rbp-3C0h]
  int v86; // [rsp+80h] [rbp-3B8h]
  struct DXGALLOCATION **v87; // [rsp+88h] [rbp-3B0h]
  struct DXGPROCESS *v88; // [rsp+90h] [rbp-3A8h]
  unsigned int v89; // [rsp+98h] [rbp-3A0h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v90; // [rsp+A0h] [rbp-398h]
  _BYTE v91[16]; // [rsp+A8h] [rbp-390h] BYREF
  _BYTE v92[8]; // [rsp+B8h] [rbp-380h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-378h]
  char v94; // [rsp+C8h] [rbp-370h]
  _BYTE v95[16]; // [rsp+D0h] [rbp-368h] BYREF
  _BYTE v96[16]; // [rsp+E0h] [rbp-358h] BYREF
  _BYTE v97[16]; // [rsp+F0h] [rbp-348h] BYREF
  PERESOURCE *v98[3]; // [rsp+100h] [rbp-338h] BYREF
  DXGADAPTER *v99; // [rsp+118h] [rbp-320h]
  _BYTE v100[160]; // [rsp+1A0h] [rbp-298h] BYREF
  _BYTE v101[432]; // [rsp+240h] [rbp-1F8h] BYREF

  v87 = a4;
  v11 = a3;
  v13 = a1;
  v88 = a1;
  Value = a8.Value;
  v15 = a6;
  v84 = (char **)a6;
  v90 = a10;
  v16 = 0;
  if ( a11 )
  {
    v31 = 0;
    v89 = 0;
    while ( v31 < a7 )
    {
      v32 = (const unsigned int *)&a9[4 * v31];
      if ( (unsigned __int64)v32 >= MmUserProbeAddress )
      {
        v32 = (const unsigned int *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&v11[4 * v31++], v32, 4uLL);
      v89 = v31;
    }
    v15 = (const unsigned int **)v84;
    *v84 = v11;
    v17 = a7;
    v13 = v88;
    a4 = v87;
  }
  else
  {
    v17 = a7;
    if ( a7 )
    {
      v43 = a7;
      do
      {
        *(_DWORD *)v11 = *(_DWORD *)&v11[a9 - a3];
        v11 += 4;
        --v43;
      }
      while ( v43 );
    }
  }
  v82 = 0LL;
  v18 = ValidateDestroyAllocation((_EX_RUNDOWN_REF *)v13, a2, a5, *v15, v17, a4, &v82);
  if ( v18 == 255 )
  {
    return 0LL;
  }
  if ( v18 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 10047;
    return 3221225485LL;
  }
  v19 = *((_QWORD *)a2 + 237);
  v72 = 0;
  if ( !(unsigned int)Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline()
    && (a8.Value & 0x80000000) != 0 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v100, (__int64)a2, 2, v20, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v100, v44);
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL)) && *((_DWORD *)a2 + 116) == 1 )
    {
      v45 = v82;
      if ( v82 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v95, (struct DXGRESOURCE *)((char *)v82 + 80), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v95);
        v46 = (const struct DXGALLOCATION *)*((_QWORD *)v45 + 3);
        v72 = 1;
        while ( v46 )
        {
          v47 = *(_DWORD *)(*((_QWORD *)v46 + 6) + 4LL);
          if ( (v47 & 1) == 0
            || *((_QWORD *)a2 + 237) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL)
            || v46 == DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)a2, (v47 >> 6) & 0xF) )
          {
            v72 = 0;
          }
          v46 = (const struct DXGALLOCATION *)*((_QWORD *)v46 + 8);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v95);
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v100);
  }
  if ( v19 )
  {
    v21 = *(struct ADAPTER_DISPLAY **)(v19 + 3168);
  }
  else
  {
    v21 = 0LL;
  }
  MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v101, v21, v88);
  v93 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  v94 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v92);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v98, (__int64)a2, 2, v22, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v98, v23);
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 200LL) == 4 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    WdLogGlobalForLineNumber = 10118;
LABEL_27:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v98);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v92);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v101);
    return 0LL;
  }
  if ( *((_DWORD *)a2 + 152) != 4 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 216LL) + 64LL) + 40LL)
                   + 28LL) < 0x5015u )
    {
      Value = a8.Value & 0xFFFFFFFE;
    }
    if ( (unsigned int)Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( Value < 0
        && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL))
        && *((_DWORD *)a2 + 116) == 1 )
      {
        v38 = v82;
        if ( v82 )
        {
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v96, (struct DXGRESOURCE *)((char *)v82 + 80), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v96);
          v39 = (const struct DXGALLOCATION *)*((_QWORD *)v38 + 3);
          v72 = 1;
          while ( v39 )
          {
            v49 = *(_DWORD *)(*((_QWORD *)v39 + 6) + 4LL);
            if ( (v49 & 1) == 0
              || *((_QWORD *)a2 + 237) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL)
              || v39 == DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)a2, (v49 >> 6) & 0xF) )
            {
              v72 = 0;
            }
            v39 = (const struct DXGALLOCATION *)*((_QWORD *)v39 + 8);
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
        }
      }
    }
    v77 = 0;
    v78 = 0;
    v74 = 0;
    v76 = 0;
    v75 = 0;
    v81 = 0;
    v85 = 0LL;
    v24 = -1;
    DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
    v83 = 0LL;
    DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91, v88);
    v84 = *(char ***)(*((_QWORD *)a2 + 2) + 16LL);
    if ( v82 )
    {
      if ( *((struct DXGDEVICE **)v82 + 1) != a2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10184;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pResource->m_pDevice == pDevice",
          10184LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v40 = v82;
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v97, (struct DXGRESOURCE *)((char *)v82 + 80), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v97);
      for ( i = (struct DXGALLOCATION *)*((_QWORD *)v40 + 3); i; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
      {
        if ( (*(_DWORD *)(*((_QWORD *)i + 6) + 4LL) & 1)
           + ((*(_DWORD *)(*((_QWORD *)i + 6) + 4LL) >> 1) & 1)
           + ((*(_DWORD *)(*((_QWORD *)i + 6) + 4LL) >> 13) & 1u) > 1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10196;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pCurrentAlloc->m_pAllocation->m_Primary ? 1 : 0) + (pCurrentAlloc->m_pAllocation->m_CddPrimary ? 1 : 0) + ("
             "pCurrentAlloc->m_pAllocation->m_DirectFlip ? 1 : 0) <= 1",
            10196LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v42 = *(_DWORD *)(*((_QWORD *)i + 6) + 4LL);
        if ( (v42 & 1) != 0
          && (DXGDEVICE::IsVidPnSourcePrimaryValid(a2, (v42 >> 6) & 0xF)
           || v84 && (v51 = (ADAPTER_DISPLAY *)v84[396]) != 0LL && !ADAPTER_DISPLAY::IsVidPnSourceVisible(v51, v50))
          && !v72 )
        {
          v74 = 1;
          v85 = i;
          v24 = (*(_DWORD *)(*((_QWORD *)i + 6) + 4LL) >> 6) & 0xF;
          v81 = 1 << ((*(_DWORD *)(*((_QWORD *)i + 6) + 4LL) >> 6) & 0xF);
          v75 = 0;
          break;
        }
        if ( (*(_DWORD *)(*((_QWORD *)i + 6) + 4LL) & 2) != 0 )
        {
          v76 = 1;
          break;
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v97);
    }
    else
    {
      v25 = a7;
      if ( a7 )
      {
        v35 = 0LL;
        while ( 1 )
        {
          v86 = v35;
          if ( (unsigned int)v35 >= v25 )
          {
            break;
          }
          v36 = v87[v35];
          if ( !v36 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 10226;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pCurrentAlloc != NULL",
              10226LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *((struct DXGDEVICE **)v36 + 1) != a2 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 10227;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pCurrentAlloc->m_pDevice == pDevice",
              10227LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *((_DWORD *)v84 + 105) == 1297040209 )
          {
            v52 = *(_DWORD *)(*((_QWORD *)v36 + 6) + 4LL);
            if ( (v52 & 8) != 0 )
            {
              v77 = 1;
              if ( !DXGDEVICE::IsDisplayedPrimary((struct _KTHREAD **)a2, (v52 >> 6) & 0xF, v36) )
              {
                break;
              }
              v78 = 1;
              v74 = 1;
              v75 = v85 != 0LL;
              v85 = v36;
              v24 = (*(_DWORD *)(*((_QWORD *)v36 + 6) + 4LL) >> 6) & 0xF;
              v26 = (1 << ((*(_DWORD *)(*((_QWORD *)v36 + 6) + 4LL) >> 6) & 0xF)) | v81;
              v81 = v26;
              goto LABEL_16;
            }
          }
          v37 = *(_DWORD *)(*((_QWORD *)v36 + 6) + 4LL);
          if ( (v37 & 1) != 0
            && (DXGDEVICE::IsVidPnSourcePrimaryValid(a2, (v37 >> 6) & 0xF)
             || (v55 = *(ADAPTER_DISPLAY **)(v54 + 3168)) != 0LL && !ADAPTER_DISPLAY::IsVidPnSourceVisible(v55, v53)) )
          {
            v74 = 1;
            v75 = v85 != 0LL;
            v85 = v36;
            v24 = (*(_DWORD *)(*((_QWORD *)v36 + 6) + 4LL) >> 6) & 0xF;
            v81 |= 1 << ((*(_DWORD *)(*((_QWORD *)v36 + 6) + 4LL) >> 6) & 0xF);
          }
          v35 = (unsigned int)(v86 + 1);
          v25 = a7;
        }
      }
    }
    v26 = v81;
LABEL_16:
    v27 = 0;
    if ( (*((_DWORD *)v88 + 102) & 0x100) == 0 )
    {
      v27 = v74;
    }
    v84 = (char **)v27;
    WdLogSingleEntry5(8LL, v27, v77, v78, v76, v24);
    WdLogGlobalForLineNumber = 10276;
    if ( !(_BYTE)v84 )
    {
      if ( v72 )
      {
        ADAPTER_DISPLAY::DisableTransitionalPrimaryAllocations(
          *(ADAPTER_DISPLAY **)(v19 + 3168),
          (ADAPTER_RENDER **)a2,
          *((struct DXGALLOCATION **)v82 + 3),
          (struct COREDEVICEACCESS *)v98);
      }
LABEL_21:
      v28 = v76;
      if ( v76 || v77 )
      {
        if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v99) )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v98);
        }
        if ( v78 )
        {
          v69 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(*(ADAPTER_DISPLAY **)(v19 + 3168), v24, 0LL, 0x10u, 0);
          if ( v69 < 0 )
          {
            v70 = v69;
            WdLogSingleEntry2(2LL, v24, v69);
            WdLogGlobalForLineNumber = 10515;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"SetVidPnSourceVisibility(0x%I64x) failed with status 0x%I64x",
              v24,
              v70,
              0LL,
              0LL,
              0LL);
            v28 = v76;
          }
        }
        DXGDEVICE::FlushScheduler(a2, 6, 0xFFFFFFFD, 0);
        if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v99) )
        {
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v98, v71);
        }
        if ( v19 && !*(_QWORD *)(v19 + 3176) )
        {
          ADAPTER_DISPLAY::Flush(*(ADAPTER_DISPLAY **)(v19 + 3168));
        }
      }
      DXGDEVICE::DestroyAllocationInternal(a2, a7, v87, v82, v98, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)Value);
      if ( v28 )
      {
        DXGDEVICE::CloseInternalCddPrimaryHandle(a2, v98);
      }
      v29 = 0;
      v79 = 0;
      v80[0] = 0;
      if ( (_BYTE)v84 )
      {
        if ( v83 )
        {
          ADAPTER_DISPLAY::EnsureGdiOutput(
            *(ADAPTER_DISPLAY **)(v19 + 3168),
            v83,
            (struct COREDEVICEACCESS *)v98,
            &v79,
            v80,
            v90);
          v29 = v79;
        }
        MANAGEDPRIMARIESTRACKER::RestoreManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v101, v29);
        v33 = v83;
        if ( v83 )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v98);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v92);
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v91);
          *((_BYTE *)v33 + 1953) = 0;
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v83 + 2), v83);
          }
          DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
          MANAGEDPRIMARIESTRACKER::ReleasePDevAndDwmStateLocks((MANAGEDPRIMARIESTRACKER *)v101);
          if ( v79 && v80[0] )
          {
            v34 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 88LL);
            if ( v34 )
            {
              (*(void (**)(void))(v34 + 216))();
            }
          }
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
      goto LABEL_27;
    }
    if ( !v19 || !*(_QWORD *)(v19 + 3168) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10281;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
        10281LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v98);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v92);
    if ( *(int *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 3052LL) > 2200 )
    {
      v56 = 1;
      v57 = v24;
      if ( ((v26 - 1) & v26) == 0 )
      {
        goto LABEL_116;
      }
    }
    else
    {
      v56 = 0;
    }
    v57 = -3;
LABEL_116:
    DXGDEVICE::FlushScheduler(a2, 5, v57, v56);
    Value |= 1u;
    MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)v101);
    v58 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v73, 1);
    v59 = v58;
    if ( v58 < 0 )
    {
      WdLogSingleEntry1(2LL, v58);
      WdLogGlobalForLineNumber = 10343;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
        v59,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
      v16 = v59;
    }
    else
    {
      CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                               (struct _LUID *)(v19 + 412),
                                               &v83,
                                               0LL,
                                               0LL,
                                               0);
      if ( CddDeviceAndContextForCurrentSession < 0 )
      {
        WdLogSingleEntry1(4LL, CddDeviceAndContextForCurrentSession);
        WdLogGlobalForLineNumber = 10359;
      }
      v61 = v83;
      if ( v83 )
      {
        v62 = *((_QWORD *)a2 + 2);
        if ( *((_QWORD *)v83 + 2) != v62 )
        {
          v61 = 0LL;
        }
        v83 = v61;
        if ( v61 )
        {
          if ( *((_QWORD *)v61 + 2) != v62 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 10368;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(pCddDevice == NULL) || (pCddDevice->GetRenderCore() == pDevice->GetRenderCore())",
              10368LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *((_BYTE *)v61 + 1953) = 1;
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v91);
        }
      }
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v92);
      COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v98);
      if ( *((_DWORD *)a2 + 152) != 4 )
      {
        v63 = v81;
        MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v101, a2, v81);
        v64 = *((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 237) == *(_QWORD *)(v64 + 16) )
        {
          if ( ((v63 - 1) & v63) != 0 )
          {
            ADAPTER_DISPLAY::DisableAllPrimaries(*(PERESOURCE ***)(v19 + 3168), (DXGADAPTER **)v64);
          }
          else if ( v75 )
          {
            if ( v24 == -1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 10454;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"VidpnSourceInvolved != D3DDDI_ID_UNINITIALIZED",
                10454LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            ADAPTER_DISPLAY::DisablePrimaryOnDevice(*(ADAPTER_DISPLAY **)(v19 + 3168), a2, v24, 0);
          }
          else
          {
            v65 = v85;
            VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(
                                 *(ADAPTER_DISPLAY **)(v19 + 3168),
                                 (*(_DWORD *)(*((_QWORD *)v85 + 6) + 4LL) >> 6) & 0xF);
            if ( !VidPnSourceOwner || VidPnSourceOwner == a2 )
            {
              ADAPTER_DISPLAY::ForcePlanesOff(*(DXGADAPTER ***)(v19 + 3168));
            }
            if ( (*(_DWORD *)(*((_QWORD *)v65 + 6) + 4LL) & 1) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 10481;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"PrimaryAllocation->m_pAllocation->m_Primary",
                10481LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( ((*(_DWORD *)(*((_QWORD *)v65 + 6) + 4LL) >> 6) & 0xF) != v24 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 10482;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"PrimaryAllocation->m_pAllocation->m_VidPnSourceId == VidpnSourceInvolved",
                10482LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            ADAPTER_DISPLAY::DisablePrimaryAllocation(*(PERESOURCE ***)(v19 + 3168), a2, v65);
          }
        }
        goto LABEL_21;
      }
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 10394;
      v68 = v83;
      if ( v83 )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v91);
        *((_BYTE *)v68 + 1953) = 0;
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v68 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v83 + 2), v83);
        }
      }
      DxgkDestroyClientAllocation(v67, (struct _KTHREAD **)a2, a7, v87, (struct DXGALLOCATION **)v82);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
    }
    goto LABEL_147;
  }
  WdLogSingleEntry1(4LL, (__int64)a2);
  WdLogGlobalForLineNumber = 10123;
  DxgkDestroyClientAllocation(v48, (struct _KTHREAD **)a2, v17, v87, (struct DXGALLOCATION **)v82);
LABEL_147:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v98);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v92);
  MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v101);
  return v16;
}
