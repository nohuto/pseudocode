/*
 * XREFs of ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     DxgkDestroyAllocation
 *     DxgkDestroyAllocation2
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     OutputDuplCleanUpPendingList
 */

__int64 __fastcall DxgkDestroyAllocationHelper(
        struct DXGPROCESS *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7,
        char a8)
{
  __int64 v9; // r14
  __int64 v11; // rsi
  unsigned int *v12; // r15
  struct DXGALLOCATION **v13; // r13
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rdi
  __int64 v20; // rcx
  int v21; // esi
  _KEVENT *v22; // rbx
  volatile signed __int64 *v23; // rcx
  volatile signed __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // eax
  unsigned int *v30; // r12
  int v31; // eax
  unsigned int v32; // esi
  bool v33; // zf
  _KEVENT *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  DXGADAPTER *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  SIZE_T v41; // rax
  SIZE_T v42; // rax
  struct DXGALLOCATION **v43; // rax
  unsigned int v44; // [rsp+60h] [rbp-A0h]
  unsigned int v45; // [rsp+64h] [rbp-9Ch]
  int v46; // [rsp+68h] [rbp-98h]
  unsigned int *v49; // [rsp+78h] [rbp-88h] BYREF
  struct DXGALLOCATION **v50; // [rsp+80h] [rbp-80h]
  unsigned int *v51; // [rsp+88h] [rbp-78h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v52; // [rsp+90h] [rbp-70h]
  _BYTE v53[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-50h]
  DXGADAPTER *v55; // [rsp+B8h] [rbp-48h]
  char v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  _BYTE v58[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v59; // [rsp+F0h] [rbp-10h]
  DXGADAPTER *v60; // [rsp+F8h] [rbp-8h]
  char v61; // [rsp+100h] [rbp+0h]
  __int64 v62; // [rsp+108h] [rbp+8h]
  __int64 v63; // [rsp+128h] [rbp+28h]
  char v64; // [rsp+130h] [rbp+30h]
  _DWORD v65[64]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v66[512]; // [rsp+240h] [rbp+140h] BYREF

  v9 = a5;
  v11 = a2;
  v45 = a5;
  v52 = a7;
  memset(v65, 0, sizeof(v65));
  v49 = a4;
  memset(v66, 0, sizeof(v66));
  v12 = 0LL;
  v51 = v65;
  v50 = (struct DXGALLOCATION **)v66;
  v13 = 0LL;
  if ( a3 && a5 )
  {
    WdLogSingleEntry2(3LL, v11, -1073741811LL);
    WdLogGlobalForLineNumber = 10644;
    return 3221225485LL;
  }
  v44 = a5;
  if ( a5 >= 0x41 )
  {
    v41 = 4LL * a5;
    if ( !is_mul_ok(a5, 4uLL) )
    {
      v41 = -1LL;
    }
    v12 = (unsigned int *)operator new[](v41, 0x4B677844u, POOL_FLAG_PAGED);
    v42 = 8LL * a5;
    if ( !is_mul_ok(a5, 8uLL) )
    {
      v42 = -1LL;
    }
    v43 = (struct DXGALLOCATION **)operator new[](v42, 0x4B677844u, POOL_FLAG_PAGED);
    v13 = v43;
    if ( !g_DxgkDestroyAllocationFailMemoryAlloc && v12 && v43 )
    {
      v50 = v43;
      v51 = v12;
    }
    else
    {
      WdLogSingleEntry0(4LL);
      v9 = 64LL;
      WdLogGlobalForLineNumber = 10663;
      v45 = 64;
    }
  }
  if ( a1 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a1 + 32) == KeGetCurrentThread() )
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
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)a1 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)a1 + 248), v14, v15);
    ExAcquirePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 66);
  v16 = ((unsigned int)v11 >> 6) & 0xFFFFFF;
  if ( v16 >= *((_DWORD *)a1 + 74) )
  {
    goto LABEL_70;
  }
  v17 = *((_QWORD *)a1 + 35);
  if ( (((unsigned int)v11 >> 25) & 0x60) != (*(_BYTE *)(v17 + 16LL * v16 + 8) & 0x60) )
  {
    goto LABEL_70;
  }
  if ( (*(_DWORD *)(v17 + 16LL * v16 + 8) & 0x2000) != 0 )
  {
    goto LABEL_70;
  }
  v18 = *(_DWORD *)(v17 + 16LL * v16 + 8) & 0x1F;
  if ( !v18 )
  {
    goto LABEL_70;
  }
  if ( v18 != 3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_70:
    v19 = 0LL;
    goto LABEL_15;
  }
  v19 = *(_QWORD *)(v17 + 16LL * v16);
  if ( v19 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v19 + 64));
  }
