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
  __int64 v18; // rcx
  UINT Width; // edx
  UINT Height; // r8d
  UINT XHot; // eax
  UINT YHot; // ecx
  INT Y; // r15d
  INT X; // ebx
  int v25; // ecx
  int v26; // ecx
  const wchar_t *v27; // r9
  struct _DXGKARG_SETPOINTERSHAPE *PristineCursor; // rax
  int v29; // ecx
  int v30; // edx
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rbx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // r13d
  UINT v35; // r8d
  UINT v36; // ecx
  UINT v37; // edx
  struct _DXGKARG_SETPOINTERSHAPE *SavedCursor; // rbx
  void *pPixels; // rax
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // r15
  struct tagRECT *v41; // rcx
  const struct _DXGKARG_SETPOINTERSHAPE *v42; // rcx
  void *v43; // rcx
  UINT v44; // eax
  void *v45; // rcx
  __int32 v46; // r11d
  __int32 v47; // ecx
  __m128i v48; // xmm0
  int v49; // r8d
  int v50; // r10d
  bool v51; // zf
  __int32 v52; // r15d
  __int32 v53; // r9d
  signed int v54; // r12d
  signed int v55; // r15d
  __int32 v56; // eax
  const struct _DXGKARG_SETPOINTERPOSITION *v57; // rcx
  int v58; // r9d
  __int32 v59; // eax
  int v60; // eax
  __int64 v61; // rdx
  int v62; // r10d
  INT v63; // eax
  INT v64; // r8d
  INT v65; // edx
  UINT v66; // r8d
  __int32 v67; // r9d
  __int64 v68; // r8
  struct _DXGKARG_SETPOINTERSHAPE *v69; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v70; // r15
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r8
  __int8 v74; // al
  __m128i *PrimaryDisplaySource; // r15
  struct _DXGKARG_SETPOINTERSHAPE *v76; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v77; // rbx
  void *v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r9
  struct _DXGKARG_SETPOINTERSHAPE *v82; // [rsp+20h] [rbp-E0h]
  __int64 v83; // [rsp+20h] [rbp-E0h]
  struct _DXGKARG_SETPOINTERSHAPE *v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+28h] [rbp-D8h]
  __int64 v86; // [rsp+28h] [rbp-D8h]
  struct _DXGK_DRIVERCAPS *v87; // [rsp+30h] [rbp-D0h]
  __int64 v88; // [rsp+30h] [rbp-D0h]
  __int64 Value; // [rsp+30h] [rbp-D0h]
  int *v90; // [rsp+38h] [rbp-C8h]
  char v91; // [rsp+50h] [rbp-B0h] BYREF
  char v92; // [rsp+51h] [rbp-AFh] BYREF
  int v93; // [rsp+54h] [rbp-ACh]
  __int32 v94; // [rsp+58h] [rbp-A8h]
  int v95; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v96[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v97; // [rsp+70h] [rbp-90h]
  int v98; // [rsp+74h] [rbp-8Ch]
  int v99; // [rsp+78h] [rbp-88h]
  INT v100; // [rsp+7Ch] [rbp-84h]
  UINT v101; // [rsp+80h] [rbp-80h]
  UINT v102; // [rsp+84h] [rbp-7Ch]
  const struct _DXGKARG_SETPOINTERPOSITION *v103; // [rsp+88h] [rbp-78h]
  SESSION_VIEW *v104; // [rsp+90h] [rbp-70h]
  struct tagRECT v105; // [rsp+98h] [rbp-68h] BYREF
  __m128i v106; // [rsp+A8h] [rbp-58h]
  void *v107; // [rsp+B8h] [rbp-48h]
  __int128 v108; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v109; // [rsp+D0h] [rbp-30h]
  struct _DXGKARG_SETPOINTERPOSITION v110; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v111[144]; // [rsp+F0h] [rbp-10h] BYREF

  v10 = *a2;
  v11 = a5;
  v109 = 0LL;
  v12 = this->m128i_i64[1];
  v110 = v10;
  v104 = a4;
  v103 = a2;
  v14 = *(_QWORD *)(v12 + 16);
  v15 = a2;
  v107 = a5;
  v108 = 0LL;
  if ( !v14 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1098;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1098LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v14 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1099;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1099LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v111, (struct DXGADAPTER *const)v14, 0LL);
  v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v111, 0LL);
  if ( v17 < 0 )
  {
    goto LABEL_115;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v96, (struct DXGFASTMUTEX *const)(*(_QWORD *)(v14 + 3168) + 480LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v96);
  if ( a9 )
  {
    v18 = *(_QWORD *)(this->m128i_i64[1] + 16);
    if ( ((a3->Flags.Value - 2) & 0xFFFFFFFD) != 0
      || (Width = a3->Width, Width > *(_DWORD *)(v18 + 2472))
      || (Height = a3->Height, Height > *(_DWORD *)(v18 + 2476))
      || a3->Pitch != 4 * Width
      || a3->VidPnSourceId >= *(_DWORD *)(*(_QWORD *)(v18 + 3168) + 96LL)
      || !a3->pPixels
      || (XHot = a3->XHot, XHot >= Width)
      || (YHot = a3->YHot, YHot >= Height) )
    {
      WdLogSingleEntry3(2LL, *(int *)(v14 + 416), *(unsigned int *)(v14 + 412), this[1].m128i_u32[0]);
      v27 = L"Invalid DXGKARG_SETPOINTERSHAPE passed in SetPointerShapeForDisplaySource() function: Adapter LUID: (0x%I64x"
             "%08I64x) VidpnSourceId: (0x%I64x).";
      WdLogGlobalForLineNumber = 1122;
      goto LABEL_24;
    }
    this[237].m128i_i32[1] = XHot;
    this[237].m128i_i32[2] = YHot;
    Y = v15->Y;
    X = v15->X;
    if ( XHot == -1 && YHot == -1
      || !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
      && ((v25 = X + this[237].m128i_i32[1], v25 < 0)
       || v25 >= this[62].m128i_i32[0]
       || (v26 = Y + this[237].m128i_i32[2], v26 < 0)
       || v26 >= this[62].m128i_i32[1]) )
    {
      WdLogSingleEntry3(2LL, *(int *)(v14 + 416), *(unsigned int *)(v14 + 412), this[1].m128i_u32[0]);
      v27 = L"Invalid DXGKARG_SETPOINTERPOSITION passed in SetPointerShapeForDisplaySource() function: Adapter LUID: (0x%I"
             "64x%08I64x) VidpnSourceId: (0x%I64x).";
      WdLogGlobalForLineNumber = 1135;
LABEL_24:
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        v27,
        *(int *)(v14 + 416),
        *(unsigned int *)(v14 + 412),
        this[1].m128i_u32[0],
        0LL,
        0LL);
LABEL_25:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
      v17 = -1073741811;
LABEL_115:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v111);
      return (unsigned int)v17;
    }
  }
  if ( a8 )
  {
    if ( *(_DWORD *)(v14 + 2328) < 0x7000u )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1145;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->GetDriverDdiInterfaceVersion() >= DXGKDDI_INTERFACE_VERSION_WDDM2_2_RS2_1",
        1145LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    PristineCursor = DISPLAY_SOURCE::GetPristineCursor((DISPLAY_SOURCE *)this, 0);
    a3 = PristineCursor;
    if ( !PristineCursor->pPixels )
    {
      goto LABEL_25;
    }
    v29 = (PristineCursor->Flags.Value & 1) + 1;
    v102 = PristineCursor->Width;
    v101 = PristineCursor->Height * v29;
  }
  else
  {
    v101 = a7;
    v102 = a6;
  }
  if ( (*(_DWORD *)(v14 + 444) & 0x100) == 0 && (**(_DWORD **)(v14 + 3056) & 8) != 0 )
  {
    goto LABEL_97;
  }
  v110.VidPnSourceId = this[1].m128i_u32[0];
  if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v14 + 3168), v110.VidPnSourceId) )
  {
    v17 = -1073741823;
    WdLogSingleEntry4(2LL, -1073741823LL, this[1].m128i_u32[0], a3->Flags.Value, (__int64)a5);
    Value = a3->Flags.Value;
    v86 = this[1].m128i_u32[0];
    WdLogGlobalForLineNumber = 1379;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x VidPnSourceId=0x%I64x Primary is not visible: 0x%I64x DXGADAPTER=0x%I64x",
      -1073741823LL,
      v86,
      Value,
      (__int64)a5,
      0LL);
    goto LABEL_114;
  }
  if ( (*(_DWORD *)(v14 + 444) & 0x20) != 0
    && !ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v14 + 3168)) )
  {
    goto LABEL_97;
  }
  v30 = this[67].m128i_i32[0];
  v91 = 1;
  v92 = 1;
  v31 = IsVirtualizationDisabledForTarget(v14, v30, (bool *)&v91, (bool *)&v92, 0LL);
  if ( v31 < 0 )
  {
    v33 = v31;
    WdLogSingleEntry4(2LL, this[1].m128i_u32[0], *(int *)(v14 + 416), *(unsigned int *)(v14 + 412), v31);
    v88 = *(unsigned int *)(v14 + 412);
    v85 = *(int *)(v14 + 416);
    v83 = this[1].m128i_u32[0];
    WdLogGlobalForLineNumber = 1195;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
      v83,
      v85,
      v88,
      v33,
      0LL);
  }
  if ( (!v91 || !v92 || this[44].m128i_i8[0]) && !a10 )
  {
    CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation(
                                         this->m128i_i64[1],
                                         this[1].m128i_u32[0],
                                         v91 != 0);
    v35 = *(_DWORD *)(v14 + 2472);
    if ( a3->Width <= v35 )
    {
      v36 = a3->Height;
      v37 = *(_DWORD *)(v14 + 2476);
      if ( v36 <= v37 && a3->Pitch * ((a3->Flags.Value & 1) + 1) * v36 <= 4 * (unsigned __int64)(v35 * v37) )
      {
        SavedCursor = DISPLAY_SOURCE::GetSavedCursor((DISPLAY_SOURCE *)this, 1);
        pPixels = (void *)SavedCursor->pPixels;
        if ( !pPixels )
        {
          goto LABEL_108;
        }
        memset(pPixels, 0, 4 * *(unsigned int *)(v14 + 2476) * (unsigned __int64)*(unsigned int *)(v14 + 2472));
        ClippedCursor = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 1);
        if ( !ClippedCursor->pPixels )
        {
          goto LABEL_108;
        }
        v95 = 0;
        if ( this[44].m128i_i8[0] )
        {
          v105.right = this[44].m128i_i32[1];
          v105.bottom = this[44].m128i_i32[2];
          v41 = &v105;
          *(_QWORD *)&v105.left = 0LL;
        }
        else
        {
          v41 = (struct tagRECT *)&this[43];
        }
        v93 = ScaleCursorShape(
                v41,
                (const struct tagRECT *)((char *)v104 + 24),
                CurrentOrientation,
                a3,
                ClippedCursor,
                SavedCursor,
                (const struct _DXGK_DRIVERCAPS *)(v14 + 2448),
                &v95);
        if ( v93 < 0 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
          v17 = v93;
          goto LABEL_115;
        }
        if ( v95 )
        {
          if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY && !v91 )
          {
            v42 = ClippedCursor;
LABEL_61:
            RotateCursorShape(v42, SavedCursor, CurrentOrientation, (const struct _DXGK_DRIVERCAPS *)(v14 + 2448));
            goto LABEL_64;
          }
          v43 = (void *)SavedCursor->pPixels;
          SavedCursor->Flags.Value = ClippedCursor->Flags.Value;
          SavedCursor->Width = ClippedCursor->Width;
          SavedCursor->Height = ClippedCursor->Height;
          SavedCursor->Pitch = ClippedCursor->Pitch;
          memmove(
            v43,
            ClippedCursor->pPixels,
            ClippedCursor->Height * ClippedCursor->Pitch * ((ClippedCursor->Flags.Value & 1) + 1));
          SavedCursor->XHot = ClippedCursor->XHot;
          v44 = ClippedCursor->YHot;
        }
        else
        {
          if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY && !v91 )
          {
            v42 = a3;
            goto LABEL_61;
          }
          v45 = (void *)SavedCursor->pPixels;
          SavedCursor->Flags.Value = a3->Flags.Value;
          SavedCursor->Width = a3->Width;
          SavedCursor->Height = a3->Height;
          SavedCursor->Pitch = a3->Pitch;
          memmove(v45, a3->pPixels, a3->Height * a3->Pitch * ((a3->Flags.Value & 1) + 1));
          SavedCursor->XHot = a3->XHot;
          v44 = a3->YHot;
        }
        SavedCursor->YHot = v44;
