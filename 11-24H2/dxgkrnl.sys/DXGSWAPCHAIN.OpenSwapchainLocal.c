/*
 * XREFs of ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHHH@Z
 * Callers:
 *     DxgkCreateSwapChain
 *     DxgkOpenSwapChain
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSwapchainLocal(
        DXGSWAPCHAIN *this,
        int a2,
        struct DXGDEVICE *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v7; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  char *v18; // rdi
  bool v19; // zf
  const wchar_t *v21; // r9
  __int64 v22; // rax
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  _KEVENT *v25; // rcx
  __int64 CurrentProcess; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  PVOID Object; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v30[24]; // [rsp+58h] [rbp-40h] BYREF

  v7 = 0;
  if ( DXGPROCESS::GetCurrent() )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v30, this, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
    if ( *((_DWORD *)this + 12) )
    {
      WdLogSingleEntry1(3LL, (__int64)this);
      WdLogGlobalForLineNumber = 2202;
      v17 = -1073741738;
LABEL_12:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
      return v17;
    }
    v18 = (char *)this + (a6 != 0 ? 144LL : 96LL);
    if ( *((_QWORD *)v18 + 2) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, a6);
      WdLogGlobalForLineNumber = 2210;
      v17 = -1073740008;
      goto LABEL_12;
    }
    *((_QWORD *)v18 + 2) = PsGetCurrentProcess(v16, v15);
    *(_DWORD *)v18 = a2;
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) + 412LL) != *(_QWORD *)((char *)this + 204) )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2226;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SwapChain (0x%I64x) - Attempt to open with a device that is not from the swap-chain's adapter.",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
      return 3221225485LL;
    }
    *((_DWORD *)v18 + 6) = a5;
    if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 = a7 == 0;
      if ( a7 )
      {
        if ( !*((_DWORD *)this + 59) )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 2237;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"User mode fences are not supported in this version of the swapchain",
            2237LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v17 = -1073741811;
          goto LABEL_12;
        }
        v19 = a7 == 0;
      }
      v18[44] = !v19;
    }
    if ( a4 )
    {
      if ( *((_DWORD *)v18 + 6) )
      {
        WdLogSingleEntry0(2LL);
        a4 = 2249LL;
        v21 = L"We not code currently to set event once busy surface is not busy";
        WdLogGlobalForLineNumber = 2249;
        v7 = -1073741822;
        v22 = 0LL;
      }
      else
      {
        Object = 0LL;
        v23 = ObReferenceObjectByHandle((HANDLE)a4, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
        v25 = (_KEVENT *)Object;
        v7 = v23;
        *((_QWORD *)v18 + 4) = Object;
        if ( v23 >= 0 )
        {
          if ( !a6 )
          {
            KeSetEvent(v25, 2, 0);
          }
          goto LABEL_23;
        }
        CurrentProcess = PsGetCurrentProcess(v25, v24);
        WdLogSingleEntry2(2LL, a4, CurrentProcess);
        WdLogGlobalForLineNumber = 2264;
        v22 = PsGetCurrentProcess(v28, v27);
        v21 = L"Failed to open CPU signal event 0x%I64x process 0x%I64x";
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, a4, v22, 0LL, 0LL, 0LL);
      DXGSWAPCHAIN::DestroySwapchainLocalClient(
        (struct _KTHREAD **)this,
        (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)v18);
    }
LABEL_23:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
    return v7;
  }
  v14 = PsGetCurrentProcess(v13, v12);
  WdLogSingleEntry1(3LL, v14);
  WdLogGlobalForLineNumber = 2191;
  return 3221225485LL;
}