LABEL_15:
  _InterlockedAdd((volatile signed __int32 *)a1 + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v19 )
  {
    WdLogSingleEntry2(2LL, v11, -1073741811LL);
    WdLogGlobalForLineNumber = 10680;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v13 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
    }
    if ( v12 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
    }
    return 3221225485LL;
  }
  v20 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL);
  if ( *(int *)(v20 + 2784) >= 0x2000 || *(_BYTE *)(v20 + 3084) )
  {
    v21 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v21 = 0;
  }
  v22 = *(_KEVENT **)(v19 + 16);
  v46 = v21;
  if ( *(_DWORD *)(v19 + 464) != 2 )
  {
    if ( KeReadStateEvent(v22 + 4) )
    {
      goto LABEL_20;
    }
    v35 = v22 + 4;
    goto LABEL_69;
  }
  if ( !KeReadStateEvent(v22 + 5) )
  {
    v35 = v22 + 5;
LABEL_69:
    KeWaitForSingleObject(v35, Executive, 0, 0, 0LL);
  }
LABEL_20:
  if ( v21 )
  {
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v19 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 160));
    }
    else
    {
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v19 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
    }
  }
  v23 = *(volatile signed __int64 **)(*(_QWORD *)(v19 + 16) + 16LL);
  v55 = (DXGADAPTER *)v23;
  v56 = 0;
  v57 = 0LL;
  if ( v23 )
  {
    _InterlockedIncrement64(v23 + 3);
    v54 = -1LL;
  }
  v24 = *(volatile signed __int64 **)(v19 + 1896);
  if ( !v24 )
  {
    v24 = *(volatile signed __int64 **)(*(_QWORD *)(v19 + 16) + 16LL);
  }
  v60 = (DXGADAPTER *)v24;
  v61 = 0;
  v62 = 0LL;
  if ( v24 )
  {
    _InterlockedIncrement64(v24 + 3);
    v59 = -1LL;
  }
  v25 = *(_QWORD *)(v19 + 16);
  v26 = *(_QWORD *)(v19 + 1896);
  v63 = v19;
  if ( v26 == *(_QWORD *)(v25 + 16) || !v26 )
  {
    v64 = 0;
  }
  else
  {
    v64 = 1;
    v38 = v60;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v60 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v60 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v39, &EventBlockThread, v40, 72);
        }
        KeWaitForSingleObject((char *)v60 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v60, 0LL);
      v38 = v60;
    }
    v62 = 0LL;
    v61 = 1;
    if ( *((_DWORD *)v38 + 50) != 1 )
    {
LABEL_86:
      COREACCESS::Release((COREACCESS *)v58);
      goto LABEL_36;
    }
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v55 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v55 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 72);
      }
      KeWaitForSingleObject((char *)v55 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v55, 0LL);
  }
  v57 = 0LL;
  v56 = 1;
  if ( *(_DWORD *)(v63 + 608) == 1 )
  {
    OutputDuplCleanUpPendingList((struct DXGDEVICE *)v19);
    goto LABEL_36;
  }
  COREACCESS::Release((COREACCESS *)v53);
  if ( v64 )
  {
    goto LABEL_86;
  }
LABEL_36:
  COREACCESS::~COREACCESS((COREACCESS *)v58);
  COREACCESS::~COREACCESS((COREACCESS *)v53);
  v29 = a5;
  v30 = v49;
  while ( 1 )
  {
    if ( v29 < v45 )
    {
      v9 = v29;
    }
    v31 = DxgkDestroyAllocationInternal(
            a1,
            (struct DXGDEVICE *)v19,
            (char *)v51,
            v50,
            a3,
            (const unsigned int **)&v49,
            v9,
            a6,
            (char *)v30,
            v52,
            a8);
    v32 = v31;
    if ( v31 < 0 )
    {
      break;
    }
    v30 += v9;
    v33 = v44 == (_DWORD)v9;
    v29 = v44 - v9;
    v44 -= v9;
    if ( v33 )
    {
      if ( v46 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v19 + 160), 0xFFFFFFFF);
        ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 144), 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
      }
      KeLeaveCriticalRegion();
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v19 + 16), (struct DXGDEVICE *)v19);
      }
      if ( v13 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
      }
      if ( v12 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
      }
      return 0LL;
    }
    v9 = v45;
  }
  WdLogSingleEntry1(3LL, v31);
  WdLogGlobalForLineNumber = 10724;
  if ( v46 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v19 + 160), 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 144), 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
  }
  KeLeaveCriticalRegion();
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v19 + 16), (struct DXGDEVICE *)v19);
  }
  if ( v13 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  if ( v12 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
  }
  return v32;
}
