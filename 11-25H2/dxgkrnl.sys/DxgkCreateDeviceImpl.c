/*
 * XREFs of ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 * Callers:
 *     ?VmBusCreateDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateDevice
 *     DxgkCreateDeviceInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetSchedulerCrossAdapterData@DXGGLOBAL@@QEAAXPEAU_KEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateDeviceImpl(
        struct _D3DKMT_CREATEDEVICE *a1,
        struct DXGADAPTER **a2,
        struct DXG_SET_GUEST_DATA **a3,
        char a4)
{
  struct _KTHREAD **Current; // r15
  struct DXGADAPTER *v8; // rbx
  struct _D3DKMT_CREATEDEVICE *v9; // rdx
  struct DXGADAPTER **v10; // r9
  struct DXGADAPTER *v11; // r14
  struct DXGADAPTER *v12; // r13
  struct DXGADAPTER **v13; // rbx
  struct DXGADAPTER **v14; // rax
  struct DXGADAPTER *v15; // rdx
  unsigned __int64 *v16; // r15
  unsigned __int64 *v17; // r14
  struct DXGADAPTER *v18; // r8
  int v19; // eax
  int v20; // ebx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  int v25; // edx
  _DWORD *p_hDevice; // rcx
  struct DXGADAPTER **v27; // rax
  struct DXGADAPTER **v28; // rax
  int PairingAdapters; // eax
  __int64 v30; // r15
  struct DXGADAPTER *v31; // rbx
  struct _KEVENT *v32; // rbx
  KSPIN_LOCK *Global; // rax
  const wchar_t *v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGADAPTER *v38; // [rsp+68h] [rbp-1B0h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-1A8h] BYREF
  int v40; // [rsp+78h] [rbp-1A0h] BYREF
  __int64 v41; // [rsp+80h] [rbp-198h]
  char v42; // [rsp+88h] [rbp-190h]
  struct DXGADAPTER *v43; // [rsp+90h] [rbp-188h] BYREF
  unsigned __int64 v44; // [rsp+98h] [rbp-180h] BYREF
  _QWORD *Source; // [rsp+A0h] [rbp-178h] BYREF
  struct _KTHREAD **v46; // [rsp+A8h] [rbp-170h] BYREF
  struct DXGADAPTER *v47; // [rsp+B0h] [rbp-168h] BYREF
  DXGADAPTER *v48[2]; // [rsp+B8h] [rbp-160h] BYREF
  DXGADAPTER *v49; // [rsp+C8h] [rbp-150h] BYREF
  unsigned __int64 v50; // [rsp+D0h] [rbp-148h] BYREF
  DXGDEVICE *v51; // [rsp+D8h] [rbp-140h] BYREF
  struct DXGADAPTER *v52; // [rsp+E0h] [rbp-138h]
  struct DXGK_VIRTUAL_GPU_PARAV *v53; // [rsp+E8h] [rbp-130h]
  struct _D3DKMT_CREATEDEVICE *v54; // [rsp+F0h] [rbp-128h]
  unsigned __int64 *v55; // [rsp+F8h] [rbp-120h]
  __int64 v56; // [rsp+100h] [rbp-118h]
  _OWORD Destination[4]; // [rsp+110h] [rbp-108h] BYREF
  _BYTE v58[144]; // [rsp+150h] [rbp-C8h] BYREF

  Source = a3;
  v53 = (struct DXGK_VIRTUAL_GPU_PARAV *)a2;
  v54 = a1;
  v40 = -1;
  v41 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2009);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2009);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v46 = Current;
  if ( !Current )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1990;
    v34 = L"Invalid process context, returning 0x%I64x";
LABEL_62:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v34, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_38;
  }
  if ( a2 )
  {
    v8 = a2[2];
  }
  else
  {
    v8 = 0LL;
  }
  v47 = v8;
  memset(Destination, 0, sizeof(Destination));
  if ( a4 )
  {
    v9 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v9 = (struct _D3DKMT_CREATEDEVICE *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v9, 0x40uLL);
  }
  else
  {
    Destination[0] = *(_OWORD *)&a1->hAdapter;
    Destination[1] = *(_OWORD *)&a1->pCommandBuffer;
    Destination[2] = *(_OWORD *)&a1->pAllocationList;
    Destination[3] = *(_OWORD *)&a1->pPatchLocationList;
  }
  if ( (BYTE8(Destination[0]) & 8) != 0 && !g_OSTestSigningEnabled )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2040;
    v34 = L"TestDevice flag cannot be used, returning 0x%I64x";
    goto LABEL_62;
  }
  v10 = &v47;
  if ( v8 )
  {
    v10 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v48, Destination[0], Current, v10, 1);
  v11 = v47;
  if ( !v47 )
  {
    v20 = -1073741811;
    WdLogSingleEntry2(3LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 2049;
    goto LABEL_36;
  }
  v12 = 0LL;
  while ( 1 )
  {
    v38 = 0LL;
    v43 = 0LL;
    v13 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v43);
    v14 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v38);
    if ( (int)DxgkpGetPairingAdapters(v11, 0, v14, &v39, v13, &v44, 0) < 0 )
    {
      v28 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v38);
      PairingAdapters = DxgkpGetPairingAdapters(v11, 0, v28, &v39, 0LL, 0LL, 0);
      v30 = PairingAdapters;
      if ( PairingAdapters < 0 )
      {
        WdLogSingleEntry2(2LL, LODWORD(Destination[0]), PairingAdapters);
        WdLogGlobalForLineNumber = 2087;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get bound render adapter from hAdapter 0x%I64x (ntStatus = 0x%I64x).",
          LODWORD(Destination[0]),
          v30,
          0LL,
          0LL,
          0LL);
        DXGADAPTER_REFERENCE::Assign(&v43, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v48);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
        if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v40);
        }
        return (unsigned int)v30;
      }
      Current = v46;
    }
    v15 = v38;
    if ( !v38 || !*((_QWORD *)v38 + 397) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2093;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RenderAdapterRef && RenderAdapterRef->IsRenderAdapter()",
        2093LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v15 = v38;
    }
    if ( v43 && !*((_QWORD *)v43 + 396) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2094;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!DisplayAdapterRef || DisplayAdapterRef->IsDisplayAdapter()",
        2094LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v15 = v38;
    }
    if ( v12 == v15 )
    {
      v20 = -1073741275;
      WdLogSingleEntry3(1LL, (__int64)v15, (__int64)v11, -1073741275LL);
      WdLogGlobalForLineNumber = 2106;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v38,
        (__int64)v11,
        -1073741275LL,
        0LL,
        0LL);
      goto LABEL_79;
    }
    v16 = (unsigned __int64 *)(Current + 27);
    v55 = v16;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v16, 0);
    v16[1] = (unsigned __int64)KeGetCurrentThread();
    v56 = *((_QWORD *)v38 + 397) + 24LL;
    v17 = (unsigned __int64 *)v56;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v17, 0);
    v17[1] = (unsigned __int64)KeGetCurrentThread();
    v12 = v38;
    v18 = v43;
    if ( v38 == v43 )
    {
      goto LABEL_25;
    }
    v49 = 0LL;
    v27 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v49);
    v52 = v47;
    v20 = DxgkpGetPairingAdapters(v47, 0, v27, &v50, 0LL, 0LL, 0);
    if ( v20 < 0 )
    {
      DXGADAPTER_REFERENCE::Assign(&v49, 0LL);
      goto LABEL_73;
    }
    v12 = v38;
    if ( v49 == v38 )
    {
      break;
    }
    WdLogSingleEntry1(3LL, (__int64)v38);
    WdLogGlobalForLineNumber = 2134;
    DXGADAPTER_REFERENCE::Assign(&v49, 0LL);
    v17[1] = 0LL;
    ExReleasePushLockExclusiveEx(v17, 0);
    KeLeaveCriticalRegion();
    v16[1] = 0LL;
    ExReleasePushLockExclusiveEx(v16, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(&v43, 0LL);
    DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
    v11 = v52;
    Current = v46;
  }
  if ( v49 )
  {
    DXGADAPTER::ReleaseReference(v49);
    v12 = v38;
  }
  v49 = 0LL;
  v18 = v43;
LABEL_25:
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v58, v12, v18);
  v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v58, 0LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    if ( v38 != v43 && (*((_DWORD *)v38 + 50) != 1 || *((_BYTE *)v38 + 3065)) )
    {
      WdLogSingleEntry2(3LL, (__int64)v38, v19);
      WdLogGlobalForLineNumber = 2153;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v58);
LABEL_73:
    v17[1] = 0LL;
    ExReleasePushLockExclusiveEx(v17, 0);
    KeLeaveCriticalRegion();
    v16[1] = 0LL;
    ExReleasePushLockExclusiveEx(v16, 0);
    KeLeaveCriticalRegion();
LABEL_79:
    DXGADAPTER_REFERENCE::Assign(&v43, 0LL);
    DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v48);
    goto LABEL_38;
  }
  if ( !*((_BYTE *)v38 + 209) )
  {
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 921) )
    {
      v31 = v38;
      if ( (*DXGADAPTER::GetAdapterType(v38, (int *)&v46) & 0x10) != 0 )
      {
        v32 = (struct _KEVENT *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 397)
                                                                                          + 736LL)
                                                                              + 8LL)
                                                                  + 912LL))(*(_QWORD *)(*((_QWORD *)v31 + 397) + 744LL));
        Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::SetSchedulerCrossAdapterData(Global, v32);
        *((_BYTE *)v38 + 206) = 1;
      }
    }
  }
  v51 = 0LL;
  if ( v38 == v43 )
  {
    v21 = (DWORD2(Destination[0]) >> 1) & 1;
  }
  else
  {
    LOBYTE(v21) = 0;
  }
  v20 = ADAPTER_RENDER::CreateDevice(
          *((DXGADAPTER ***)v38 + 397),
          &v51,
          SDWORD2(Destination[0]),
          (BYTE8(Destination[0]) & 1) == 0,
          v43,
          v21,
          (BYTE8(Destination[0]) & 4) != 0,
          0,
          (__int64)v53,
          Source,
          0);
  if ( v20 >= 0 )
  {
    v25 = *((_DWORD *)v51 + 117);
    LODWORD(Source) = v25;
    p_hDevice = &v54->hDevice;
    if ( a4 )
    {
      if ( (unsigned __int64)p_hDevice >= MmUserProbeAddress )
      {
        p_hDevice = (_DWORD *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(p_hDevice, &Source, 4uLL);
    }
    else
    {
      *p_hDevice = v25;
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v58);
  v17[1] = 0LL;
  ExReleasePushLockExclusiveEx(v17, 0);
  KeLeaveCriticalRegion();
  v16[1] = 0LL;
  ExReleasePushLockExclusiveEx(v16, 0);
  KeLeaveCriticalRegion();
  if ( v43 )
  {
    DXGADAPTER::ReleaseReference(v43);
  }
  v43 = 0LL;
  if ( v38 )
  {
    DXGADAPTER::ReleaseReference(v38);
  }
  v38 = 0LL;
LABEL_36:
  if ( v48[0] )
  {
    DXGADAPTER::ReleaseReference(v48[0]);
  }
LABEL_38:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v40);
    }
  }
  return (unsigned int)v20;
}
