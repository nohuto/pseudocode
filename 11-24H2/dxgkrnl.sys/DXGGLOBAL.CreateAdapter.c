/*
 * XREFs of ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkAddAdapter
 * Callees:
 *     ??0DXGADAPTER@@QEAA@PEAVDXGGLOBAL@@@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGADAPTER@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?FinalizeInitialization@ADAPTER_RENDER@@QEAAJXZ
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?MakeAdapterActive@DXGADAPTER@@QEAAXXZ
 *     ?NotifyVailAdapter@DXGVAILOBJECT@@SAXH@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReportNodeMetadata@DXGADAPTER@@QEBAXXZ
 *     ?SetVirtualRenderAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 *     DpiEnableSharedGraphicsPowerInterface
 *     DpiReportAdapter
 *     DxgkDetermineAffectedSession
 *     DxgkGetTransitionIdFromToken
 *     DxgkLogInternalTriageEvent
 *     DxgkSetStartPnPTransitionSessionized
 *     DxgkStartPnPTransition
 *     McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer
 */

__int64 __fastcall DXGGLOBAL::CreateAdapter(
        DXGGLOBAL *this,
        PDEVICE_OBJECT DeviceObject,
        struct DXGADAPTER **a3,
        _QWORD *a4,
        struct _DXGK_ADAPTER_CAPS *a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  char *v9; // rax
  DXGADAPTER *v10; // rax
  __int64 v11; // rdi
  struct _LUID *v12; // rdx
  int v13; // esi
  __int64 v14; // rsi
  __int64 v15; // r13
  __int64 v16; // rax
  int v17; // r11d
  unsigned int v18; // r9d
  __int64 v19; // rcx
  struct _LUID *v20; // rdx
  ADAPTER_RENDER *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  char IsAdapterSessionized; // r14
  int TransitionIdFromToken; // eax
  __int64 v26; // r13
  struct _LUID *v27; // rdx
  __int64 result; // rax
  __int64 *v29; // rax
  DXGGLOBAL **v30; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v32; // rax
  int v33; // eax
  int v34; // [rsp+C8h] [rbp-C0h]
  int v35; // [rsp+E0h] [rbp-A8h]
  unsigned __int64 v36; // [rsp+108h] [rbp-80h] BYREF
  unsigned int v37; // [rsp+110h] [rbp-78h] BYREF
  int v38; // [rsp+114h] [rbp-74h] BYREF
  __int64 v39; // [rsp+118h] [rbp-70h] BYREF
  _BYTE v40[24]; // [rsp+120h] [rbp-68h] BYREF

  v9 = (char *)operator new(0x1430uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v9 && (v10 = DXGADAPTER::DXGADAPTER(v9, this), (v11 = (__int64)v10) != 0) )
  {
    v13 = DXGADAPTER::Initialize(v10, DeviceObject, a5);
    if ( v13 < 0 )
    {
LABEL_22:
      DXGADAPTER::`scalar deleting destructor'((DXGADAPTER *)v11, v12);
      return (unsigned int)v13;
    }
    if ( bTracingEnabled )
    {
      v14 = *(_QWORD *)(v11 + 4820);
      v15 = *(_QWORD *)(v11 + 288);
      LODWORD(v36) = *DXGADAPTER::GetAdapterType((DXGADAPTER *)v11, &v38);
      v37 = *(_DWORD *)(v11 + 3416);
      v16 = *(_QWORD *)(v11 + 3168);
      if ( v16 )
      {
        v17 = *(_DWORD *)(v16 + 96);
      }
      else
      {
        LOBYTE(v17) = 0;
      }
      v18 = *(_DWORD *)(v11 + 2500);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        v19 = v18 >> 14;
        LOBYTE(v19) = v19 & 7;
        McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer(
          v19,
          &EventCreateAdapter,
          v18 >> 31,
          (__int64)DeviceObject,
          v11,
          v17,
          *(_QWORD *)(v11 + 2448),
          *(_DWORD *)(v11 + 2456),
          *(_QWORD *)(v11 + 2464),
          *(_DWORD *)(v11 + 2472),
          *(_DWORD *)(v11 + 2476),
          *(_DWORD *)(v11 + 2484),
          *(_DWORD *)(v11 + 2488),
          *(_DWORD *)(v11 + 2492),
          *(_DWORD *)(v11 + 2504),
          *(_DWORD *)(v11 + 2480),
          *(_DWORD *)(v11 + 2496),
          v18,
          (v18 >> 10) & 0xF,
          v19,
          (v18 >> 17) & 7,
          (v18 & 0x80000000) != 0,
          *(_DWORD *)(v11 + 2508),
          *(_DWORD *)(v11 + 2512),
          v34,
          *(_DWORD *)(v11 + 2520),
          *(_DWORD *)(v11 + 2524),
          v35,
          v37,
          v36,
          v15,
          v14);
      }
    }
    DpiReportAdapter((__int64)DeviceObject, v11);
    if ( *(_QWORD *)(v11 + 3176) )
    {
      DXGADAPTER::ReportNodeMetadata((DXGADAPTER *)v11);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 38241, 0);
      *((_QWORD *)this + 38242) = KeGetCurrentThread();
      if ( *((_DWORD *)this + 76489) )
      {
        DXGADAPTER::MakeAdapterActive((DXGADAPTER *)v11);
      }
      *((_QWORD *)this + 38242) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 38241, 0);
      KeLeaveCriticalRegion();
    }
    v13 = 0;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 64LL) + 4032LL) = v11;
    v21 = *(ADAPTER_RENDER **)(v11 + 3176);
    if ( v21 )
    {
      v13 = ADAPTER_RENDER::FinalizeInitialization(v21);
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(3LL, -1073741801LL);
        v22 = *(_QWORD *)(v11 + 216);
        WdLogGlobalForLineNumber = 2807;
        v23 = *(_QWORD *)(v22 + 64);
        *(_QWORD *)(v23 + 4032) = 0LL;
LABEL_17:
        DXGADAPTER::Destroy((DXGADAPTER *)v11, (struct _LUID *)v23);
        goto LABEL_22;
      }
    }
    *(_BYTE *)(v11 + 213) = 1;
    v37 = 0;
    v36 = 0LL;
    IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v11, v20, &v37, &v36);
    v36 = DxgkDetermineAffectedSession(
            IsAdapterSessionized,
            *(_QWORD *)(v11 + 3176) != 0LL,
            *(_QWORD *)(v11 + 3168) != 0LL,
            0,
            v36);
    if ( !DxgkStartPnPTransition(a4, v36) )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 2829;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to start PnP transition on the affected sessions, returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 64LL) + 4032LL) = 0LL;
      goto LABEL_17;
    }
    v39 = 0LL;
    TransitionIdFromToken = DxgkGetTransitionIdFromToken((__int64)a4, &v39);
    v26 = TransitionIdFromToken;
    if ( TransitionIdFromToken < 0 )
    {
      WdLogSingleEntry1(2LL, TransitionIdFromToken);
      WdLogGlobalForLineNumber = 2846;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the PnP transition ID from the token (Status = 0x%I64x)",
        v26,
        0LL,
        0LL,
        0LL,
        0LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 64LL) + 4032LL) = 0LL;
      DXGADAPTER::Destroy((DXGADAPTER *)v11, v27);
      v13 = v26;
      goto LABEL_22;
    }
    *(_QWORD *)(v11 + 248) = v39;
    *(_BYTE *)(v11 + 4856) = 1;
    DxgkSetStartPnPTransitionSessionized((__int64)a4, IsAdapterSessionized);
    if ( *(_QWORD *)(v11 + 3176) && (*(_DWORD *)(v11 + 444) & 0x4000) == 0 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v40,
        (struct DXGADAPTER *)v11,
        1);
      if ( *(_DWORD *)(v11 + 200) == 1 )
      {
        if ( *((_DWORD *)this + 76214) != 10 || (*((_DWORD *)this + 76217) & 1) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 3176) + 736LL) + 8LL)
                                                 + 960LL))(
            *(_QWORD *)(*(_QWORD *)(v11 + 3176) + 744LL),
            *((_DWORD *)this + 76217) & 1);
        }
        if ( *(_QWORD *)((char *)this + 304860) != 0x1E00000032LL )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 3176) + 760LL) + 8LL)
                                                         + 1104LL))(
            *(_QWORD *)(*(_QWORD *)(v11 + 3176) + 768LL),
            *((unsigned int *)this + 76215),
            *((unsigned int *)this + 76216));
        }
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
    }
    DXGADAPTERLISTLOCK::AcquireExclusive((DXGGLOBAL *)((char *)this + 672));
    DXGFASTMUTEX::Acquire((DXGGLOBAL *)((char *)this + 752));
    v29 = (__int64 *)((char *)this + 800);
    v30 = (DXGGLOBAL **)*((_QWORD *)this + 100);
    if ( v30[1] != (DXGGLOBAL *)((char *)this + 800) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v11 = v30;
    *(_QWORD *)(v11 + 8) = v29;
    v30[1] = (DXGGLOBAL *)v11;
    *v29 = v11;
    if ( DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage((DXGGLOBAL *)v30, (struct DXGADAPTER *)v11) )
    {
      if ( ++*((_DWORD *)this + 76316) == 2 )
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::RecordFeatureUsage((__int64)Global, 6, 1);
      }
      if ( *(_BYTE *)(v11 + 2996) )
      {
        ++*((_DWORD *)this + 76312);
      }
      else if ( *(_BYTE *)(v11 + 2991) )
      {
        ++*((_DWORD *)this + 76313);
      }
      if ( *((_DWORD *)this + 76313) && *((_DWORD *)this + 76312) )
      {
        v32 = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::RecordFeatureUsage((__int64)v32, 9, 1);
      }
    }
    DXGFASTMUTEX::Release((DXGGLOBAL *)((char *)this + 752));
    DXGADAPTERLISTLOCK::ReleaseExclusive((DXGGLOBAL *)((char *)this + 672));
    if ( *(_BYTE *)(v11 + 209) )
    {
      if ( *((_QWORD *)this + 124) || (*(_DWORD *)(v11 + 3024) & 8) != 0 )
      {
        v33 = 0;
      }
      else
      {
        DXGGLOBAL::SetVirtualRenderAdapter(this, (struct DXGADAPTER *)v11);
        v33 = *(unsigned __int8 *)(v11 + 211);
      }
      if ( v33 )
      {
        DXGVAILOBJECT::NotifyVailAdapter(1);
      }
    }
    else
    {
      DpiEnableSharedGraphicsPowerInterface(*(_QWORD *)(v11 + 216));
    }
    if ( (*(_BYTE *)(v11 + 3120) & 1) != 0 )
    {
      LOBYTE(a6) = 0;
      DxgkCheckAndUpdatePairingForNewAdapter((struct DXGADAPTER *)v11, (unsigned __int8 *)&a6);
      *((_BYTE *)a5 + 1) = *((_BYTE *)a5 + 1) & 0xBF | (((unsigned __int8)a6 & 1) << 6);
    }
    *a3 = (struct DXGADAPTER *)v11;
    return (unsigned int)v26;
  }
  else
  {
    WdLogSingleEntry1(3LL, -1073741801LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 2761;
  }
  return result;
}
