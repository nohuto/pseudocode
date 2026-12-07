/*
 * XREFs of ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 * Callers:
 *     ?VmBusCreateContextVirtual@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateContextVirtual
 *     DxgkCreateContextVirtualInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetBitCount@@YAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHighestBitPos@@YAII@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateContextVirtualImpl(struct _D3DKMT_CREATECONTEXTVIRTUAL *a1, char a2, __int64 a3)
{
  struct _KTHREAD **Current; // rsi
  struct _D3DKMT_CREATECONTEXTVIRTUAL *v6; // rdx
  struct DXGDEVICE *v7; // r15
  ADAPTER_RENDER *v8; // rsi
  unsigned int HighestBitPos; // eax
  __int64 v10; // r8
  __int64 v11; // r11
  __int64 v12; // r8
  unsigned int v13; // r9d
  unsigned int v14; // r10d
  __int64 v15; // r11
  unsigned int v16; // r12d
  _DWORD *v17; // rsi
  __int64 v18; // r9
  int v19; // r14d
  size_t v20; // r8
  const void *v21; // rdx
  char *v22; // rcx
  unsigned int v23; // edx
  _DWORD *p_hContext; // rcx
  size_t v25; // r8
  void *v26; // rcx
  char *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  struct DXGDEVICE *v35; // [rsp+50h] [rbp-158h] BYREF
  int v36; // [rsp+58h] [rbp-150h] BYREF
  __int64 v37; // [rsp+60h] [rbp-148h]
  char v38; // [rsp+68h] [rbp-140h]
  struct DXGCONTEXT *v39; // [rsp+70h] [rbp-138h] BYREF
  unsigned int Source; // [rsp+78h] [rbp-130h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-128h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-118h]
  __int64 v43; // [rsp+A0h] [rbp-108h]
  struct DXGDEVICE *v44; // [rsp+A8h] [rbp-100h] BYREF
  void *v45; // [rsp+B0h] [rbp-F8h]
  _BYTE v46[24]; // [rsp+B8h] [rbp-F0h] BYREF
  _BYTE v47[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v39 = (struct DXGCONTEXT *)a1;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2039);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2039);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 223;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_70;
  }
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v43 = 0LL;
  if ( a2 )
  {
    v6 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v6 = (struct _D3DKMT_CREATECONTEXTVIRTUAL *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v6, 0x28uLL);
  }
  else
  {
    Destination = *(_OWORD *)&a1->hDevice;
    *(_OWORD *)Src = *(_OWORD *)&a1->pPrivateDriverData;
    v43 = *(_QWORD *)&a1->hContext;
  }
  if ( !g_OSTestSigningEnabled && ((BYTE12(Destination) & 0x20) != 0 || (BYTE12(Destination) & 0x40) != 0) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 253;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NoKmdAccess and TestContext can be used only with testsigning",
      253LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_70;
  }
  v44 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v35, Destination, Current, &v44);
  v7 = v44;
  if ( !v44 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 264;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_21;
  }
  v8 = (ADAPTER_RENDER *)*((_QWORD *)v44 + 2);
  HighestBitPos = GetHighestBitPos(DWORD2(Destination));
  if ( HighestBitPos >= *(_DWORD *)(v11 + 296) )
  {
    WdLogSingleEntry2(3LL, v10, -1073741811LL);
    WdLogGlobalForLineNumber = 278;
    goto LABEL_67;
  }
  if ( DWORD1(Destination) >= *(unsigned __int16 *)(344LL * HighestBitPos + *(_QWORD *)(v11 + 3040)) )
  {
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 286;
    goto LABEL_67;
  }
  if ( (unsigned int)GetBitCount(v10) > 1 )
  {
    WdLogSingleEntry2(3LL, v12, -1073741811LL);
    WdLogGlobalForLineNumber = 295;
    goto LABEL_21;
  }
  if ( (BYTE12(Destination) & 8) == 0
    && ((*(_DWORD *)(v15 + 2516) & 0x20) == 0 || !ADAPTER_RENDER::NodeSupportsGpuVa(v8, v13, v14)) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 306;
LABEL_67:
    if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v35 + 2), v35);
    }
    goto LABEL_70;
  }
  v16 = *(_DWORD *)(v15 + 2328);
  Source = v16;
  if ( v16 >= 0x7008 && (HIDWORD(Destination) & 0xFFFFFF80) != 0 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 316;
    goto LABEL_21;
  }
  v17 = 0LL;
  v45 = 0LL;
  if ( Src[0] )
  {
    if ( !LODWORD(Src[1]) )
    {
      goto LABEL_20;
    }
  }
  else if ( LODWORD(Src[1]) )
  {
LABEL_20:
    WdLogSingleEntry3(3LL, (__int64)Src[0], LODWORD(Src[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 330;
LABEL_21:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v35);
LABEL_70:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v36);
      }
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46, v7);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, (__int64)v7, 0, v18, 0);
  v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v47, 0LL);
  if ( v19 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
    if ( !v35 )
    {
LABEL_55:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
      if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v36);
      }
      return (unsigned int)v19;
    }
LABEL_53:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v35 + 2), v35);
    }
    goto LABEL_55;
  }
  if ( !Src[0] )
  {
LABEL_37:
    v39 = 0LL;
    v19 = DXGDEVICE::CreateContext(
            v7,
            &v39,
            SDWORD1(Destination),
            DWORD2(Destination),
            *(struct _D3DDDI_CREATECONTEXTFLAGS *)((char *)&Destination + 12),
            v17,
            (unsigned int)Src[1],
            SHIDWORD(Src[1]),
            1);
    if ( v19 >= 0 )
    {
      v23 = *((_DWORD *)v39 + 6);
      Source = v23;
      p_hContext = &a1->hContext;
      if ( a2 )
      {
        if ( (unsigned __int64)p_hContext >= MmUserProbeAddress )
        {
          p_hContext = (_DWORD *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(p_hContext, &Source, 4uLL);
        if ( LODWORD(Src[1]) && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL)) && v16 >= 0x7008 )
        {
          v25 = LODWORD(Src[1]);
          v26 = Src[0];
          v27 = (char *)Src[0] + LODWORD(Src[1]);
          if ( v27 <= Src[0] || (unsigned __int64)v27 > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v26, v17, v25);
        }
      }
      else
      {
        *p_hContext = v23;
      }
    }
    if ( v17 != Src[0] )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
    if ( !v35 )
    {
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( !a2 )
  {
    v17 = Src[0];
    v45 = Src[0];
    goto LABEL_37;
  }
  v17 = operator new[](LODWORD(Src[1]), 0x4B677844u, POOL_FLAG_PAGED);
  v45 = v17;
  if ( v17 )
  {
    v20 = LODWORD(Src[1]);
    v21 = Src[0];
    v22 = (char *)Src[0] + LODWORD(Src[1]);
    if ( v22 < Src[0] || (unsigned __int64)v22 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v17, v21, v20);
    goto LABEL_37;
  }
  WdLogSingleEntry3(3LL, (__int64)v7, LODWORD(Src[1]), -1073741801LL);
  WdLogGlobalForLineNumber = 355;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
  if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v35 + 2), v35);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v36);
  }
  return 3221225495LL;
}
