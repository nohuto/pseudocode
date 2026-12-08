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
  __int64 v12; // rax
  unsigned int v13; // ebx
  char *v14; // rdi
  bool v15; // zf
  const wchar_t *v17; // r9
  __int64 v18; // rax
  NTSTATUS v19; // eax
  _KEVENT *v20; // rcx
  __int64 CurrentProcess; // rax
  PVOID Object; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-40h] BYREF

  v7 = 0;
  if ( DXGPROCESS::GetCurrent() )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, this, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
    if ( *((_DWORD *)this + 12) )
    {
      WdLogSingleEntry1(3LL, (__int64)this);
      WdLogGlobalForLineNumber = 2202;
      v13 = -1073741738;
LABEL_12:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
      return v13;
    }
    v14 = (char *)this + (a6 != 0 ? 144LL : 96LL);
    if ( *((_QWORD *)v14 + 2) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, a6);
      WdLogGlobalForLineNumber = 2210;
      v13 = -1073740008;
      goto LABEL_12;
    }
    *((_QWORD *)v14 + 2) = PsGetCurrentProcess();
    *(_DWORD *)v14 = a2;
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
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
      return 3221225485LL;
    }
    *((_DWORD *)v14 + 6) = a5;
    if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = a7 == 0;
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
          v13 = -1073741811;
          goto LABEL_12;
        }
        v15 = a7 == 0;
      }
      v14[44] = !v15;
    }
    if ( a4 )
    {
      if ( *((_DWORD *)v14 + 6) )
      {
        WdLogSingleEntry0(2LL);
        a4 = 2249LL;
        v17 = L"We not code currently to set event once busy surface is not busy";
        WdLogGlobalForLineNumber = 2249;
        v7 = -1073741822;
        v18 = 0LL;
      }
      else
      {
        Object = 0LL;
        v19 = ObReferenceObjectByHandle((HANDLE)a4, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
        v20 = (_KEVENT *)Object;
        v7 = v19;
        *((_QWORD *)v14 + 4) = Object;
        if ( v19 >= 0 )
        {
          if ( !a6 )
          {
            KeSetEvent(v20, 2, 0);
          }
          goto LABEL_23;
        }
        CurrentProcess = PsGetCurrentProcess();
        WdLogSingleEntry2(2LL, a4, CurrentProcess);
        WdLogGlobalForLineNumber = 2264;
        v18 = PsGetCurrentProcess();
        v17 = L"Failed to open CPU signal event 0x%I64x process 0x%I64x";
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, a4, v18, 0LL, 0LL, 0LL);
      DXGSWAPCHAIN::DestroySwapchainLocalClient(
        (struct _KTHREAD **)this,
        (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)v14);
    }
LABEL_23:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
    return v7;
  }
  v12 = PsGetCurrentProcess();
  WdLogSingleEntry1(3LL, v12);
  WdLogGlobalForLineNumber = 2191;
  return 3221225485LL;
}
