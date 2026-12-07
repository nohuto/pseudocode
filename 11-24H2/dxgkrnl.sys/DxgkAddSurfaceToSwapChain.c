/*
 * XREFs of DxgkAddSurfaceToSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqpq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkAddSurfaceToSwapChain(char *a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  NTSTATUS v8; // eax
  int v9; // edi
  DXGSWAPCHAIN **v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // rsi
  char v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  volatile void *v17; // rcx
  PVOID *Object; // [rsp+20h] [rbp-138h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-130h]
  __int64 v20; // [rsp+38h] [rbp-120h]
  int v21; // [rsp+50h] [rbp-108h] BYREF
  __int64 v22; // [rsp+58h] [rbp-100h]
  char v23; // [rsp+60h] [rbp-F8h]
  __int128 Destination; // [rsp+68h] [rbp-F0h] BYREF
  __int128 Source; // [rsp+78h] [rbp-E0h] BYREF
  PVOID v26; // [rsp+88h] [rbp-D0h] BYREF
  struct DXGDEVICE *v27; // [rsp+90h] [rbp-C8h] BYREF
  void *v28[3]; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE v29[128]; // [rsp+B0h] [rbp-A8h] BYREF

  v28[1] = a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2200;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2200);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2200);
  Destination = 0LL;
  Source = 0LL;
  v4 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x20uLL);
  if ( DWORD2(Destination) )
  {
    v26 = 0LL;
    v8 = ObReferenceObjectByHandle((HANDLE)Destination, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v26, 0LL);
    v9 = v8;
    v10 = (DXGSWAPCHAIN **)v26;
    v28[0] = v26;
    if ( v8 >= 0 )
    {
      v13 = *(_DWORD **)v26;
      v28[2] = v13;
      v27 = 0LL;
      DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE(
        (DXGSWAPCHAINLOCKWITHDEVICE *)v29,
        (struct DXGSWAPCHAIN *)v13,
        DWORD2(Destination) != 0,
        1);
      if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = v13[59] != 0;
      }
      else
      {
        v14 = 0;
      }
      v9 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v29, &v27, 1, v14);
      if ( v9 >= 0 )
      {
        if ( v13[58] )
        {
          v9 = DXGSWAPCHAIN::AddSurface(
                 *v10,
                 (unsigned __int64)v27,
                 SDWORD2(Destination),
                 (void *)Source,
                 (unsigned int *)&Source + 2);
          if ( v9 >= 0 )
          {
            v17 = a1 + 24;
            if ( (unsigned __int64)(a1 + 24) >= MmUserProbeAddress )
            {
              v17 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v17, (char *)&Source + 8, 4uLL);
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 956;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DxgkAddSurfaceToSwapChain is not allowed for sequential swapchains",
            956LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v9 = -1073741637;
        }
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
      {
        LODWORD(v20) = DWORD2(Source);
        LODWORD(HandleInformation) = DWORD2(Destination);
        LODWORD(Object) = v9;
        McTemplateK0pqqpq_EtwWriteTransfer(
          v15,
          &EventIndirectSwapChainAddSurface,
          v16,
          v13,
          Object,
          HandleInformation,
          (_QWORD)Source,
          v20);
      }
      DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v29);
    }
    else
    {
      WdLogSingleEntry2(3LL, Destination, v8);
      WdLogGlobalForLineNumber = 908;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v21);
    }
    return (unsigned int)v9;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 893;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkAddSurfaceToSwapChain is not allowed for consumer",
      893LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v21);
      }
    }
    return 3221225485LL;
  }
}