LABEL_64:
        v46 = this[43].m128i_i32[2] - this[43].m128i_i32[0];
        v47 = this[43].m128i_i32[3] - this[43].m128i_i32[1];
        v48 = this[43];
        v49 = *((_DWORD *)v104 + 8) - *((_DWORD *)v104 + 6);
        v50 = *((_DWORD *)v104 + 9) - *((_DWORD *)v104 + 7);
        v51 = this[44].m128i_i8[0] == 0;
        v52 = this[44].m128i_i32[2];
        v53 = this[44].m128i_i32[1];
        v93 = v52;
        v100 = v53;
        v106 = v48;
        v97 = v46;
        v94 = v47;
        if ( v51 )
        {
          v55 = v106.m128i_i32[1];
          v54 = v106.m128i_i32[0];
          v93 = v106.m128i_i32[3];
          v100 = v106.m128i_i32[2];
        }
        else
        {
          v47 = v52;
          v97 = v53;
          v54 = 0;
          v94 = v52;
          v55 = 0;
          v46 = v53;
        }
        if ( ((CurrentOrientation - 1) & 0xFFFFFFFD) != 0 )
        {
          v56 = v47;
          v57 = v103;
          v58 = v103->X * v56 / v49;
          v59 = v46;
        }
        else
        {
          v58 = v103->X * v46 / v49;
          v59 = v47;
          v57 = v103;
        }
        v60 = v57->Y * v59;
        v98 = v58;
        v61 = (unsigned int)(v60 >> 31);
        LODWORD(v61) = v60 % v50;
        v62 = v60 / v50;
        v99 = v62;
        if ( v91 )
        {
          v110.X = v58 + v54;
          v63 = v62 + v55;
          goto LABEL_89;
        }
        switch ( CurrentOrientation )
        {
          case D3DKMDT_VPPR_IDENTITY:
            goto LABEL_80;
          case D3DKMDT_VPPR_ROTATE90:
            v65 = v62 + v54;
            v110.X = v62 + v54;
            v66 = v55 - SavedCursor->Height - v58;
            break;
          case D3DKMDT_VPPR_ROTATE180:
            v65 = v46 + v54 - SavedCursor->Width - v58;
            v110.X = v65;
            v66 = v55 - SavedCursor->Height - v62;
            break;
          case D3DKMDT_VPPR_ROTATE270:
            v64 = v58 + v55;
            v65 = v46 + v54 - SavedCursor->Width - v62;
LABEL_83:
            v67 = v94;
            v110.X = v65;
LABEL_84:
            v110.Y = v64;
            if ( (signed int)(v65 + SavedCursor->Width) >= v54
              && v65 <= v100
              && (signed int)(v64 + SavedCursor->Height) >= v55
              && v64 <= v93 )
            {
LABEL_90:
              FillClipParams(SavedCursor, this, &v110, (struct CURSOR_CLIP_PARAMS *)&v108);
              if ( HIDWORD(v109) )
              {
                v69 = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 1);
                v70 = v69;
                if ( !v69->pPixels )
                {
LABEL_108:
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
                  v17 = -1073741801;
                  goto LABEL_115;
                }
                ClipCurrentCursor(SavedCursor, v69, (struct CURSOR_CLIP_PARAMS *)&v108);
                v70->VidPnSourceId = this[1].m128i_u32[0];
                v17 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 3168), v70, v71);
                if ( v17 >= 0 )
                {
                  v74 = 1;
LABEL_96:
                  v15 = v103;
                  v11 = v107;
                  this[47].m128i_i8[15] = v74;
                  goto LABEL_101;
                }
              }
              else
              {
                SavedCursor->VidPnSourceId = this[1].m128i_u32[0];
                v17 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 3168), SavedCursor, v68);
                if ( v17 >= 0 )
                {
                  v74 = 0;
                  goto LABEL_96;
                }
              }
