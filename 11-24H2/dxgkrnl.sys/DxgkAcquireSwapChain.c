/*
 * XREFs of DxgkAcquireSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkAcquireSwapChain(struct DXGDEVICE *a1, __int64 a2, __int64 a3)
{
  char *v4; // r12
  void *v5; // rsi
  const volatile void *v6; // rdx
  __int64 v7; // rax
  const wchar_t *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  SIZE_T v12; // rax
  PVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  NTSTATUS v16; // eax
  int v17; // edi
  DXGSWAPCHAIN **v18; // r14
  struct DXGSWAPCHAIN *v19; // r13
  char v20; // r9
  int v21; // eax
  volatile void *v22; // rcx
  volatile void *v23; // rcx
  volatile void *v24; // rcx
  volatile void *v25; // rcx
  volatile void *v26; // rcx
  volatile void *v27; // rcx
  size_t v28; // r8
  const void *v29; // rdx
  volatile void *v30; // rcx
  volatile void *v31; // rcx
  volatile void *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // [rsp+50h] [rbp-178h] BYREF
  __int64 v36; // [rsp+58h] [rbp-170h]
  char v37; // [rsp+60h] [rbp-168h]
  PVOID Object; // [rsp+68h] [rbp-160h] BYREF
  PVOID v39; // [rsp+70h] [rbp-158h]
  struct DXGDEVICE *v40[3]; // [rsp+78h] [rbp-150h] BYREF
  _BYTE Destination[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v42[128]; // [rsp+110h] [rbp-B8h] BYREF

  v40[1] = a1;
  v35 = -1;
  v36 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2111;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2111);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 2111);
  memset(Destination, 0, sizeof(Destination));
  v4 = 0LL;
  v5 = 0LL;
  v39 = 0LL;
  v6 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v6, 0x80uLL);
  if ( *(_DWORD *)&Destination[8] && *(_DWORD *)&Destination[12] != *(_DWORD *)&Destination[24] )
  {
    WdLogSingleEntry0(2LL);
    v7 = 1174LL;
    v8 = L"Inconsistent bProducer value between acquire and release";
LABEL_15:
    WdLogGlobalForLineNumber = v7;
    goto LABEL_16;
  }
  if ( *(_DWORD *)&Destination[64] > 0x32u )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)&Destination[64]);
    WdLogGlobalForLineNumber = 1181;
    v7 = *(unsigned int *)&Destination[64];
    v8 = L"Caller specified 0x%I64x deferred list size, this is over the maximum";
LABEL_16:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v35);
      }
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)&Destination[64] )
  {
    if ( !*(_QWORD *)&Destination[72] )
    {
      WdLogSingleEntry0(2LL);
      v7 = 1189LL;
      v8 = L"Caller specified non-zero free list size but failed to provide buffer";
      goto LABEL_15;
    }
    v12 = 4LL * *(unsigned int *)&Destination[64];
    if ( !is_mul_ok(*(unsigned int *)&Destination[64], 4uLL) )
    {
      v12 = -1LL;
    }
    v13 = operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
    v5 = v13;
    v39 = v13;
    if ( !v13 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1196;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate deferred list",
        1196LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v35);
      }
      return 3221225495LL;
    }
    v4 = *(char **)&Destination[72];
    *(_QWORD *)&Destination[72] = v13;
  }
  Object = 0LL;
  v16 = ObReferenceObjectByHandle(*(HANDLE *)Destination, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &Object, 0LL);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = (DXGSWAPCHAIN **)Object;
    v19 = *(struct DXGSWAPCHAIN **)Object;
    v40[0] = 0LL;
    DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE(
      (DXGSWAPCHAINLOCKWITHDEVICE *)v42,
      v19,
      *(_DWORD *)&Destination[12] != 0,
      1);
    if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
    {
      v20 = *((_DWORD *)v19 + 59) != 0;
    }
    else
    {
      v20 = 0;
    }
    v17 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v42, v40, 1, v20);
    if ( v17 >= 0 )
    {
      if ( *((_DWORD *)v19 + 58) && *(_DWORD *)&Destination[12] )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1312;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkAcquireSwapChain is not allowed for non-sequential swapchain producer",
          1312LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v17 = -1073741637;
      }
      else
      {
        v21 = DXGSWAPCHAIN::AcquireBuffer(*v18, (struct _D3DKMT_ACQUIRESWAPCHAIN *)Destination, 0LL, 1);
        v17 = v21;
        if ( v21 >= 0 && v21 != 259 )
        {
          v22 = (char *)a1 + 80;
          if ( (unsigned __int64)a1 + 80 >= MmUserProbeAddress )
          {
            v22 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v22, &Destination[80], 4uLL);
          v23 = (char *)a1 + 88;
          if ( (unsigned __int64)a1 + 88 >= MmUserProbeAddress )
          {
            v23 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v23, &Destination[88], 8uLL);
          v24 = (char *)a1 + 96;
          if ( (unsigned __int64)a1 + 96 >= MmUserProbeAddress )
          {
            v24 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v24, &Destination[96], 4uLL);
          v25 = (char *)a1 + 64;
          if ( (unsigned __int64)a1 + 64 >= MmUserProbeAddress )
          {
            v25 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v25, &Destination[64], 4uLL);
          if ( *(_QWORD *)&Destination[32] )
          {
            v26 = (char *)a1 + 32;
            if ( (unsigned __int64)a1 + 32 >= MmUserProbeAddress )
            {
              v26 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v26, &Destination[32], 8uLL);
            v27 = (char *)a1 + 40;
            if ( (unsigned __int64)a1 + 40 >= MmUserProbeAddress )
            {
              v27 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v27, &Destination[40], 8uLL);
          }
          if ( *(_DWORD *)&Destination[64] )
          {
            v28 = 4LL * *(unsigned int *)&Destination[64];
            v29 = *(const void **)&Destination[72];
            if ( (unsigned __int64)&v4[v28] > MmUserProbeAddress || &v4[v28] <= v4 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v4, v29, v28);
          }
          if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline()
            && *(_QWORD *)&Destination[104] )
          {
            v30 = (char *)a1 + 104;
            if ( (unsigned __int64)a1 + 104 >= MmUserProbeAddress )
            {
              v30 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v30, &Destination[104], 8uLL);
            v31 = (char *)a1 + 112;
            if ( (unsigned __int64)a1 + 112 >= MmUserProbeAddress )
            {
              v31 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v31, &Destination[112], 8uLL);
            v32 = (char *)a1 + 120;
            if ( (unsigned __int64)a1 + 120 >= MmUserProbeAddress )
            {
              v32 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v32, &Destination[120], 8uLL);
          }
        }
      }
    }
    DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v42);
  }
  else
  {
    WdLogSingleEntry2(3LL, *(__int64 *)Destination, v16);
    WdLogGlobalForLineNumber = 1216;
    v18 = (DXGSWAPCHAIN **)Object;
  }
  if ( v18 )
  {
    ObfDereferenceObject(v18);
  }
  if ( v5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v35);
  }
  return (unsigned int)v17;
}
