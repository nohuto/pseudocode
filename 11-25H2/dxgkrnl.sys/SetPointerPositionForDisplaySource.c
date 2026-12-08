/*
 * XREFs of ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 * Callers:
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ClipCurrentCursor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetPointerShape@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?FillClipParams@@YAXPEAU_DXGKARG_SETPOINTERSHAPE@@PEAVDISPLAY_SOURCE@@PEAU_DXGKARG_SETPOINTERPOSITION@@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetSavedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 *     ?SavePointerInfo@ADAPTER_DISPLAY@@QEAAXIEHHHH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall SetPointerPositionForDisplaySource(
        __m128i *this,
        struct SESSION_VIEW *a2,
        const struct _DXGKARG_SETPOINTERPOSITION *a3,
        int a4,
        int a5)
{
  __m128i *v5; // rsi
  const struct _DXGKARG_SETPOINTERPOSITION *v7; // r12
  struct SESSION_VIEW *v8; // r13
  __int64 v10; // rdi
  _DXGKARG_SETPOINTERPOSITION v11; // xmm0
  int v12; // eax
  __int64 v13; // rbx
  __int32 Y; // r15d
  __int32 X; // ebx
  __int64 v17; // rax
  const wchar_t *v18; // r9
  __int64 Height; // rcx
  __int64 Width; // rdx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // r8d
  __int64 v27; // r15
  __int64 v28; // r8
  __int64 v29; // rbx
  bool v30; // r13
  bool v31; // al
  struct _DXGKARG_SETPOINTERSHAPE *SavedCursor; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v33; // r15
  __int64 pPixels; // r9
  __int32 v35; // r10d
  int v36; // r9d
  __int32 v37; // r11d
  __int32 v38; // r8d
  int v39; // ecx
  __int32 v40; // edx
  signed int v41; // r12d
  signed int v42; // ebx
  bool v43; // r12
  int v44; // r8d
  int v45; // r9d
  __int32 v46; // eax
  int v47; // eax
  __int64 v48; // rdx
  INT v49; // eax
  __int32 v50; // r13d
  INT v51; // r8d
  INT v52; // edx
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v54; // rbx
  __int64 v55; // r9
  __int64 v56; // r8
  int v57; // eax
  __int64 v58; // rbx
  int v59; // eax
  __int64 v60; // rbx
  _QWORD *v61; // rax
  __int64 v62; // rcx
  struct SESSION_VIEW *v63; // rcx
  __int64 v64; // rdx
  int v65[2]; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+20h] [rbp-E0h]
  int v70[2]; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+28h] [rbp-D8h]
  __int64 v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+28h] [rbp-D8h]
  int v75[2]; // [rsp+30h] [rbp-D0h]
  __int64 v76; // [rsp+30h] [rbp-D0h]
  __int64 v77; // [rsp+30h] [rbp-D0h]
  __int64 v78; // [rsp+30h] [rbp-D0h]
  __int64 v79; // [rsp+38h] [rbp-C8h]
  __int32 v80; // [rsp+50h] [rbp-B0h]
  int v81; // [rsp+54h] [rbp-ACh]
  int CurrentOrientation; // [rsp+58h] [rbp-A8h]
  int v83; // [rsp+58h] [rbp-A8h]
  UINT v86; // [rsp+70h] [rbp-90h]
  __int32 v87; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v88; // [rsp+78h] [rbp-88h]
  _BYTE v89[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v90; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v91[16]; // [rsp+98h] [rbp-68h] BYREF
  __m128i v92; // [rsp+A8h] [rbp-58h]
  __int128 v93; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-38h]
  _DXGKARG_SETPOINTERPOSITION v95; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v96[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v97; // [rsp+F0h] [rbp-10h]
  __int64 v98; // [rsp+F8h] [rbp-8h]
  char v99; // [rsp+100h] [rbp+0h]
  __int64 v100; // [rsp+108h] [rbp+8h]
  __int64 v101; // [rsp+130h] [rbp+30h]
  __int64 v102; // [rsp+138h] [rbp+38h]
  char v103; // [rsp+140h] [rbp+40h]
  __int64 v104; // [rsp+148h] [rbp+48h]

  v94 = 0LL;
  v5 = 0LL;
  v7 = a3;
  v8 = a2;
  v10 = *(_QWORD *)(this->m128i_i64[1] + 16);
  v93 = 0LL;
  if ( !v10 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2108;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 2108LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v10 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2109;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      2109LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = *v7;
  v96[1] = 0;
  v98 = v10;
  v95 = v11;
  v99 = 0;
  v100 = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)(v10 + 24));
  v97 = -1LL;
  v102 = v10;
  v103 = 0;
  v104 = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)(v10 + 24));
  v101 = -1LL;
  v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v96, 0LL);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry3(2LL, *(int *)(v10 + 416), *(unsigned int *)(v10 + 412), v12);
    v71 = *(unsigned int *)(v10 + 412);
    v66 = *(int *)(v10 + 416);
    WdLogGlobalForLineNumber = 2122;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get CoreAdapterAccess lock on adapter 0x%I64x%08I64x, returning 0x%I64x.",
      v66,
      v71,
      v13,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v96);
    return 0LL;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v89, (struct DXGFASTMUTEX *const)(*(_QWORD *)(v10 + 3168) + 480LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v89);
  if ( a4 && (v7->Flags.Value & 1) != 0 )
  {
    Y = v7->Y;
    X = v7->X;
    if ( this[237].m128i_i32[1] == -1 && this[237].m128i_i32[2] == -1 )
    {
      goto LABEL_16;
    }
    if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( X >= this[62].m128i_i32[0]
        || X <= -this[237].m128i_i32[3]
        || Y >= this[62].m128i_i32[1]
        || Y <= -this[238].m128i_i32[0] )
      {
LABEL_16:
        WdLogSingleEntry3(2LL, *(int *)(v10 + 416), *(unsigned int *)(v10 + 412), this[1].m128i_u32[0]);
        v17 = this[1].m128i_u32[0];
        v18 = L"Invalid DXGKARG_SETPOINTERPOSITION passed in DxgkSetPointerPosition() function: Adapter LUID: (0x%I64x%08I"
               "64x) VidpnSourceId: (0x%I64x).";
        Height = *(unsigned int *)(v10 + 412);
        Width = *(int *)(v10 + 416);
        WdLogGlobalForLineNumber = 2141;
LABEL_17:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, Width, Height, v17, 0LL, 0LL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v89);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v96);
        return 3221225485LL;
      }
    }
    else
    {
      v21 = X + this[237].m128i_i32[1];
      if ( v21 < 0 )
      {
        goto LABEL_16;
      }
      if ( v21 >= this[62].m128i_i32[0] )
      {
        goto LABEL_16;
      }
      v22 = Y + this[237].m128i_i32[2];
      if ( v22 < 0 || v22 >= this[62].m128i_i32[1] )
      {
        goto LABEL_16;
      }
    }
    LODWORD(v13) = 0;
  }
  if ( (*(_DWORD *)(v10 + 444) & 0x100) == 0 && (**(_DWORD **)(v10 + 3056) & 8) != 0 )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v89);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v96);
    return 0LL;
  }
  v95.VidPnSourceId = this[1].m128i_u32[0];
  if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v10 + 3168), v95.VidPnSourceId) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v79) = v95.Flags.0;
      v75[0] = v95.Y;
      v70[0] = v95.X;
      v65[0] = v95.VidPnSourceId;
      McTemplateK0pqtqq_EtwWriteTransfer(
        v24,
        &EventSetPointerPosition,
        v25,
        v10,
        *(_QWORD *)v65,
        *(_QWORD *)v70,
        *(_QWORD *)v75,
        v79);
    }
    v26 = this[67].m128i_u32[0];
    if ( v26 == -1 )
    {
      goto LABEL_33;
    }
    v27 = *(_QWORD *)(v10 + 3168);
    if ( !v27 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10235;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The selected adapter is render-only",
        10235LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_33:
      WdLogSingleEntry4(2LL, this[1].m128i_u32[0], *(int *)(v10 + 416), *(unsigned int *)(v10 + 412), -1073741811LL);
      v76 = *(unsigned int *)(v10 + 412);
      v72 = *(int *)(v10 + 416);
      v67 = this[1].m128i_u32[0];
      WdLogGlobalForLineNumber = 2183;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
        v67,
        v72,
        v76,
        -1073741811LL,
        0LL);
      goto LABEL_88;
    }
    MONITOR_MGR::AcquireMonitorShared(&v90, v10, v26, 1);
    v29 = v90;
    if ( v90 )
    {
      if ( *(_DWORD *)(v90 + 280) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5407;
      }
      v43 = *(_DWORD *)(*(_QWORD *)(v29 + 240) + 16LL) || (*(_BYTE *)(v29 + 176) & 0x40) != 0;
      ExReleaseResourceLite((PERESOURCE)(v29 + 40));
      KeLeaveCriticalRegion();
      v90 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v91);
      if ( v90 )
      {
        ExReleaseResourceLite((PERESOURCE)(v90 + 40));
        KeLeaveCriticalRegion();
      }
      if ( v43 )
      {
        v30 = 1;
        v31 = 1;
        goto LABEL_38;
      }
    }
    else
    {
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v91);
      if ( v90 )
      {
        ExReleaseResourceLite((PERESOURCE)(v90 + 40));
        KeLeaveCriticalRegion();
      }
    }
    v30 = *(_BYTE *)(v27 + 289) == 0;
    v31 = *(_BYTE *)(v27 + 290) == 0;
LABEL_38:
    if ( v30 && v31 || (*(_BYTE *)&v95.Flags.0 & 1) == 0 || a5 )
    {
LABEL_87:
      v8 = a2;
      v7 = a3;
LABEL_88:
      LODWORD(v13) = ADAPTER_DISPLAY::DdiSetPointerPosition(*(ADAPTER_DISPLAY **)(v10 + 3168), &v95, v28);
      if ( (int)v13 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2293;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 2293LL, 0LL, 0LL, 0LL, 0LL);
      }
      goto LABEL_97;
    }
    CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation(this->m128i_i64[1], this[1].m128i_u32[0], v30);
    SavedCursor = DISPLAY_SOURCE::GetSavedCursor((DISPLAY_SOURCE *)this, 0);
    v33 = SavedCursor;
    pPixels = (__int64)SavedCursor->pPixels;
    if ( !pPixels
      || (v86 = SavedCursor->Width, v86 > *(_DWORD *)(v10 + 2472))
      || SavedCursor->Height > *(_DWORD *)(v10 + 2476) )
    {
      WdLogSingleEntry3(2LL, SavedCursor->Width, SavedCursor->Height, pPixels);
      Height = v33->Height;
      v18 = L"GetSavedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.";
      Width = v33->Width;
      v17 = (__int64)v33->pPixels;
      WdLogGlobalForLineNumber = 2216;
      goto LABEL_17;
    }
    v35 = this[43].m128i_i32[2] - this[43].m128i_i32[0];
    v36 = *((_DWORD *)a2 + 8) - *((_DWORD *)a2 + 6);
    v37 = this[43].m128i_i32[3] - this[43].m128i_i32[1];
    v38 = this[44].m128i_i32[2];
    v39 = *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 7);
    v40 = this[44].m128i_i32[1];
    v88 = __PAIR64__(v38, v40);
    v92 = this[43];
    v80 = v35;
    v87 = v37;
    if ( this[44].m128i_i8[0] )
    {
      v35 = v40;
      v80 = v40;
      v37 = v38;
      v87 = v38;
      v41 = 0;
      v42 = 0;
    }
    else
    {
      v42 = v92.m128i_i32[1];
      v41 = v92.m128i_i32[0];
      v88 = v92.m128i_u64[1];
    }
    v44 = CurrentOrientation;
    if ( ((CurrentOrientation - 1) & 0xFFFFFFFD) != 0 )
    {
      v45 = a3->X * v37 / v36;
      v46 = v35;
    }
    else
    {
      v45 = a3->X * v35 / v36;
      v46 = v37;
    }
    v47 = a3->Y * v46;
    v83 = v45;
    v48 = (unsigned int)(v47 >> 31);
    v81 = v47 / v39;
    if ( v30 )
    {
      v95.X = v45 + v41;
      v49 = v81 + v42;
      goto LABEL_79;
    }
    switch ( v44 )
    {
      case 1:
        goto LABEL_70;
      case 2:
        v50 = v80;
        v52 = v81 + v41;
        v95.X = v81 + v41;
        v51 = v37 + v42 - v33->Height - v45;
        goto LABEL_74;
      case 3:
        v50 = v80;
        v52 = v80 + v41 - v45 - v86;
        v95.X = v52;
        v51 = v37 + v42 - v33->Height - v81;
        goto LABEL_74;
    }
    if ( v44 != 4 )
    {
LABEL_70:
      if ( v44 != 1 )
      {
        LODWORD(v48) = v47 % v39;
        WdLogSingleEntry0(1LL, v48);
        WdLogGlobalForLineNumber = 736;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Orientation == D3DKMDT_VPPR_IDENTITY",
          736LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v37 = v87;
      }
      v52 = v41 + v83;
      v50 = v80;
      v51 = v42 + v81;
    }
    else
    {
      v50 = v80;
      v51 = v45 + v42;
      v52 = v80 + v41 - v81 - v86;
    }
    v95.X = v52;
LABEL_74:
    v95.Y = v51;
    if ( (signed int)(v52 + v33->Width) >= v41
      && v52 <= (int)v88
      && (signed int)(v51 + v33->Height) >= v42
      && v51 <= SHIDWORD(v88) )
    {
LABEL_80:
      FillClipParams(v33, this, &v95, (struct CURSOR_CLIP_PARAMS *)&v93);
      if ( HIDWORD(v94) )
      {
        ClippedCursor = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 0);
        v54 = ClippedCursor;
        v55 = (__int64)ClippedCursor->pPixels;
        if ( !v55 || ClippedCursor->Width > *(_DWORD *)(v10 + 2472) || ClippedCursor->Height > *(_DWORD *)(v10 + 2476) )
        {
          WdLogSingleEntry3(2LL, ClippedCursor->Width, ClippedCursor->Height, v55);
          Height = v54->Height;
          v18 = L"GetClippedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.";
          Width = v54->Width;
          v17 = (__int64)v54->pPixels;
          WdLogGlobalForLineNumber = 2246;
          goto LABEL_17;
        }
        ClipCurrentCursor(v33, ClippedCursor, (struct CURSOR_CLIP_PARAMS *)&v93);
        v54->VidPnSourceId = this[1].m128i_u32[0];
        v57 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v10 + 3168), v54, v56);
        if ( v57 < 0 )
        {
          v58 = v57;
          WdLogSingleEntry4(2LL, this[1].m128i_u32[0], *(int *)(v10 + 416), *(unsigned int *)(v10 + 412), v57);
          v77 = *(unsigned int *)(v10 + 412);
          v73 = *(int *)(v10 + 416);
          v68 = this[1].m128i_u32[0];
          WdLogGlobalForLineNumber = 2262;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DdiSetPointerShape failed while setting clipped shape on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
            v68,
            v73,
            v77,
            v58,
            0LL);
        }
        this[47].m128i_i8[15] = 1;
      }
      else if ( this[47].m128i_i8[15] )
      {
        v59 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v10 + 3168), v33, v28);
        if ( v59 < 0 )
        {
          v60 = v59;
          WdLogSingleEntry4(2LL, this[1].m128i_u32[0], *(int *)(v10 + 416), *(unsigned int *)(v10 + 412), v59);
          v78 = *(unsigned int *)(v10 + 412);
          v74 = *(int *)(v10 + 416);
          v69 = this[1].m128i_u32[0];
          WdLogGlobalForLineNumber = 2280;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DdiSetPointerShape failed while setting last saved cursor shape on VidPn Source 0x%I64x adapter 0x%I64x%08I6"
             "4x, returning 0x%I64x.",
            v69,
            v74,
            v78,
            v60,
            0LL);
        }
        this[47].m128i_i8[15] = 0;
      }
      goto LABEL_87;
    }
    v95.X = v41 + v50 / 2;
    v49 = v42 + v37 / 2;
LABEL_79:
    v95.Y = v49;
    goto LABEL_80;
  }
  v61 = (_QWORD *)WdLogNewEntry5_WdTrace(v24, v23);
  v61[3] = -1073741823LL;
  v61[4] = v95.VidPnSourceId;
  v62 = *(_BYTE *)&v95.Flags.0 & 1;
  v61[6] = v10;
  v61[5] = v62;
  WdLogGlobalForLineNumber = 2298;
LABEL_97:
  ADAPTER_DISPLAY::SavePointerInfo(
    *(ADAPTER_DISPLAY **)(v10 + 3168),
    v95.VidPnSourceId,
    *(_BYTE *)&v95.Flags.0 & 1,
    v95.X,
    v95.Y,
    v7->X,
    v7->Y);
  v63 = (struct SESSION_VIEW *)*((_QWORD *)v8 + 6);
  if ( v63 != (struct SESSION_VIEW *)((char *)v8 + 48) )
  {
    v5 = (__m128i *)((char *)v63 - 56);
  }
  if ( this == v5 && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v89);
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v96);
    OutputDuplThunks<_DXGKARG_SETPOINTERPOSITION const *>::RunForAdapter((DXGADAPTER *)v10, v64, v7->VidPnSourceId, v7);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v89);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v96);
  return (unsigned int)v13;
}
