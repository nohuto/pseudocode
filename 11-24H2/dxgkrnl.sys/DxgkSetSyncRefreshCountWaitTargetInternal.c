/*
 * XREFs of ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 * Callers:
 *     DxgkSetSyncRefreshCountWaitTarget
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?NumberOfVSyncWaiter@DXGADAPTER@@QEAAKI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetSyncRefreshCountWaitTarget@ADAPTER_DISPLAY@@QEAAJIIIPEAE@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchLogWaitForVBlankRequest@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAVDXGPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetSyncRefreshCountWaitTargetInternal(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  struct DXGDEVICE *v4; // rbx
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v7; // rdi
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v9; // r12
  int v10; // eax
  struct DXGADAPTER *v11; // r15
  __int64 v12; // rsi
  int PairingAdapters; // eax
  DXGADAPTER *v14; // rdi
  struct DXGADAPTER *v15; // rsi
  int v16; // r15d
  char v17; // r13
  char v18; // al
  unsigned int v19; // edx
  ADAPTER_DISPLAY *v20; // r10
  __int64 v21; // r8
  __int64 result; // rax
  __int64 v23; // rax
  char v24; // al
  unsigned int v25; // edx
  ADAPTER_DISPLAY *v26; // r10
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r8
  int v31; // eax
  int v32; // eax
  unsigned __int8 v33; // [rsp+50h] [rbp-B0h] BYREF
  char v34; // [rsp+51h] [rbp-AFh]
  char v35; // [rsp+52h] [rbp-AEh]
  struct DXGDEVICE *v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v39; // [rsp+68h] [rbp-98h]
  struct DXGADAPTER *v40; // [rsp+70h] [rbp-90h] BYREF
  DXGADAPTER *v41; // [rsp+78h] [rbp-88h] BYREF
  struct DXGDEVICE *v42; // [rsp+80h] [rbp-80h] BYREF
  struct DXGDEVICE *v43; // [rsp+88h] [rbp-78h] BYREF
  struct DXGADAPTER *v44; // [rsp+90h] [rbp-70h] BYREF
  DXGADAPTER *v45[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v46; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v47; // [rsp+B0h] [rbp-50h] BYREF
  struct DXGPROCESS *v48; // [rsp+B8h] [rbp-48h]
  _BYTE v49[64]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v50[144]; // [rsp+100h] [rbp+0h] BYREF

  v39 = a4;
  v4 = 0LL;
  v5 = a3;
  v36 = 0LL;
  v6 = a2;
  v7 = a1;
  v44 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  v48 = Current;
  v9 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    LODWORD(v12) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7162;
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
    return (unsigned int)v12;
  }
  if ( (*((_DWORD *)Current + 102) & 4) == 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(3LL, -1073741790LL);
    result = 3221225506LL;
    WdLogGlobalForLineNumber = 7170;
    return result;
  }
  v37 = 0;
  v38 = 0;
  v10 = (*(__int64 (__fastcall **)(int *, _QWORD, int *))(*((_QWORD *)Current + 11) + 240LL))(&v37, 0LL, &v38);
  if ( !v37 || v10 && !v38 )
  {
    return 3221225659LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v45, v7, v9, &v44, 1);
  v11 = v44;
  LODWORD(v12) = -1073741811;
  if ( !v44 )
  {
    WdLogSingleEntry2(3LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 7193;
LABEL_42:
    if ( v45[0] )
    {
      DXGADAPTER::ReleaseReference(v45[0]);
    }
    return (unsigned int)v12;
  }
  if ( !(_DWORD)v6 )
  {
    goto LABEL_7;
  }
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v43, v6, v9, &v36);
  if ( !v36 )
  {
    WdLogSingleEntry2(3LL, (__int64)v11, v6);
    WdLogGlobalForLineNumber = 7208;
    if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
    }
    goto LABEL_42;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v36 + 8);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v43);
  v11 = v44;
  v4 = v36;
LABEL_7:
  v42 = v4;
  v41 = 0LL;
  v40 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v11, v5, &v41, &v47, &v40, &v46, 0);
  v12 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v11, v5, PairingAdapters);
    WdLogGlobalForLineNumber = 7234;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)v11,
      v5,
      v12,
      0LL,
      0LL);
LABEL_89:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v42);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v45);
    return (unsigned int)v12;
  }
  v14 = v41;
  v15 = v40;
  if ( !v41 || !v40 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7240;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v4 && (v14 != *(DXGADAPTER **)(*((_QWORD *)v4 + 2) + 16LL) || v15 != *((struct DXGADAPTER **)v4 + 237)) )
  {
    WdLogSingleEntry2(3LL, (__int64)v11, v6);
    WdLogGlobalForLineNumber = 7248;
    LODWORD(v12) = -1073741811;
    goto LABEL_89;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v50, v14, v15);
  DXGADAPTER::ReleaseReference(v14);
  DXGADAPTER::ReleaseReference(v15);
  if ( *((_DWORD *)v15 + 40) == 1 )
  {
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
      (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v49,
      v14,
      v15);
    if ( *((_DWORD *)v14 + 50) != 1 || *((_DWORD *)v40 + 50) != 1 )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v49);
      goto LABEL_76;
    }
    v15 = v40;
    if ( (unsigned int)v5 >= *(_DWORD *)(*((_QWORD *)v40 + 396) + 96LL) )
    {
      LODWORD(v12) = -1073741811;
      WdLogSingleEntry2(3LL, v5, -1073741811LL);
      WdLogGlobalForLineNumber = 7276;
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v49);
      goto LABEL_69;
    }
    if ( !DXGADAPTER::IsVSyncAvailable(v40, v5) )
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v49);
      goto LABEL_73;
    }
    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v49);
    v4 = v36;
    v14 = v41;
  }
  v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
  if ( v16 < 0 )
  {
    goto LABEL_88;
  }
  if ( !*((_QWORD *)v14 + 397) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7294;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      7294LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_QWORD *)v15 + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7295;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      7295LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_DWORD)v6 )
  {
    if ( *((_DWORD *)v4 + 152) == 1 )
    {
      v4 = v36;
      v14 = v41;
      v15 = v40;
      goto LABEL_18;
    }
LABEL_76:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
    LODWORD(v12) = -1073741130;
    goto LABEL_89;
  }
LABEL_18:
  v34 = 0;
  v33 = 0;
  v35 = 0;
  v17 = 0;
  if ( DXGADAPTER::IsVSyncAvailable(v15, v5) )
  {
    if ( !*((_QWORD *)v15 + 397) )
    {
      v18 = DXGADAPTER::NumberOfVSyncWaiter(v14, v5);
      ADAPTER_DISPLAY::SetSyncRefreshCountWaitTarget(v20, v19, v39, v18, &v33);
      ADAPTER_DISPLAY::ControlVSyncAdapter(*((ADAPTER_DISPLAY **)v15 + 396), v5);
      goto LABEL_21;
    }
    if ( v15 != v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7317;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter == pRenderAdapter",
        7317LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::IncrementVSyncWaiter(v14, v5);
    v23 = *((_QWORD *)v14 + 397);
    v34 = 1;
    if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(
                            *(VIDSCH_EXPORT **)(v23 + 736),
                            *(struct _VIDSCH_GLOBAL **)(v23 + 744),
                            v5) )
    {
LABEL_34:
      VIDSCH_EXPORT::VidSchLogWaitForVBlankRequest(
        *(VIDSCH_EXPORT **)(*((_QWORD *)v14 + 397) + 736LL),
        *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)v14 + 397) + 744LL),
        v48);
      v24 = DXGADAPTER::NumberOfVSyncWaiter(v14, v5);
      ADAPTER_DISPLAY::SetSyncRefreshCountWaitTarget(v26, v25, v39, v24, &v33);
LABEL_21:
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v50);
      if ( v33 && v34 )
      {
        DXGADAPTER::DecrementVSyncWaiter(v14, v5, v21);
      }
      if ( !v35 )
      {
        if ( !v17 )
        {
          goto LABEL_24;
        }
        v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
        if ( v16 >= 0 )
        {
          v32 = *((_DWORD *)v4 + 152);
          v4 = v36;
          if ( v32 != 1 )
          {
LABEL_24:
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
            if ( v4 && _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v36 + 2), v36);
            }
            if ( v45[0] )
            {
              DXGADAPTER::ReleaseReference(v45[0]);
            }
            return (unsigned int)v16;
          }
          v31 = VIDSCH_EXPORT::VidSchControlVSyncDevice(
                  *(_QWORD *)(*((_QWORD *)v41 + 397) + 736LL),
                  *((_QWORD *)v36 + 100),
                  0LL,
                  0,
                  v5);
LABEL_84:
          v16 = v31;
          goto LABEL_24;
        }
LABEL_88:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
        LODWORD(v12) = v16;
        goto LABEL_89;
      }
      LODWORD(v12) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
      if ( (int)v12 >= 0 )
      {
        v31 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(
                *(_QWORD *)(*((_QWORD *)v14 + 397) + 736LL),
                *(_QWORD *)(*((_QWORD *)v14 + 397) + 744LL),
                1LL,
                0,
                v5);
        goto LABEL_84;
      }
LABEL_69:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
      goto LABEL_89;
    }
    v27 = *((_QWORD *)v14 + 397);
    v28 = *(_QWORD *)(v27 + 736);
    if ( v4 )
    {
      if ( (int)VIDSCH_EXPORT::VidSchControlVSyncDevice(v28, *((_QWORD *)v4 + 100), 0LL, 1, v5) >= 0 )
      {
        v17 = 1;
        goto LABEL_34;
      }
      DXGADAPTER::DecrementVSyncWaiter(v14, v5, v29);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
      goto LABEL_36;
    }
    if ( (int)VIDSCH_EXPORT::VidSchControlVSyncAdapter(v28, *(_QWORD *)(v27 + 744), 1LL, 1, v5) >= 0 )
    {
      v35 = 1;
      goto LABEL_34;
    }
    DXGADAPTER::DecrementVSyncWaiter(v14, v5, v30);
LABEL_73:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
    LODWORD(v12) = -1071775738;
    goto LABEL_89;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
  if ( v4 )
  {
LABEL_36:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v36 + 2), v36);
    }
  }
  if ( v45[0] )
  {
    DXGADAPTER::ReleaseReference(v45[0]);
  }
  return 3223191558LL;
}