LABEL_114:
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
              goto LABEL_115;
            }
            v110.X = v54 + v46 / 2;
            v63 = v55 + v67 / 2;
LABEL_89:
            v110.Y = v63;
            goto LABEL_90;
          default:
LABEL_80:
            if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY )
            {
              WdLogSingleEntry0(1LL, v61);
              WdLogGlobalForLineNumber = 688;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Orientation == D3DKMDT_VPPR_IDENTITY",
                688LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v46 = v97;
            }
            v65 = v54 + v98;
            v64 = v55 + v99;
            goto LABEL_83;
        }
        v67 = v94;
        v64 = v94 + v66;
        goto LABEL_84;
      }
    }
LABEL_97:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
    v17 = -1073741823;
    goto LABEL_115;
  }
  v17 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v14 + 3168), a3, v32);
  if ( v17 < 0 )
  {
    goto LABEL_114;
  }
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    this[47].m128i_i8[15] = 0;
  }
LABEL_101:
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v90) = v110.Flags.0;
    LODWORD(v87) = v110.Y;
    LODWORD(v84) = v110.X;
    LODWORD(v82) = v110.VidPnSourceId;
    McTemplateK0pqtqq_EtwWriteTransfer(v72, (const EVENT_DESCRIPTOR *)"m", v73, v11, v82, v84, v87, v90);
  }
  v17 = ADAPTER_DISPLAY::DdiSetPointerPosition(*(ADAPTER_DISPLAY **)(v14 + 3168), &v110, v73);
  if ( v17 < 0 )
  {
    goto LABEL_114;
  }
  PrimaryDisplaySource = (__m128i *)SESSION_VIEW::GetPrimaryDisplaySource(v104);
  ADAPTER_DISPLAY::SavePointerInfo(
    *(ADAPTER_DISPLAY **)(v14 + 3168),
    v110.VidPnSourceId,
    *(_BYTE *)&v110.Flags.0 & 1,
    v110.X,
    v110.Y,
    v15->X,
    v15->Y);
  if ( !a8 && *(_DWORD *)(v14 + 2328) >= 0x7000u )
  {
    v76 = DISPLAY_SOURCE::GetPristineCursor(
            (DISPLAY_SOURCE *)this,
            a3->Height * a3->Pitch * ((a3->Flags.Value & 1) + 1));
    v77 = v76;
    v78 = (void *)v76->pPixels;
    if ( !v78 )
    {
      goto LABEL_108;
    }
    v76->Flags.Value = a3->Flags.Value;
    v76->Width = a3->Width;
    v76->Height = a3->Height;
    v76->Pitch = a3->Pitch;
    memmove(v78, a3->pPixels, a3->Height * a3->Pitch * ((a3->Flags.Value & 1) + 1));
    v77->XHot = a3->XHot;
    v77->YHot = a3->YHot;
  }
  if ( this == PrimaryDisplaySource )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v96);
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v111);
    OutputDuplThunks<long (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int),_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int>::RunForAdapter(
      (struct DXGADAPTER *)v14,
      v79,
      v15->VidPnSourceId,
      v80,
      v15,
      a3,
      v102,
      v101,
      _lambda_103e920f2f8a7257353075347c127b30_::_lambda_invoker_cdecl_);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v111);
  return 0LL;
}
