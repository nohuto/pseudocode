/*
 * XREFs of ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAX$02@@QEAAPEAPEAXI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?CallCheckMultiPlaneOverlaySupport1DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CallCheckMultiPlaneOverlaySupport2DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CallCheckMultiPlaneOverlaySupport3DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?GetCheckMultiPlaneOverlayArgsUnsafe@ADAPTER_DISPLAY@@QEAAXIIPEAPEAVDXGALLOCATION@@PEAIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@1PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@@Z
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

__int64 __fastcall CheckMultiPlaneOverlayInternal3(
        unsigned int a1,
        struct ADAPTER_RENDER *a2,
        struct ADAPTER_DISPLAY *a3,
        int *a4,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a5)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 CurrentProcess; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v10; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v11; // r13
  char *v12; // rdi
  __int64 v13; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v14; // r14
  __int64 v15; // rax
  struct DXGALLOCATION **v16; // r12
  __int64 v17; // rax
  __int64 v18; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v20; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v21; // rcx
  __int64 v22; // r9
  _QWORD *v23; // rdx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v24; // r8
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v25; // rcx
  __int64 v26; // rdx
  bool v27; // al
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v28; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v29; // r10
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v30; // edx
  unsigned int v31; // edi
  unsigned int v32; // ebx
  unsigned int v33; // r12d
  struct DXGALLOCATION **v34; // rsi
  struct DXGALLOCATION *v35; // rcx
  __int64 v36; // rdx
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v37; // rax
  struct ADAPTER_RENDER *v38; // rsi
  __int64 v39; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v40; // rbx
  unsigned int v41[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v42[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v43; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v44[24]; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+80h] [rbp-80h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v46; // [rsp+88h] [rbp-78h]
  ADAPTER_DISPLAY *v47; // [rsp+90h] [rbp-70h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v48; // [rsp+98h] [rbp-68h]
  PVOID v49; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v50[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v51; // [rsp+C0h] [rbp-40h]
  unsigned int v52; // [rsp+C8h] [rbp-38h]
  PVOID v53; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v54[24]; // [rsp+D8h] [rbp-28h] BYREF
  int v55; // [rsp+F0h] [rbp-10h]
  struct ADAPTER_RENDER *v56; // [rsp+F8h] [rbp-8h]
  PVOID v57; // [rsp+100h] [rbp+0h] BYREF
  char v58; // [rsp+108h] [rbp+8h] BYREF
  int v59; // [rsp+120h] [rbp+20h]
  struct DXGALLOCATION **v60; // [rsp+128h] [rbp+28h]
  PVOID v61; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v62[96]; // [rsp+138h] [rbp+38h] BYREF
  int v63; // [rsp+198h] [rbp+98h]
  PVOID v64; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v65[132]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v66; // [rsp+22Ch] [rbp+12Ch]
  PVOID P; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v68[264]; // [rsp+238h] [rbp+138h] BYREF
  int v69; // [rsp+340h] [rbp+240h]

  *a4 = 0;
  v6 = *((unsigned int *)a3 + 24);
  v46 = a5;
  v7 = *((_QWORD *)a2 + 2);
  v56 = a2;
  v52 = a1;
  v47 = a3;
  v8 = *(_DWORD *)(v7 + 2992) * v6;
  v61 = 0LL;
  v63 = 0;
  *(_QWORD *)v42 = PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3,3>::AllocateElements(&v61, v8);
  if ( !*(_QWORD *)v42 )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v8, -1073741801LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10224;
LABEL_37:
    if ( v61 != v62 )
    {
      if ( v61 )
      {
        ExFreePoolWithTag(v61, 0);
      }
    }
    return 3221225495LL;
  }
  v43 = 0LL;
  v45 = 0;
  v10 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                                             &v43,
                                                             v8);
  P = 0LL;
  v69 = 0;
  v11 = v10;
  v12 = (char *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3,3>::AllocateElements(&P, v8);
  if ( !v12 )
  {
    v13 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v8, -1073741801LL, v13);
    WdLogGlobalForLineNumber = 10248;
LABEL_5:
    if ( P != v68 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v69 = 0;
    if ( v43 != v44 && v43 )
    {
      ExFreePoolWithTag(v43, 0);
    }
    v43 = 0LL;
    v45 = 0;
    goto LABEL_37;
  }
  v49 = 0LL;
  v51 = 0;
  v14 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)PagedPoolZeroedArray<void *,3>::AllocateElements(&v49, v8);
  if ( !v14 )
  {
    v15 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v8, -1073741801LL, v15);
    WdLogGlobalForLineNumber = 10260;
    if ( v49 != v50 && v49 )
    {
      ExFreePoolWithTag(v49, 0);
    }
    v49 = 0LL;
    v51 = 0;
    goto LABEL_5;
  }
  v53 = 0LL;
  v55 = 0;
  v60 = (struct DXGALLOCATION **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                   &v53,
                                   v8);
  v16 = v60;
  if ( !v60 )
  {
    v17 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v8, -1073741801LL, v17);
    WdLogGlobalForLineNumber = 10272;
LABEL_24:
    if ( v53 != v54 && v53 )
    {
      ExFreePoolWithTag(v53, 0);
    }
    v55 = 0;
    v53 = 0LL;
    if ( v49 != v50 && v49 )
    {
      ExFreePoolWithTag(v49, 0);
    }
    v51 = 0;
    v49 = 0LL;
    if ( P != v68 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v69 = 0;
    P = 0LL;
    if ( v43 != v44 && v43 )
    {
      ExFreePoolWithTag(v43, 0);
    }
    v45 = 0;
    v43 = 0LL;
    goto LABEL_37;
  }
  v64 = 0LL;
  v66 = 0;
  *(_QWORD *)v41 = PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                     &v64,
                     v6);
  if ( !*(_QWORD *)v41 )
  {
    v18 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v6, -1073741801LL, v18);
    WdLogGlobalForLineNumber = 10284;
    if ( v64 != v65 && v64 )
    {
      ExFreePoolWithTag(v64, 0);
    }
    v64 = 0LL;
    v66 = 0;
    goto LABEL_24;
  }
  v57 = 0LL;
  v59 = 0;
  v20 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,3>::AllocateElements(
                                                                             &v57,
                                                                             v6);
  v48 = v20;
  if ( v8 )
  {
    v21 = v11;
    v22 = v8;
    v23 = (_QWORD *)(*(_QWORD *)v42 + 24LL);
    v24 = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)v42;
    do
    {
      *v21 = v24++;
      *v23 = v12;
      ++v21;
      v12 += 88;
      v23 += 4;
      --v22;
    }
    while ( v22 );
  }
  if ( (_DWORD)v6 )
  {
    v25 = *(struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)v41;
    v26 = v6;
    do
    {
      *v20++ = v25++;
      --v26;
    }
    while ( v26 );
  }
  v41[0] = 0;
  v42[0] = 0;
  v27 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v56 + 2));
  v30 = -1;
  if ( !v27 )
  {
    v30 = v52;
  }
  ADAPTER_DISPLAY::GetCheckMultiPlaneOverlayArgsUnsafe((struct _KTHREAD **)v47, v30, v8, v16, v41, v29, v42, v28);
  v31 = v41[0];
  if ( v41[0] <= v8 )
  {
    v32 = 0;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    v32 = 0;
    WdLogGlobalForLineNumber = 10336;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ActualPlaneCount <= MaxPlanes",
      10336LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v33 = v42[0];
  if ( v42[0] > (unsigned int)v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10337;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ActualPostCompositionCount <= NumVidPnSources",
      10337LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v34 = v60;
  while ( v32 < v31 )
  {
    if ( (unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
    {
      v35 = v34[v32];
      if ( !v35 || !*((_QWORD *)v35 + 6) )
      {
        v37 = v46;
        *a4 = 0;
        v37->Value = 16;
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Invalid allocation in CheckMPO cache");
        goto LABEL_69;
      }
    }
    v36 = v32++;
    *((_QWORD *)&v14->LayerIndex + v36) = *(_QWORD *)(*((_QWORD *)v34[v36] + 6) + 16LL);
  }
  v38 = v56;
  if ( DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v56 + 2)) )
  {
    v40 = v48;
    CallCheckMultiPlaneOverlaySupport3DDI(v31, (unsigned __int64)v11, v14, v33, v48, v47, a4, v46);
  }
  else
  {
    if ( v31 <= *(_DWORD *)(v39 + 2992) )
    {
      if ( *(_QWORD *)(v39 + 992) )
      {
        CallCheckMultiPlaneOverlaySupport2DDI(v31, (unsigned __int64)v11, (void **)v14, v47, a4, v46);
      }
      else
      {
        CallCheckMultiPlaneOverlaySupport1DDI(v31, (unsigned __int64)v11, (void **)v14, v47, a4, v46);
      }
    }
    v40 = v48;
  }
  LogCheckMutiplaneOverlaySupport(0LL, (unsigned int)*a4, v31, v11, (void **)v14, v33, v40, v38);
LABEL_69:
  if ( v57 != &v58 && v57 )
  {
    ExFreePoolWithTag(v57, 0);
  }
  v59 = 0;
  v57 = 0LL;
  if ( v64 != v65 && v64 )
  {
    ExFreePoolWithTag(v64, 0);
  }
  v66 = 0;
  v64 = 0LL;
  if ( v53 != v54 && v53 )
  {
    ExFreePoolWithTag(v53, 0);
  }
  v55 = 0;
  v53 = 0LL;
  if ( v49 != v50 && v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  v51 = 0;
  v49 = 0LL;
  if ( P != v68 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v69 = 0;
  P = 0LL;
  if ( v43 != v44 && v43 )
  {
    ExFreePoolWithTag(v43, 0);
  }
  v45 = 0;
  v43 = 0LL;
  if ( v61 != v62 && v61 )
  {
    ExFreePoolWithTag(v61, 0);
  }
  return 0LL;
}
