/*
 * XREFs of DxgkAdjustFullscreenGamma
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerEmulated@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVidPnSourceOwnerEmulated@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetFullscreenGammaRampAdjustment@DXGDEVICE@@QEAAXIPEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkAdjustFullscreenGamma(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct _KTHREAD **Current; // rdi
  struct DXGADAPTER *v5; // rbx
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdi
  const wchar_t *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  ADAPTER_DISPLAY *v13; // rcx
  DXGDEVICE *v14; // rsi
  struct DXGDEVICE *VidPnSourceOwner; // rax
  float v16; // xmm2_4
  float v17; // xmm4_4
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm8_4
  float v21; // xmm7_4
  float *v22; // rax
  __int64 v23; // rsi
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // [rsp+50h] [rbp-138h] BYREF
  __int64 v29; // [rsp+58h] [rbp-130h]
  char v30; // [rsp+60h] [rbp-128h]
  unsigned int v31; // [rsp+68h] [rbp-120h] BYREF
  DXGADAPTER *v32[2]; // [rsp+70h] [rbp-118h] BYREF
  struct DXGADAPTER *v33; // [rsp+80h] [rbp-108h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-100h] BYREF
  float v35[6]; // [rsp+98h] [rbp-F0h]
  _BYTE v36[144]; // [rsp+B0h] [rbp-D8h] BYREF

  v3 = (const volatile void *)a1;
  v28 = -1;
  v29 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2127;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2127);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2127);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11132;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 11132LL, 0LL, 0LL, 0LL, 0LL);
LABEL_61:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v28);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  *(_OWORD *)v35 = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x20uLL);
  v33 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v32, Destination, Current, &v33, 1);
  v5 = v33;
  if ( !v33 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 11156;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      (unsigned int)Destination,
      0LL,
      0LL,
      0LL);
LABEL_60:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
    goto LABEL_61;
  }
  if ( !*((_QWORD *)v33 + 396) )
  {
    WdLogSingleEntry2(3LL, (__int64)v33, -1073741811LL);
    WdLogGlobalForLineNumber = 11165;
    goto LABEL_60;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, v33, 0LL);
  v7 = COREADAPTERACCESS::AcquireExclusive((__int64)v36, v6 + 1, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 11179;
    v9 = L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!";
LABEL_14:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  v13 = (ADAPTER_DISPLAY *)*((_QWORD *)v5 + 396);
  if ( DWORD1(Destination) >= *((_DWORD *)v13 + 24) )
  {
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 11188;
LABEL_21:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
    goto LABEL_60;
  }
  v14 = 0LL;
  if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v13, DWORD1(Destination)) == 2
    || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v5 + 396), DWORD1(Destination)) == 3 )
  {
    VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(*((ADAPTER_DISPLAY **)v5 + 396), DWORD1(Destination));
  }
  else
  {
    if ( !ADAPTER_DISPLAY::IsVidPnSourceOwnerEmulated(*((ADAPTER_DISPLAY **)v5 + 396), DWORD1(Destination)) )
    {
      goto LABEL_28;
    }
    VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwnerEmulated(
                         *((ADAPTER_DISPLAY **)v5 + 396),
                         DWORD1(Destination));
  }
  v14 = VidPnSourceOwner;
LABEL_28:
  if ( !v14 )
  {
    WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 11207;
    goto LABEL_21;
  }
  LODWORD(v8) = 0;
  v16 = *((float *)&Destination + 2);
  if ( *((float *)&Destination + 2) > 4.0
    || *((float *)&Destination + 2) < 0.2
    || (v17 = *((float *)&Destination + 3), *((float *)&Destination + 3) > 4.0)
    || *((float *)&Destination + 3) < 0.2
    || (v18 = v35[0], v35[0] > 4.0)
    || v35[0] < 0.2 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11235;
    LODWORD(v8) = -1073741811;
    v18 = v35[0];
    v17 = *((float *)&Destination + 3);
    v16 = *((float *)&Destination + 2);
  }
  v19 = v35[1];
  if ( v35[1] > 0.6
    || v35[1] < -0.6
    || (v20 = v35[2], v35[2] > 0.6)
    || v35[2] < -0.6
    || (v21 = v35[3], v35[3] > 0.6)
    || v35[3] < -0.6 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11248;
    LODWORD(v8) = -1073741811;
    v21 = v35[3];
    v20 = v35[2];
    v19 = v35[1];
    v18 = v35[0];
    v17 = *((float *)&Destination + 3);
    v16 = *((float *)&Destination + 2);
  }
  v22 = 0LL;
  if ( (int)v8 >= 0 )
  {
    if ( v16 != 1.0 || v17 != 1.0 || v18 != 1.0 || v19 != 0.0 || v20 != 0.0 || v21 != 0.0 )
    {
      v22 = (float *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v22 )
      {
        LODWORD(v8) = -1073741801;
        WdLogSingleEntry2(3LL, (__int64)v14, -1073741801LL);
        WdLogGlobalForLineNumber = 11269;
        goto LABEL_15;
      }
      *(_QWORD *)v22 = *((_QWORD *)&Destination + 1);
      v22[2] = v35[0];
      v22[3] = v35[1];
      v22[4] = v35[2];
      v22[5] = v35[3];
    }
    DXGDEVICE::SetFullscreenGammaRampAdjustment(v14, DWORD1(Destination), (struct DXGK_GAMMA_ADJUSTMENT *)v22);
    v23 = 0LL;
    v31 = -1;
    while ( 1 )
    {
      v24 = v23++;
      if ( (int)DmmEnumClientVidPnPathTargetsFromSource(v5, DWORD1(Destination), v24, &v31) < 0 || v31 == -1 )
      {
        break;
      }
      v25 = MonitorNotifyDXGIGammaRampChange(v5, v31);
      v8 = v25;
      if ( v25 < 0 )
      {
        WdLogSingleEntry1(2LL, v25);
        WdLogGlobalForLineNumber = 11307;
        v9 = L"Failed to setfullscreen gamma ramp, (Status == 0x%I64x)!";
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v28);
  }
  return (unsigned int)v8;
}
