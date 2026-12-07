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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 CurrentProcess; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v12; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v20; // r14
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct DXGALLOCATION **v24; // r12
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v30; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v31; // rcx
  __int64 v32; // r9
  _QWORD *v33; // rdx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v34; // r8
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v35; // rcx
  __int64 v36; // rdx
  bool v37; // al
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v38; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v39; // r10
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v40; // edx
  unsigned int v41; // edi
  unsigned int v42; // ebx
  unsigned int v43; // r12d
  struct DXGALLOCATION **v44; // rsi
  struct DXGALLOCATION *v45; // rcx
  __int64 v46; // rdx
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v47; // rax
  struct ADAPTER_RENDER *v48; // rsi
  __int64 v49; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v50; // rbx
  unsigned int v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v52[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v53; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v54[24]; // [rsp+68h] [rbp-98h] BYREF
  int v55; // [rsp+80h] [rbp-80h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v56; // [rsp+88h] [rbp-78h]
  ADAPTER_DISPLAY *v57; // [rsp+90h] [rbp-70h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v58; // [rsp+98h] [rbp-68h]
  PVOID v59; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v60[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v61; // [rsp+C0h] [rbp-40h]
  unsigned int v62; // [rsp+C8h] [rbp-38h]
  PVOID v63; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v64[24]; // [rsp+D8h] [rbp-28h] BYREF
  int v65; // [rsp+F0h] [rbp-10h]
  struct ADAPTER_RENDER *v66; // [rsp+F8h] [rbp-8h]
  PVOID v67; // [rsp+100h] [rbp+0h] BYREF
  char v68; // [rsp+108h] [rbp+8h] BYREF
  int v69; // [rsp+120h] [rbp+20h]
  struct DXGALLOCATION **v70; // [rsp+128h] [rbp+28h]
  PVOID v71; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v72[96]; // [rsp+138h] [rbp+38h] BYREF
  int v73; // [rsp+198h] [rbp+98h]
  PVOID v74; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v75[132]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v76; // [rsp+22Ch] [rbp+12Ch]
  PVOID P; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v78[264]; // [rsp+238h] [rbp+138h] BYREF
  int v79; // [rsp+340h] [rbp+240h]

  *a4 = 0;
  v6 = *((unsigned int *)a3 + 24);
  v56 = a5;
  v7 = *((_QWORD *)a2 + 2);
  v66 = a2;
  v62 = a1;
  v57 = a3;
  v8 = *(_DWORD *)(v7 + 2992) * v6;
  v71 = 0LL;
  v73 = 0;
  *(_QWORD *)v52 = PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3,3>::AllocateElements(&v71, v8);
  if ( !*(_QWORD *)v52 )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry3(3LL, v8, -1073741801LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10232;
LABEL_37:
    if ( v71 != v72 )
    {
      if ( v71 )
      {
        ExFreePoolWithTag(v71, 0);
      }
    }
    return 3221225495LL;
  }
  v53 = 0LL;
  v55 = 0;
  v12 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                                             &v53,
                                                             v8);
  P = 0LL;
  v79 = 0;
  v13 = v12;
  v16 = (char *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3,3>::AllocateElements(&P, v8);
  if ( !v16 )
  {
    v17 = PsGetCurrentProcess(v15, v14);
    WdLogSingleEntry3(3LL, v8, -1073741801LL, v17);
    WdLogGlobalForLineNumber = 10256;
LABEL_5:
    if ( P != v78 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v79 = 0;
    if ( v53 != v54 && v53 )
    {
      ExFreePoolWithTag(v53, 0);
    }
    v53 = 0LL;
    v55 = 0;
    goto LABEL_37;
  }
  v59 = 0LL;
  v61 = 0;
  v20 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)PagedPoolZeroedArray<void *,3>::AllocateElements(&v59, v8);
  if ( !v20 )
  {
    v21 = PsGetCurrentProcess(v19, v18);
    WdLogSingleEntry3(3LL, v8, -1073741801LL, v21);
    WdLogGlobalForLineNumber = 10268;
    if ( v59 != v60 && v59 )
    {
      ExFreePoolWithTag(v59, 0);
    }
    v59 = 0LL;
    v61 = 0;
    goto LABEL_5;
  }
  v63 = 0LL;
  v65 = 0;
  v70 = (struct DXGALLOCATION **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                   &v63,
                                   v8);
  v24 = v70;
  if ( !v70 )
  {
    v25 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry3(3LL, v8, -1073741801LL, v25);
    WdLogGlobalForLineNumber = 10280;
LABEL_24:
    if ( v63 != v64 && v63 )
    {
      ExFreePoolWithTag(v63, 0);
    }
    v65 = 0;
    v63 = 0LL;
    if ( v59 != v60 && v59 )
    {
      ExFreePoolWithTag(v59, 0);
    }
    v61 = 0;
    v59 = 0LL;
    if ( P != v78 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v79 = 0;
    P = 0LL;
    if ( v53 != v54 && v53 )
    {
      ExFreePoolWithTag(v53, 0);
    }
    v55 = 0;
    v53 = 0LL;
    goto LABEL_37;
  }
  v74 = 0LL;
  v76 = 0;
  *(_QWORD *)v51 = PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                     &v74,
                     v6);
  if ( !*(_QWORD *)v51 )
  {
    v28 = PsGetCurrentProcess(v27, v26);
    WdLogSingleEntry3(3LL, v6, -1073741801LL, v28);
    WdLogGlobalForLineNumber = 10292;
    if ( v74 != v75 && v74 )
    {
      ExFreePoolWithTag(v74, 0);
    }
    v74 = 0LL;
    v76 = 0;
    goto LABEL_24;
  }
  v67 = 0LL;
  v69 = 0;
  v30 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,3>::AllocateElements(
                                                                             &v67,
                                                                             v6);
  v58 = v30;
  if ( v8 )
  {
    v31 = v13;
    v32 = v8;
    v33 = (_QWORD *)(*(_QWORD *)v52 + 24LL);
    v34 = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)v52;
    do
    {
      *v31 = v34++;
      *v33 = v16;
      ++v31;
      v16 += 88;
      v33 += 4;
      --v32;
    }
    while ( v32 );
  }
  if ( (_DWORD)v6 )
  {
    v35 = *(struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)v51;
    v36 = v6;
    do
    {
      *v30++ = v35++;
      --v36;
    }
    while ( v36 );
  }
  v51[0] = 0;
  v52[0] = 0;
  v37 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v66 + 2));
  v40 = -1;
  if ( !v37 )
  {
    v40 = v62;
  }
  ADAPTER_DISPLAY::GetCheckMultiPlaneOverlayArgsUnsafe((struct _KTHREAD **)v57, v40, v8, v24, v51, v39, v52, v38);
  v41 = v51[0];
  if ( v51[0] <= v8 )
  {
    v42 = 0;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    v42 = 0;
    WdLogGlobalForLineNumber = 10344;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ActualPlaneCount <= MaxPlanes",
      10344LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v43 = v52[0];
  if ( v52[0] > (unsigned int)v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10345;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ActualPostCompositionCount <= NumVidPnSources",
      10345LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v44 = v70;
  while ( v42 < v41 )
  {
    if ( (unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
    {
      v45 = v44[v42];
      if ( !v45 || !*((_QWORD *)v45 + 6) )
      {
        v47 = v56;
        *a4 = 0;
        v47->Value = 16;
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Invalid allocation in CheckMPO cache");
        goto LABEL_69;
      }
    }
    v46 = v42++;
    *((_QWORD *)&v20->LayerIndex + v46) = *(_QWORD *)(*((_QWORD *)v44[v46] + 6) + 16LL);
  }
  v48 = v66;
  if ( DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v66 + 2)) )
  {
    v50 = v58;
    CallCheckMultiPlaneOverlaySupport3DDI(v41, (unsigned __int64)v13, v20, v43, v58, v57, a4, v56);
  }
  else
  {
    if ( v41 <= *(_DWORD *)(v49 + 2992) )
    {
      if ( *(_QWORD *)(v49 + 992) )
      {
        CallCheckMultiPlaneOverlaySupport2DDI(v41, (unsigned __int64)v13, (void **)v20, v57, a4, v56);
      }
      else
      {
        CallCheckMultiPlaneOverlaySupport1DDI(v41, (unsigned __int64)v13, (void **)v20, v57, a4, v56);
      }
    }
    v50 = v58;
  }
  LogCheckMutiplaneOverlaySupport(0LL, (unsigned int)*a4, v41, v13, (void **)v20, v43, v50, v48);
LABEL_69:
  if ( v67 != &v68 && v67 )
  {
    ExFreePoolWithTag(v67, 0);
  }
  v69 = 0;
  v67 = 0LL;
  if ( v74 != v75 && v74 )
  {
    ExFreePoolWithTag(v74, 0);
  }
  v76 = 0;
  v74 = 0LL;
  if ( v63 != v64 && v63 )
  {
    ExFreePoolWithTag(v63, 0);
  }
  v65 = 0;
  v63 = 0LL;
  if ( v59 != v60 && v59 )
  {
    ExFreePoolWithTag(v59, 0);
  }
  v61 = 0;
  v59 = 0LL;
  if ( P != v78 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v79 = 0;
  P = 0LL;
  if ( v53 != v54 && v53 )
  {
    ExFreePoolWithTag(v53, 0);
  }
  v55 = 0;
  v53 = 0LL;
  if ( v71 != v72 && v71 )
  {
    ExFreePoolWithTag(v71, 0);
  }
  return 0LL;
}
