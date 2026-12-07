/*
 * XREFs of ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 * Callers:
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     DxgkAcquireSwapChain
 *     DxgkAddSurfaceToSwapChain
 *     DxgkCreateSwapChain
 *     DxgkGetSwapChainSurfacePhysicalAddress
 *     DxgkRemoveSurfaceFromSwapChain
 *     DxgkUnOrderedPresentSwapChain
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ??4COREACCESS@@QEAAAEAV0@$$QEAV0@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAINLOCKWITHDEVICE::Acquire(
        DXGSWAPCHAINLOCKWITHDEVICE *this,
        struct DXGDEVICE **a2,
        char a3,
        char a4)
{
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  HANDLE CurrentProcessId; // rax
  struct DXGPROCESS *Current; // rax
  __int64 v15; // rbp
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // edx
  __int64 v23; // rbx
  signed __int64 v24; // rax
  signed __int64 v25; // rtt
  _KEVENT *v26; // rbp
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  _BYTE v34[8]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v35; // [rsp+68h] [rbp-80h]
  __int64 v36; // [rsp+70h] [rbp-78h]
  char v37; // [rsp+78h] [rbp-70h]
  __int64 v38; // [rsp+80h] [rbp-68h]

  DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
  v9 = *((_QWORD *)this + 1);
  *((_BYTE *)this + 40) = 1;
  if ( *(_DWORD *)(v9 + 48) )
  {
    WdLogSingleEntry1(3LL, v9);
    result = 3221225558LL;
    WdLogGlobalForLineNumber = 4354;
    return result;
  }
  if ( *(_BYTE *)this == 1 )
  {
    v11 = *((_BYTE *)this + 16) != 0 ? 0x30 : 0;
    v12 = *(_QWORD *)(v11 + v9 + 112);
    if ( PsGetCurrentProcess(v11, v8) != v12 )
    {
      CurrentProcessId = PsGetCurrentProcessId();
      WdLogSingleEntry2(3LL, *((_QWORD *)this + 1), (__int64)CurrentProcessId);
      result = 3221225506LL;
      WdLogGlobalForLineNumber = 4363;
      return result;
    }
  }
  Current = DXGPROCESS::GetCurrent();
  v15 = (__int64)Current;
  if ( a2 )
  {
    *a2 = 0LL;
    v16 = 0;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v17 = *((_QWORD *)this + 1);
    v18 = *((_BYTE *)this + 16) != 0 ? 0x30 : 0;
    v19 = *(unsigned int *)(v18 + v17 + 96);
    v20 = (*(_DWORD *)(v18 + v17 + 96) >> 6) & 0xFFFFFF;
    if ( (unsigned int)v20 < *(_DWORD *)(v15 + 296) )
    {
      v21 = *(_QWORD *)(v15 + 280);
      v22 = *(_DWORD *)(v21 + 16 * v20 + 8);
      if ( (((unsigned int)v19 >> 25) & 0x60) == (*(_BYTE *)(v21 + 16 * v20 + 8) & 0x60)
        && (v22 & 0x2000) == 0
        && (v22 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v21 + 16 * (((unsigned __int64)(unsigned int)v19 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 3 )
        {
          WdLogSingleEntry0(2LL);
          v23 = 0LL;
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_19:
          WdLogSingleEntry2(3LL, v19, v15);
          WdLogGlobalForLineNumber = 4403;
          v16 = -1073741811;
LABEL_20:
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 264));
          ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 248), 0);
          KeLeaveCriticalRegion();
          if ( !v23 || !a3 )
          {
LABEL_43:
            if ( v16 >= 0 )
            {
              v32 = *((_QWORD *)this + 1);
              if ( !*(_DWORD *)(v32 + 48) )
              {
                *(_QWORD *)((*((_BYTE *)this + 16) != 0 ? 0x30 : 0) + v32 + 104) = v23;
                *a2 = (struct DXGDEVICE *)v23;
                return (unsigned int)v16;
              }
              WdLogSingleEntry1(3LL, v32);
              WdLogGlobalForLineNumber = 4460;
              v16 = -1073741738;
            }
            DXGSWAPCHAINLOCKWITHDEVICE::Release(this);
            return (unsigned int)v16;
          }
          DXGAUTOMUTEX::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
          v26 = *(_KEVENT **)(v23 + 16);
          if ( !KeReadStateEvent(v26 + 4) )
          {
            KeWaitForSingleObject(&v26[4], Executive, 0, 0, 0LL);
          }
          if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() && a4 )
          {
            KeEnterCriticalRegion();
            if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 0) )
            {
              DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 40);
              }
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
LABEL_36:
              DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
            }
          }
          else
          {
            KeEnterCriticalRegion();
            if ( !ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 0) )
            {
              DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v29, &EventBlockThread, v30, 40);
              }
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
              goto LABEL_36;
            }
          }
          *((_BYTE *)this + 41) = 1;
          v31 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
          v36 = v31;
          v37 = 0;
          v38 = 0LL;
          if ( v31 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v31 + 24));
            v35 = -1LL;
          }
          COREACCESS::operator=((__int64)this + 56, (__int64)v34);
          COREACCESS::~COREACCESS((COREACCESS *)v34);
          COREACCESS::AcquireShared((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56), 0LL);
          if ( *(_DWORD *)(v23 + 608) == 1 )
          {
            *((_BYTE *)this + 43) = 1;
          }
          else
          {
            COREACCESS::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56));
            v16 = -1073741130;
            WdLogSingleEntry2(3LL, v23, -1073741130LL);
            WdLogGlobalForLineNumber = 4444;
          }
          DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
          goto LABEL_43;
        }
        v23 = *(_QWORD *)(v21 + 16 * (((unsigned __int64)(unsigned int)v19 >> 6) & 0xFFFFFF));
        if ( !v23 )
        {
          goto LABEL_19;
        }
        _m_prefetchw((const void *)(v23 + 64));
        v24 = *(_QWORD *)(v23 + 64);
        while ( v24 )
        {
          v25 = v24;
          v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 64), v24 + 1, v24);
          if ( v25 == v24 )
          {
            *((_BYTE *)this + 42) = 1;
            *((_QWORD *)this + 6) = v23;
            goto LABEL_20;
          }
        }
      }
    }
    v23 = 0LL;
    goto LABEL_19;
  }
  return 0LL;
}
