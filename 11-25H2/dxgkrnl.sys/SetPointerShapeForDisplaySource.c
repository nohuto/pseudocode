/*
 * XREFs of ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callers:
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     DxgkRedrawCursorForPostCompositon
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ClipCurrentCursor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetPointerShape@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?FillClipParams@@YAXPEAU_DXGKARG_SETPOINTERSHAPE@@PEAVDISPLAY_SOURCE@@PEAU_DXGKARG_SETPOINTERPOSITION@@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetPristineCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@K@Z
 *     ?GetSavedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RotateCursorShape@@YAJPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGK_DRIVERCAPS@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 *     ?SavePointerInfo@ADAPTER_DISPLAY@@QEAAXIEHHHH@Z
 *     ?ScaleCursorShape@@YAJAEBUtagRECT@@PEBU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU3@4PEBU_DXGK_DRIVERCAPS@@AEAH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     IsVirtualizationDisabledForTarget
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall SetPointerShapeForDisplaySource(
        __m128i *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        const struct _DXGKARG_SETPOINTERSHAPE *a3,
        struct SESSION_VIEW *a4,
        void *const a5,
        unsigned int a6,
        unsigned int a7,
        bool a8,
        bool a9,
        bool a10)
{
  struct _DXGKARG_SETPOINTERPOSITION v10; // xmm0
  void *v11; // r13
  __int64 v12; // rax
  __int64 v14; // r14
  const struct _DXGKARG_SETPOINTERPOSITION *v15; // r12
  int v17; // ebx
  __int64 v18; // rbx
  bool v19; // zf
  UINT Value; // eax
  UINT Width; // r8d
  UINT Height; // r9d
  UINT XHot; // edx
  UINT YHot; // r8d
  bool v25; // cf
  UINT v26; // ecx
  UINT v27; // r9d
  UINT v28; // ecx
  __int32 Y; // r15d
  __int32 X; // ebx
  const wchar_t *v31; // r9
  int v32; // ecx
  int v33; // ecx
  struct _DXGKARG_SETPOINTERSHAPE *PristineCursor; // rax
  int v35; // ecx
  int v36; // edx
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // rbx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // r13d
  UINT v41; // r8d
  UINT v42; // ecx
  UINT v43; // edx
  struct _DXGKARG_SETPOINTERSHAPE *SavedCursor; // rbx
  void *pPixels; // rax
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // r15
  struct tagRECT *v47; // rcx
  const struct _DXGKARG_SETPOINTERSHAPE *v48; // rcx
  void *v49; // rcx
  UINT v50; // eax
  void *v51; // rcx
  __int32 v52; // r11d
  __int32 v53; // ecx
  __m128i v54; // xmm0
  int v55; // r8d
  int v56; // r10d
  __int32 v57; // r15d
  __int32 v58; // r9d
  signed int v59; // r12d
  signed int v60; // r15d
  __int32 v61; // eax
  const struct _DXGKARG_SETPOINTERPOSITION *v62; // rcx
  int v63; // r9d
  __int32 v64; // eax
  int v65; // eax
  __int64 v66; // rdx
  int v67; // r10d
  INT v68; // eax
  INT v69; // r8d
  INT v70; // edx
  UINT v71; // r8d
  __int32 v72; // r9d
  __int64 v73; // r8
  struct _DXGKARG_SETPOINTERSHAPE *v74; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v75; // r15
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r8
  __int8 v79; // al
  __m128i *PrimaryDisplaySource; // r15
  struct _DXGKARG_SETPOINTERSHAPE *v81; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v82; // rbx
  void *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r9
  struct _DXGKARG_SETPOINTERSHAPE *v87; // [rsp+20h] [rbp-E0h]
  __int64 v88; // [rsp+20h] [rbp-E0h]
  struct _DXGKARG_SETPOINTERSHAPE *v89; // [rsp+28h] [rbp-D8h]
  __int64 v90; // [rsp+28h] [rbp-D8h]
  __int64 v91; // [rsp+28h] [rbp-D8h]
  struct _DXGK_DRIVERCAPS *v92; // [rsp+30h] [rbp-D0h]
  __int64 v93; // [rsp+30h] [rbp-D0h]
  __int64 v94; // [rsp+30h] [rbp-D0h]
  int *v95; // [rsp+38h] [rbp-C8h]
  char v96; // [rsp+50h] [rbp-B0h] BYREF
  char v97; // [rsp+51h] [rbp-AFh] BYREF
  int v98; // [rsp+54h] [rbp-ACh]
  __int32 v99; // [rsp+58h] [rbp-A8h]
  int v100; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v101[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v102; // [rsp+70h] [rbp-90h]
  int v103; // [rsp+74h] [rbp-8Ch]
  int v104; // [rsp+78h] [rbp-88h]
  INT v105; // [rsp+7Ch] [rbp-84h]
  UINT v106; // [rsp+80h] [rbp-80h]
  UINT v107; // [rsp+84h] [rbp-7Ch]
  const struct _DXGKARG_SETPOINTERPOSITION *v108; // [rsp+88h] [rbp-78h]
  SESSION_VIEW *v109; // [rsp+90h] [rbp-70h]
  struct tagRECT v110; // [rsp+98h] [rbp-68h] BYREF
  __m128i v111; // [rsp+A8h] [rbp-58h]
  void *v112; // [rsp+B8h] [rbp-48h]
  __int128 v113; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v114; // [rsp+D0h] [rbp-30h]
  struct _DXGKARG_SETPOINTERPOSITION v115; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v116[144]; // [rsp+F0h] [rbp-10h] BYREF

  v10 = *a2;
  v11 = a5;
  v114 = 0LL;
  v12 = this->m128i_i64[1];
  v115 = v10;
  v109 = a4;
  v108 = a2;
  v14 = *(_QWORD *)(v12 + 16);
  v15 = a2;
  v112 = a5;
  v113 = 0LL;
  if ( !v14 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1206;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1206LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v14 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1207;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1207LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v116, (struct DXGADAPTER *const)v14, 0LL);
  v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v116, 0LL);
  if ( v17 < 0 )
  {
    goto LABEL_134;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v101, (struct DXGFASTMUTEX *const)(*(_QWORD *)(v14 + 3168) + 480LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v101);
  if ( a9 )
  {
    v18 = *(_QWORD *)(this->m128i_i64[1] + 16);
    v19 = (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() == 0;
    Value = a3->Flags.Value;
    if ( v19 )
    {
      if ( ((Value - 2) & 0xFFFFFFFD) != 0 )
      {
        goto LABEL_40;
      }
      Width = a3->Width;
      if ( Width > *(_DWORD *)(v18 + 2472) )
      {
        goto LABEL_40;
      }
      Height = a3->Height;
      if ( Height > *(_DWORD *)(v18 + 2476) )
      {
        goto LABEL_40;
      }
      if ( a3->Pitch != 4 * Width )
      {
        goto LABEL_40;
      }
      if ( a3->VidPnSourceId >= *(_DWORD *)(*(_QWORD *)(v18 + 3168) + 96LL) )
      {
        goto LABEL_40;
      }
      if ( !a3->pPixels )
      {
        goto LABEL_40;
      }
      XHot = a3->XHot;
      if ( XHot >= Width )
      {
        goto LABEL_40;
      }
      YHot = a3->YHot;
      v25 = YHot < Height;
    }
    else
    {
      if ( ((Value - 2) & 0xFFFFFFFD) != 0 )
      {
        goto LABEL_40;
      }
      v26 = a3->Width;
      if ( v26 > 0x400 )
      {
        goto LABEL_40;
      }
      v27 = a3->Height;
      if ( v27 > 0x400 )
      {
        goto LABEL_40;
      }
      if ( a3->Pitch != 4 * v26 )
      {
        goto LABEL_40;
      }
      if ( !a3->pPixels )
      {
        goto LABEL_40;
      }
      XHot = a3->XHot;
      if ( XHot >= v26 )
      {
        goto LABEL_40;
      }
      YHot = a3->YHot;
      if ( YHot >= v27 || v26 > *(_DWORD *)(v18 + 2472) || v27 > *(_DWORD *)(v18 + 2476) )
      {
        goto LABEL_40;
      }
      v25 = a3->VidPnSourceId < *(_DWORD *)(*(_QWORD *)(v18 + 3168) + 96LL);
    }
    if ( v25 )
    {
      this[237].m128i_i32[1] = XHot;
      this[237].m128i_i32[2] = YHot;
      v28 = a3->Height;
      this[237].m128i_i32[3] = a3->Width;
      this[238].m128i_i32[0] = v28;
      Y = v15->Y;
      X = v15->X;
      if ( XHot == -1 && YHot == -1 )
      {
        goto LABEL_34;
      }
      if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( X >= this[62].m128i_i32[0]
          || X <= -this[237].m128i_i32[3]
          || Y >= this[62].m128i_i32[1]
          || Y <= -this[238].m128i_i32[0] )
        {
LABEL_34:
          WdLogSingleEntry3(2LL, *(int *)(v14 + 416), *(unsigned int *)(v14 + 412), this[1].m128i_u32[0]);
          v31 = L"Invalid DXGKARG_SETPOINTERPOSITION passed in SetPointerShapeForDisplaySource() function: Adapter LUID: ("
                 "0x%I64x%08I64x) VidpnSourceId: (0x%I64x).";
          WdLogGlobalForLineNumber = 1242;
LABEL_41:
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            v31,
            *(int *)(v14 + 416),
            *(unsigned int *)(v14 + 412),
            this[1].m128i_u32[0],
            0LL,
            0LL);
LABEL_42:
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v101);
          v17 = -1073741811;
LABEL_134:
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v116);
          return (unsigned int)v17;
        }
      }
      else
      {
        v32 = X + this[237].m128i_i32[1];
        if ( v32 < 0 )
        {
          goto LABEL_34;
        }
        if ( v32 >= this[62].m128i_i32[0] )
        {
          goto LABEL_34;
        }
        v33 = Y + this[237].m128i_i32[2];
        if ( v33 < 0 || v33 >= this[62].m128i_i32[1] )
        {
          goto LABEL_34;
        }
      }
      goto LABEL_43;
    }
LABEL_40:
    WdLogSingleEntry3(2LL, *(int *)(v14 + 416), *(unsigned int *)(v14 + 412), this[1].m128i_u32[0]);
    v31 = L"Invalid DXGKARG_SETPOINTERSHAPE passed in SetPointerShapeForDisplaySource() function: Adapter LUID: (0x%I64x%0"
           "8I64x) VidpnSourceId: (0x%I64x).";
    WdLogGlobalForLineNumber = 1228;
    goto LABEL_41;
  }
LABEL_43:
  if ( a8 )
  {
    if ( *(_DWORD *)(v14 + 2328) < 0x7000u )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1252;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->GetDriverDdiInterfaceVersion() >= DXGKDDI_INTERFACE_VERSION_WDDM2_2_RS2_1",
        1252LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    PristineCursor = DISPLAY_SOURCE::GetPristineCursor((DISPLAY_SOURCE *)this, 0);
    a3 = PristineCursor;
    if ( !PristineCursor->pPixels )
    {
      goto LABEL_42;
    }
    v35 = (PristineCursor->Flags.Value & 1) + 1;
    v107 = PristineCursor->Width;
    v106 = PristineCursor->Height * v35;
  }
  else
  {
    v106 = a7;
    v107 = a6;
  }
  if ( (*(_DWORD *)(v14 + 444) & 0x100) == 0 && (**(_DWORD **)(v14 + 3056) & 8) != 0 )
  {
    goto LABEL_114;
  }
  v115.VidPnSourceId = this[1].m128i_u32[0];
  if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v14 + 3168), v115.VidPnSourceId) )
  {
    v17 = -1073741823;
    WdLogSingleEntry4(2LL, -1073741823LL, this[1].m128i_u32[0], a3->Flags.Value, (__int64)a5);
    v94 = a3->Flags.Value;
    v91 = this[1].m128i_u32[0];
    WdLogGlobalForLineNumber = 1486;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x VidPnSourceId=0x%I64x Primary is not visible: 0x%I64x DXGADAPTER=0x%I64x",
      -1073741823LL,
      v91,
      v94,
      (__int64)a5,
      0LL);
    goto LABEL_133;
  }
  if ( (*(_DWORD *)(v14 + 444) & 0x20) != 0
    && !ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v14 + 3168)) )
  {
    goto LABEL_114;
  }
  v36 = this[67].m128i_i32[0];
  v96 = 1;
  v97 = 1;
  v37 = IsVirtualizationDisabledForTarget(v14, v36, (bool *)&v96, (bool *)&v97, 0LL);
  if ( v37 < 0 )
  {
    v39 = v37;
    WdLogSingleEntry4(2LL, this[1].m128i_u32[0], *(int *)(v14 + 416), *(unsigned int *)(v14 + 412), v37);
    v93 = *(unsigned int *)(v14 + 412);
    v90 = *(int *)(v14 + 416);
    v88 = this[1].m128i_u32[0];
    WdLogGlobalForLineNumber = 1302;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
      v88,
      v90,
      v93,
      v39,
      0LL);
  }
  if ( (!v96 || !v97 || this[44].m128i_i8[0]) && !a10 )
  {
    CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation(
                                         this->m128i_i64[1],
                                         this[1].m128i_u32[0],
                                         v96 != 0);
    v41 = *(_DWORD *)(v14 + 2472);
    if ( a3->Width <= v41 )
    {
      v42 = a3->Height;
      v43 = *(_DWORD *)(v14 + 2476);
      if ( v42 <= v43 && a3->Pitch * ((a3->Flags.Value & 1) + 1) * v42 <= 4 * (unsigned __int64)(v41 * v43) )
      {
        SavedCursor = DISPLAY_SOURCE::GetSavedCursor((DISPLAY_SOURCE *)this, 1);
        pPixels = (void *)SavedCursor->pPixels;
        if ( !pPixels )
        {
          goto LABEL_126;
        }
        memset(pPixels, 0, 4 * *(unsigned int *)(v14 + 2472) * (unsigned __int64)*(unsigned int *)(v14 + 2476));
        ClippedCursor = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 1);
        if ( !ClippedCursor->pPixels )
        {
          goto LABEL_126;
        }
        v100 = 0;
        if ( this[44].m128i_i8[0] )
        {
          v110.right = this[44].m128i_i32[1];
          v110.bottom = this[44].m128i_i32[2];
          v47 = &v110;
          *(_QWORD *)&v110.left = 0LL;
        }
        else
        {
          v47 = (struct tagRECT *)&this[43];
        }
        v98 = ScaleCursorShape(
                v47,
                (const struct tagRECT *)((char *)v109 + 24),
                CurrentOrientation,
                a3,
                ClippedCursor,
                SavedCursor,
                (const struct _DXGK_DRIVERCAPS *)(v14 + 2448),
                &v100);
        if ( v98 < 0 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v101);
          v17 = v98;
          goto LABEL_134;
        }
        if ( v100 )
        {
          if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY && !v96 )
          {
            v48 = ClippedCursor;
LABEL_78:
            RotateCursorShape(v48, SavedCursor, CurrentOrientation, (const struct _DXGK_DRIVERCAPS *)(v14 + 2448));
            goto LABEL_81;
          }
          v49 = (void *)SavedCursor->pPixels;
          SavedCursor->Flags.Value = ClippedCursor->Flags.Value;
          SavedCursor->Width = ClippedCursor->Width;
          SavedCursor->Height = ClippedCursor->Height;
          SavedCursor->Pitch = ClippedCursor->Pitch;
          memmove(
            v49,
            ClippedCursor->pPixels,
            ClippedCursor->Height * ClippedCursor->Pitch * ((ClippedCursor->Flags.Value & 1) + 1));
          SavedCursor->XHot = ClippedCursor->XHot;
          v50 = ClippedCursor->YHot;
        }
        else
        {
          if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY && !v96 )
          {
            v48 = a3;
            goto LABEL_78;
          }
          v51 = (void *)SavedCursor->pPixels;
          SavedCursor->Flags.Value = a3->Flags.Value;
          SavedCursor->Width = a3->Width;
          SavedCursor->Height = a3->Height;
          SavedCursor->Pitch = a3->Pitch;
          memmove(v51, a3->pPixels, a3->Height * a3->Pitch * ((a3->Flags.Value & 1) + 1));
          SavedCursor->XHot = a3->XHot;
          v50 = a3->YHot;
        }
        SavedCursor->YHot = v50;
LABEL_81:
        v52 = this[43].m128i_i32[2] - this[43].m128i_i32[0];
        v53 = this[43].m128i_i32[3] - this[43].m128i_i32[1];
        v54 = this[43];
        v55 = *((_DWORD *)v109 + 8) - *((_DWORD *)v109 + 6);
        v56 = *((_DWORD *)v109 + 9) - *((_DWORD *)v109 + 7);
        v19 = this[44].m128i_i8[0] == 0;
        v57 = this[44].m128i_i32[2];
        v58 = this[44].m128i_i32[1];
        v98 = v57;
        v105 = v58;
        v111 = v54;
        v102 = v52;
        v99 = v53;
        if ( v19 )
        {
          v60 = v111.m128i_i32[1];
          v59 = v111.m128i_i32[0];
          v98 = v111.m128i_i32[3];
          v105 = v111.m128i_i32[2];
        }
        else
        {
          v53 = v57;
          v102 = v58;
          v59 = 0;
          v99 = v57;
          v60 = 0;
          v52 = v58;
        }
        if ( ((CurrentOrientation - 1) & 0xFFFFFFFD) != 0 )
        {
          v61 = v53;
          v62 = v108;
          v63 = v108->X * v61 / v55;
          v64 = v52;
        }
        else
        {
          v63 = v108->X * v52 / v55;
          v64 = v53;
          v62 = v108;
        }
        v65 = v62->Y * v64;
        v103 = v63;
        v66 = (unsigned int)(v65 >> 31);
        LODWORD(v66) = v65 % v56;
        v67 = v65 / v56;
        v104 = v67;
        if ( v96 )
        {
          v115.X = v63 + v59;
          v68 = v67 + v60;
          goto LABEL_106;
        }
        switch ( CurrentOrientation )
        {
          case D3DKMDT_VPPR_IDENTITY:
            goto LABEL_97;
          case D3DKMDT_VPPR_ROTATE90:
            v70 = v67 + v59;
            v115.X = v67 + v59;
            v71 = v60 - SavedCursor->Height - v63;
            break;
          case D3DKMDT_VPPR_ROTATE180:
            v70 = v52 + v59 - SavedCursor->Width - v63;
            v115.X = v70;
            v71 = v60 - SavedCursor->Height - v67;
            break;
          case D3DKMDT_VPPR_ROTATE270:
            v69 = v63 + v60;
            v70 = v52 + v59 - SavedCursor->Width - v67;
LABEL_100:
            v72 = v99;
            v115.X = v70;
LABEL_101:
            v115.Y = v69;
            if ( (signed int)(v70 + SavedCursor->Width) >= v59
              && v70 <= v105
              && (signed int)(v69 + SavedCursor->Height) >= v60
              && v69 <= v98 )
            {
LABEL_107:
              FillClipParams(SavedCursor, this, &v115, (struct CURSOR_CLIP_PARAMS *)&v113);
              if ( HIDWORD(v114) )
              {
                v74 = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 1);
                v75 = v74;
                if ( !v74->pPixels )
                {
LABEL_126:
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v101);
                  v17 = -1073741801;
                  goto LABEL_134;
                }
                ClipCurrentCursor(SavedCursor, v74, (struct CURSOR_CLIP_PARAMS *)&v113);
                v75->VidPnSourceId = this[1].m128i_u32[0];
                v17 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 3168), v75, v76);
                if ( v17 >= 0 )
                {
                  v79 = 1;
LABEL_113:
                  v15 = v108;
                  v11 = v112;
                  this[47].m128i_i8[15] = v79;
                  goto LABEL_118;
                }
              }
              else
              {
                SavedCursor->VidPnSourceId = this[1].m128i_u32[0];
                v17 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 3168), SavedCursor, v73);
                if ( v17 >= 0 )
                {
                  v79 = 0;
                  goto LABEL_113;
                }
              }
LABEL_133:
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v101);
              goto LABEL_134;
            }
            v115.X = v59 + v52 / 2;
            v68 = v60 + v72 / 2;
LABEL_106:
            v115.Y = v68;
            goto LABEL_107;
          default:
LABEL_97:
            if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY )
            {
              WdLogSingleEntry0(1LL, v66);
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
              v52 = v102;
            }
            v70 = v59 + v103;
            v69 = v60 + v104;
            goto LABEL_100;
        }
        v72 = v99;
        v69 = v99 + v71;
        goto LABEL_101;
      }
    }
LABEL_114:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v101);
    v17 = -1073741823;
    goto LABEL_134;
  }
  v17 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 3168), a3, v38);
  if ( v17 < 0 )
  {
    goto LABEL_133;
  }
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    this[47].m128i_i8[15] = 0;
  }
LABEL_118:
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v95) = v115.Flags.0;
    LODWORD(v92) = v115.Y;
    LODWORD(v89) = v115.X;
    LODWORD(v87) = v115.VidPnSourceId;
    McTemplateK0pqtqq_EtwWriteTransfer(v77, &EventSetPointerPosition, v78, v11, v87, v89, v92, v95);
  }
  v17 = ADAPTER_DISPLAY::DdiSetPointerPosition(*(ADAPTER_DISPLAY **)(v14 + 3168), &v115, v78);
  if ( v17 < 0 )
  {
    goto LABEL_133;
  }
  PrimaryDisplaySource = (__m128i *)SESSION_VIEW::GetPrimaryDisplaySource(v109);
  ADAPTER_DISPLAY::SavePointerInfo(
    *(ADAPTER_DISPLAY **)(v14 + 3168),
    v115.VidPnSourceId,
    *(_BYTE *)&v115.Flags.0 & 1,
    v115.X,
    v115.Y,
    v15->X,
    v15->Y);
  if ( !a8
    && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
    && *(_DWORD *)(v14 + 2328) >= 0x7000u )
  {
    v81 = DISPLAY_SOURCE::GetPristineCursor(
            (DISPLAY_SOURCE *)this,
            a3->Pitch * a3->Height * ((a3->Flags.Value & 1) + 1));
    v82 = v81;
    v83 = (void *)v81->pPixels;
    if ( !v83 )
    {
      goto LABEL_126;
    }
    v81->Flags.Value = a3->Flags.Value;
    v81->Width = a3->Width;
    v81->Height = a3->Height;
    v81->Pitch = a3->Pitch;
    memmove(v83, a3->pPixels, a3->Height * a3->Pitch * ((a3->Flags.Value & 1) + 1));
    v82->XHot = a3->XHot;
    v82->YHot = a3->YHot;
  }
  if ( this == PrimaryDisplaySource && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v101);
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v116);
    OutputDuplThunks<long (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int),_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int>::RunForAdapter(
      (struct DXGADAPTER *)v14,
      v84,
      v15->VidPnSourceId,
      v85,
      v15,
      a3,
      v107,
      v106,
      _lambda_103e920f2f8a7257353075347c127b30_::_lambda_invoker_cdecl_);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v101);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v116);
  return 0LL;
}
