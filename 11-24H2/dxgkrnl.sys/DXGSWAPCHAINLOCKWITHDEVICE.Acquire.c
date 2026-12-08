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
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rbx
  HANDLE CurrentProcessId; // rax
  struct DXGPROCESS *Current; // rax
  __int64 v13; // rbp
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // edx
  __int64 v21; // rbx
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  _KEVENT *v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  _BYTE v32[8]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v33; // [rsp+68h] [rbp-80h]
  __int64 v34; // [rsp+70h] [rbp-78h]
  char v35; // [rsp+78h] [rbp-70h]
  __int64 v36; // [rsp+80h] [rbp-68h]

  DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
  v8 = *((_QWORD *)this + 1);
  *((_BYTE *)this + 40) = 1;
  if ( *(_DWORD *)(v8 + 48) )
  {
    WdLogSingleEntry1(3LL, v8);
    result = 3221225558LL;
    WdLogGlobalForLineNumber = 4354;
    return result;
  }
  if ( *(_BYTE *)this == 1 )
  {
    v10 = *(_QWORD *)((*((_BYTE *)this + 16) != 0 ? 0x30 : 0) + v8 + 112);
    if ( PsGetCurrentProcess() != v10 )
    {
      CurrentProcessId = PsGetCurrentProcessId();
      WdLogSingleEntry2(3LL, *((_QWORD *)this + 1), (__int64)CurrentProcessId);
      result = 3221225506LL;
      WdLogGlobalForLineNumber = 4363;
      return result;
    }
  }
  Current = DXGPROCESS::GetCurrent();
  v13 = (__int64)Current;
  if ( a2 )
  {
    *a2 = 0LL;
    v14 = 0;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v15 = *((_QWORD *)this + 1);
    v16 = *((_BYTE *)this + 16) != 0 ? 0x30 : 0;
    v17 = *(unsigned int *)(v16 + v15 + 96);
    v18 = (*(_DWORD *)(v16 + v15 + 96) >> 6) & 0xFFFFFF;
    if ( (unsigned int)v18 < *(_DWORD *)(v13 + 296) )
    {
      v19 = *(_QWORD *)(v13 + 280);
      v20 = *(_DWORD *)(v19 + 16 * v18 + 8);
      if ( (((unsigned int)v17 >> 25) & 0x60) == (*(_BYTE *)(v19 + 16 * v18 + 8) & 0x60)
        && (v20 & 0x2000) == 0
        && (v20 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v19 + 16 * (((unsigned __int64)(unsigned int)v17 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 3 )
        {
          WdLogSingleEntry0(2LL);
          v21 = 0LL;
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_19:
          WdLogSingleEntry2(3LL, v17, v13);
          WdLogGlobalForLineNumber = 4403;
          v14 = -1073741811;
LABEL_20:
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 264));
          ExReleasePushLockSharedEx((PULONG_PTR)(v13 + 248), 0);
          KeLeaveCriticalRegion();
          if ( !v21 || !a3 )
          {
LABEL_43:
            if ( v14 >= 0 )
            {
              v30 = *((_QWORD *)this + 1);
              if ( !*(_DWORD *)(v30 + 48) )
              {
                *(_QWORD *)((*((_BYTE *)this + 16) != 0 ? 0x30 : 0) + v30 + 104) = v21;
                *a2 = (struct DXGDEVICE *)v21;
                return (unsigned int)v14;
              }
              WdLogSingleEntry1(3LL, v30);
              WdLogGlobalForLineNumber = 4460;
              v14 = -1073741738;
            }
            DXGSWAPCHAINLOCKWITHDEVICE::Release(this);
            return (unsigned int)v14;
          }
          DXGAUTOMUTEX::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
          v24 = *(_KEVENT **)(v21 + 16);
          if ( !KeReadStateEvent(v24 + 4) )
          {
            KeWaitForSingleObject(&v24[4], Executive, 0, 0, 0LL);
          }
          if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() && a4 )
          {
            KeEnterCriticalRegion();
            if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 0) )
            {
              DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v21 + 16) + 16LL));
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v25, &EventBlockThread, v26, 40);
              }
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
LABEL_36:
              DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v21 + 16) + 16LL));
            }
          }
          else
          {
            KeEnterCriticalRegion();
            if ( !ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 0) )
            {
              DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v21 + 16) + 16LL));
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 40);
              }
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
              goto LABEL_36;
            }
          }
          *((_BYTE *)this + 41) = 1;
          v29 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL);
          v34 = v29;
          v35 = 0;
          v36 = 0LL;
          if ( v29 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v29 + 24));
            v33 = -1LL;
          }
          COREACCESS::operator=((__int64)this + 56, (__int64)v32);
          COREACCESS::~COREACCESS((COREACCESS *)v32);
          COREACCESS::AcquireShared((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56), 0LL);
          if ( *(_DWORD *)(v21 + 608) == 1 )
          {
            *((_BYTE *)this + 43) = 1;
          }
          else
          {
            COREACCESS::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56));
            v14 = -1073741130;
            WdLogSingleEntry2(3LL, v21, -1073741130LL);
            WdLogGlobalForLineNumber = 4444;
          }
          DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
          goto LABEL_43;
        }
        v21 = *(_QWORD *)(v19 + 16 * (((unsigned __int64)(unsigned int)v17 >> 6) & 0xFFFFFF));
        if ( !v21 )
        {
          goto LABEL_19;
        }
        _m_prefetchw((const void *)(v21 + 64));
        v22 = *(_QWORD *)(v21 + 64);
        while ( v22 )
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 64), v22 + 1, v22);
          if ( v23 == v22 )
          {
            *((_BYTE *)this + 42) = 1;
            *((_QWORD *)this + 6) = v21;
            goto LABEL_20;
          }
        }
      }
    }
    v21 = 0LL;
    goto LABEL_19;
  }
  return 0LL;
}
