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
  __int64 v14; // rcx
  __int64 v15; // r8
  volatile void *v16; // rcx
  PVOID *Object; // [rsp+20h] [rbp-138h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-130h]
  __int64 v19; // [rsp+38h] [rbp-120h]
  int v20; // [rsp+50h] [rbp-108h] BYREF
  __int64 v21; // [rsp+58h] [rbp-100h]
  char v22; // [rsp+60h] [rbp-F8h]
  __int128 Destination; // [rsp+68h] [rbp-F0h] BYREF
  __int128 Source; // [rsp+78h] [rbp-E0h] BYREF
  PVOID v25; // [rsp+88h] [rbp-D0h] BYREF
  struct DXGDEVICE *v26; // [rsp+90h] [rbp-C8h] BYREF
  void *v27[3]; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE v28[128]; // [rsp+B0h] [rbp-A8h] BYREF

  v27[1] = a1;
  v20 = -1;
  v21 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2200;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2200);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2200);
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
    v25 = 0LL;
    v8 = ObReferenceObjectByHandle((HANDLE)Destination, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v25, 0LL);
    v9 = v8;
    v10 = (DXGSWAPCHAIN **)v25;
    v27[0] = v25;
    if ( v8 >= 0 )
    {
      v13 = *(_DWORD **)v25;
      v27[2] = v13;
      v26 = 0LL;
      DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE(
        (DXGSWAPCHAINLOCKWITHDEVICE *)v28,
        (struct DXGSWAPCHAIN *)v13,
        DWORD2(Destination) != 0,
        1);
      v9 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v28, &v26, 1, v13[59] != 0);
      if ( v9 >= 0 )
      {
        if ( v13[58] )
        {
          v9 = DXGSWAPCHAIN::AddSurface(
                 *v10,
                 (unsigned __int64)v26,
                 SDWORD2(Destination),
                 (void *)Source,
                 (unsigned int *)&Source + 2);
          if ( v9 >= 0 )
          {
            v16 = a1 + 24;
            if ( (unsigned __int64)(a1 + 24) >= MmUserProbeAddress )
            {
              v16 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v16, (char *)&Source + 8, 4uLL);
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 938;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DxgkAddSurfaceToSwapChain is not allowed for sequential swapchains",
            938LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v9 = -1073741637;
        }
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
      {
        LODWORD(v19) = DWORD2(Source);
        LODWORD(HandleInformation) = DWORD2(Destination);
        LODWORD(Object) = v9;
        McTemplateK0pqqpq_EtwWriteTransfer(
          v14,
          &EventIndirectSwapChainAddSurface,
          v15,
          v13,
          Object,
          HandleInformation,
          (_QWORD)Source,
          v19);
      }
      DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v28);
    }
    else
    {
      WdLogSingleEntry2(3LL, Destination, v8);
      WdLogGlobalForLineNumber = 897;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v20);
    }
    return (unsigned int)v9;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 882;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkAddSurfaceToSwapChain is not allowed for consumer",
      882LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v20);
      }
    }
    return 3221225485LL;
  }
}
