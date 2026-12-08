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
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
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
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAINLOCKWITHDEVICE::Acquire(
        DXGSWAPCHAINLOCKWITHDEVICE *this,
        struct DXGDEVICE **a2,
        char a3,
        char a4)
{
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rbx
  HANDLE CurrentProcessId; // rax
  struct DXGPROCESS *Current; // rax
  __int64 v12; // r14
  int v13; // ebp
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r15
  unsigned int v17; // eax
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // rbx
  signed __int64 v21; // rax
  signed __int64 v22; // rtt
  _KEVENT *v23; // r14
  _ERESOURCE *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  COREACCESS *v29; // rax
  __int64 v30; // rdx
  _BYTE v32[64]; // [rsp+60h] [rbp-88h] BYREF

  DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
  v7 = *((_QWORD *)this + 1);
  *((_BYTE *)this + 40) = 1;
  if ( *(_DWORD *)(v7 + 48) )
  {
    WdLogSingleEntry1(3LL, v7);
    result = 3221225558LL;
    WdLogGlobalForLineNumber = 4076;
    return result;
  }
  if ( *(_BYTE *)this == 1 )
  {
    v9 = *(_QWORD *)((*((_BYTE *)this + 16) != 0 ? 0x30 : 0) + v7 + 112);
    if ( PsGetCurrentProcess() != v9 )
    {
      CurrentProcessId = PsGetCurrentProcessId();
      WdLogSingleEntry2(3LL, *((_QWORD *)this + 1), (__int64)CurrentProcessId);
      result = 3221225506LL;
      WdLogGlobalForLineNumber = 4085;
      return result;
    }
  }
  Current = DXGPROCESS::GetCurrent();
  v12 = (__int64)Current;
  if ( a2 )
  {
    *a2 = 0LL;
    v13 = 0;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v14 = *((_QWORD *)this + 1);
    v15 = *((_BYTE *)this + 16) != 0 ? 0x30 : 0;
    v16 = *(unsigned int *)(v15 + v14 + 96);
    v17 = (*(_DWORD *)(v15 + v14 + 96) >> 6) & 0xFFFFFF;
    if ( v17 < *(_DWORD *)(v12 + 296) )
    {
      v18 = *(_QWORD *)(v12 + 280);
      if ( (((unsigned int)v16 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16LL * v17 + 8) & 0x60)
        && (*(_DWORD *)(v18 + 16LL * v17 + 8) & 0x2000) == 0 )
      {
        v19 = *(_DWORD *)(v18 + 16LL * v17 + 8) & 0x1F;
        if ( v19 )
        {
          if ( v19 != 3 )
          {
            WdLogSingleEntry0(2LL);
            v20 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_18:
            WdLogSingleEntry2(3LL, v16, v12);
            WdLogGlobalForLineNumber = 4125;
            v13 = -1073741811;
LABEL_19:
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 248), 0);
            KeLeaveCriticalRegion();
            if ( !v20 || !a3 )
            {
LABEL_40:
              if ( v13 >= 0 )
              {
                v30 = *((_QWORD *)this + 1);
                if ( !*(_DWORD *)(v30 + 48) )
                {
                  *(_QWORD *)((*((_BYTE *)this + 16) != 0 ? 0x30 : 0) + v30 + 104) = v20;
                  *a2 = (struct DXGDEVICE *)v20;
                  return (unsigned int)v13;
                }
                WdLogSingleEntry1(3LL, v30);
                WdLogGlobalForLineNumber = 4175;
                v13 = -1073741738;
              }
              DXGSWAPCHAINLOCKWITHDEVICE::Release(this);
              return (unsigned int)v13;
            }
            DXGAUTOMUTEX::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
            v23 = *(_KEVENT **)(v20 + 16);
            if ( !KeReadStateEvent(v23 + 4) )
            {
              KeWaitForSingleObject(&v23[4], Executive, 0, 0, 0LL);
            }
            KeEnterCriticalRegion();
            v24 = *(_ERESOURCE **)(v20 + 136);
            if ( a4 )
            {
              if ( !ExAcquireResourceExclusiveLite(v24, 0) )
              {
                DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v25, &EventBlockThread, v26, 40);
                }
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
LABEL_35:
                DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
              }
            }
            else if ( !ExAcquireResourceSharedLite(v24, 0) )
            {
              DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 40);
              }
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
              goto LABEL_35;
            }
            *((_BYTE *)this + 41) = 1;
            v29 = COREACCESS::COREACCESS((COREACCESS *)v32, *(struct DXGADAPTER *const *)(*(_QWORD *)(v20 + 16) + 16LL));
            COREACCESS::operator=((__int64)this + 56, (__int64)v29);
            COREACCESS::~COREACCESS((COREACCESS *)v32);
            COREACCESS::AcquireShared((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56), 0LL);
            if ( *(_DWORD *)(v20 + 608) == 1 )
            {
              *((_BYTE *)this + 43) = 1;
            }
            else
            {
              COREACCESS::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56));
              v13 = -1073741130;
              WdLogSingleEntry2(3LL, v20, -1073741130LL);
              WdLogGlobalForLineNumber = 4159;
            }
            DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
            goto LABEL_40;
          }
          v20 = *(_QWORD *)(v18 + 16LL * v17);
          if ( !v20 )
          {
            goto LABEL_18;
          }
          _m_prefetchw((const void *)(v20 + 64));
          v21 = *(_QWORD *)(v20 + 64);
          while ( v21 )
          {
            v22 = v21;
            v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 64), v21 + 1, v21);
            if ( v22 == v21 )
            {
              *((_BYTE *)this + 42) = 1;
              *((_QWORD *)this + 6) = v20;
              goto LABEL_19;
            }
          }
        }
      }
    }
    v20 = 0LL;
    goto LABEL_18;
  }
  return 0LL;
}
