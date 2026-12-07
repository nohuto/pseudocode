/*
 * XREFs of DxgkUnOrderedPresentSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UnOrderedPresent@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_UNORDEREDPRESENTSWAPCHAIN@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqpqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkUnOrderedPresentSwapChain(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS v7; // eax
  int v8; // edi
  struct _KTHREAD ***v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r8
  struct DXGSWAPCHAIN *v12; // rsi
  char v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  PVOID *Object; // [rsp+20h] [rbp-138h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-130h]
  __int64 v19; // [rsp+38h] [rbp-120h]
  __int64 v20; // [rsp+40h] [rbp-118h]
  int v21; // [rsp+50h] [rbp-108h] BYREF
  __int64 v22; // [rsp+58h] [rbp-100h]
  char v23; // [rsp+60h] [rbp-F8h]
  PVOID v24; // [rsp+68h] [rbp-F0h] BYREF
  PVOID v25; // [rsp+70h] [rbp-E8h] BYREF
  struct DXGDEVICE *v26; // [rsp+78h] [rbp-E0h] BYREF
  _OWORD Destination[2]; // [rsp+80h] [rbp-D8h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-B8h]
  __int64 v29; // [rsp+B0h] [rbp-A8h]
  _BYTE v30[128]; // [rsp+C0h] [rbp-98h] BYREF

  v3 = (const volatile void *)a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2202;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2202);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2202);
  memset(Destination, 0, sizeof(Destination));
  v28 = 0LL;
  v29 = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v3, 0x38uLL);
  if ( DWORD2(Destination[0]) )
  {
    v24 = 0LL;
    v7 = ObReferenceObjectByHandle(*(HANDLE *)&Destination[0], 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v24, 0LL);
    v8 = v7;
    v9 = (struct _KTHREAD ***)v24;
    v25 = v24;
    if ( v7 >= 0 )
    {
      v12 = *(struct DXGSWAPCHAIN **)v24;
      v26 = 0LL;
      DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v30, v12, 1, 1);
      if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
      {
        v13 = *((_DWORD *)v12 + 59) != 0;
      }
      else
      {
        v13 = 0;
      }
      v8 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v30, &v26, 1, v13);
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)v12 + 58) )
        {
          v8 = DXGSWAPCHAIN::UnOrderedPresent(*v9, (struct _D3DKMT_UNORDEREDPRESENTSWAPCHAIN *)Destination);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1128;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DxgkUnOrderedPresentSwapChain is not allowed for sequential swapchains",
            1128LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v8 = -1073741637;
        }
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
      {
        LODWORD(v20) = HIDWORD(v28);
        LODWORD(v19) = DWORD2(v28);
        LODWORD(HandleInformation) = DWORD2(Destination[0]);
        LODWORD(Object) = v8;
        McTemplateK0pqqpqq_EtwWriteTransfer(v15, v14, v16, v12, Object, HandleInformation, (_QWORD)v28, v19, v20);
      }
      DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v30);
    }
    else
    {
      WdLogSingleEntry2(3LL, *(__int64 *)&Destination[0], v7);
      WdLogGlobalForLineNumber = 1094;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v25);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v21);
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1079;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UnOrderedPresent is not allowed for consumer",
      1079LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v21);
      }
    }
    return 3221225485LL;
  }
}
