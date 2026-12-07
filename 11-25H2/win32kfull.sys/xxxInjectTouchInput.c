/*
 * XREFs of xxxInjectTouchInput
 * Callers:
 *     NtUserInjectTouchInput
 * Callees:
 *     ?_GetQpcBasedTouchStackTime@@YAKXZ
 *     ?_ValidateInjectionQpcCount@@YAH_K00HH@Z
 *     ?_ValidateInjectionTime@@YAHKKKHH@Z
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SortTouchContacts@@YAHPEAUtagPOINTER_TOUCH_INFO@@I@Z
 *     ?ValidateInjectedTouchFrame@@YAHIPEAUtagPOINTER_TOUCH_INFO@@PEAUtagINJECTED_CONTACT@@PEAUtagRECT@@I@Z
 *     ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 *     ?xxxSendToTouchStack@@YAXPEAUDEVICEINFO@@IPEAUtagPOINTER_TOUCH_INFO@@K@Z
 *     __security_check_cookie
 *     GetDpiForSystem
 *     GetScreenRect
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_didi
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall xxxInjectTouchInput(unsigned int a1, struct tagPOINTER_TOUCH_INFO *a2)
{
  __int64 v2; // rbx
  struct tagPOINTER_TOUCH_INFO *v3; // r13
  int v4; // esi
  __int64 v5; // r14
  __int64 v6; // rdx
  int v7; // edx
  int v8; // r8d
  int v9; // r15d
  char v10; // bl
  char v11; // r14
  __int64 v12; // rax
  __int64 v14; // rcx
  char v15; // bp
  char v16; // bl
  void *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // r12
  char v22; // bp
  bool v23; // r14
  void *v24; // r9
  char v25; // r8
  UINT64 PerformanceCount; // r8
  char v27; // bl
  void *v28; // r9
  unsigned int v29; // r15d
  POINTER_FLAGS *p_pointerFlags; // rax
  unsigned int v31; // ecx
  int v32; // r8d
  POINTER_FLAGS v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // r9
  __int64 v37; // rcx
  struct tagINJECTED_CONTACT *v38; // r11
  __int64 v39; // rax
  char v40; // r15
  __int64 v41; // rax
  char v42; // r14
  POINTER_FLAGS pointerFlags; // ebx
  __int64 UserSessionState; // rax
  int v45; // ecx
  char v46; // r14
  void *v47; // r9
  char v48; // r14
  void *v49; // r9
  char v50; // r14
  void *v51; // r9
  int v52; // r8d
  _DWORD *v53; // rcx
  unsigned __int64 v54; // rdx
  __int64 v55; // rax
  bool v56; // zf
  __int64 v57; // r8
  int v58; // r9d
  int v59; // eax
  struct tagINJECTED_CONTACT *v60; // r11
  bool v61; // bl
  __int64 v62; // rax
  char v63; // bl
  __int64 v64; // rax
  int v65; // eax
  __int64 v66; // r14
  char v67; // bl
  __int64 v68; // rax
  ULONG v69; // r15d
  unsigned __int64 QpcBasedTouchStackTime; // rdx
  __int64 v71; // rcx
  UINT32 *p_pointerId; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  unsigned int v75; // ecx
  __int64 v76; // rdx
  __int64 v77; // rcx
  LONG *p_bottom; // r12
  __int64 p_ptPixelLocation; // r14
  __int64 v80; // r13
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  UINT DpiForSystem; // edi
  INT v83; // ebx
  INT v84; // eax
  INT v85; // ecx
  INT v86; // eax
  struct DEVICEINFO *v87; // rcx
  int v88; // r8d
  LONG *p_y; // rax
  int v90; // r9d
  __int64 v91; // rdx
  unsigned __int64 v92; // rax
  __int64 v93; // [rsp+20h] [rbp-E8h]
  __int64 v94; // [rsp+28h] [rbp-E0h]
  __int64 v95; // [rsp+30h] [rbp-D8h]
  USHORT v96; // [rsp+30h] [rbp-D8h]
  USHORT v97; // [rsp+30h] [rbp-D8h]
  __int64 v98; // [rsp+38h] [rbp-D0h]
  UINT32 pointerId; // [rsp+40h] [rbp-C8h]
  UINT32 orientation; // [rsp+40h] [rbp-C8h]
  UINT32 pressure; // [rsp+40h] [rbp-C8h]
  POINTER_INPUT_TYPE pointerType; // [rsp+40h] [rbp-C8h]
  unsigned int v103; // [rsp+48h] [rbp-C0h]
  unsigned int dwTime; // [rsp+60h] [rbp-A8h]
  int v105; // [rsp+64h] [rbp-A4h]
  unsigned __int64 v106; // [rsp+68h] [rbp-A0h]
  int v107; // [rsp+70h] [rbp-98h]
  unsigned int v108; // [rsp+74h] [rbp-94h]
  struct tagINJECTED_CONTACT *v109; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v110; // [rsp+80h] [rbp-88h]
  struct DEVICEINFO *v111; // [rsp+88h] [rbp-80h]
  unsigned __int64 v112; // [rsp+90h] [rbp-78h]
  __int128 v113; // [rsp+98h] [rbp-70h]
  __m128i v114; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT v115; // [rsp+B8h] [rbp-50h] BYREF

  v2 = a1;
  v3 = a2;
  v110 = a1;
  *(_QWORD *)&v113 = a2;
  v4 = 0;
  v105 = 0;
  v5 = *((_QWORD *)PtiCurrent() + 58);
  CheckCurrentInjectionConfiguration();
  v9 = DoInputCheck(63LL, v6);
  if ( !v9 )
  {
    v14 = *(_QWORD *)(v5 + 888);
    if ( !v14 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          v17,
          2u,
          0x14u,
          0x14u,
          (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids);
      }
      return 0LL;
    }
    InputTraceLogging::RIM::InjectInput(*(_QWORD *)(v14 + 16), v7, v8);
    *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20008) = v5;
    v20 = *(_QWORD *)(v5 + 888);
    v21 = *(unsigned int *)(v20 + 28);
    if ( (unsigned int)v2 > (unsigned int)v21 )
    {
      UserSetLastError(87);
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v103 = v21;
      pointerId = v2;
      v24 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
      v96 = 21;
LABEL_30:
      v25 = v23;
      goto LABEL_228;
    }
    PerformanceCount = v3->pointerInfo.PerformanceCount;
    dwTime = v3->pointerInfo.dwTime;
    v108 = *(_DWORD *)(v20 + 40);
    v112 = *(_QWORD *)(v20 + 64);
    v106 = PerformanceCount;
    if ( !(unsigned int)SortTouchContacts(v3, (unsigned int)v2) )
    {
      UserSetLastError(87);
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
      v97 = 22;
      goto LABEL_290;
    }
    v29 = 0;
    v22 = 1;
    if ( (_DWORD)v2 )
    {
      p_pointerFlags = &v3->pointerInfo.pointerFlags;
      while ( *(p_pointerFlags - 2) < (unsigned int)v21 )
      {
        if ( *(p_pointerFlags - 3) != 2 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pointerType = v3[v29].pointerInfo.pointerType;
            v51 = *(void **)(W32GetUserSessionState(18LL * v29, WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v22,
              v50,
              v51,
              2u,
              0x14u,
              0x18u,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              pointerType);
          }
          return 0LL;
        }
        v31 = *p_pointerFlags & 0xFFFF7FFF;
        if ( v31 - 0x20000 > 6 || (v32 = 69, !_bittest(&v32, v31 - 0x20000)) )
        {
          if ( v31 != 65542 && v31 != 262146 && v31 != 0x40000 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v22 = 0;
            }
            v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              pointerFlags = v3[v29].pointerInfo.pointerFlags;
              UserSessionState = W32GetUserSessionState(18LL * v29, WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v22,
                v42,
                *(void **)(UserSessionState + 56744),
                2u,
                0x14u,
                0x19u,
                (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
                pointerFlags);
            }
            v45 = 87;
            goto LABEL_95;
          }
        }
        v33 = p_pointerFlags[22];
        if ( (v33 & 2) != 0 && p_pointerFlags[31] >= 0x168 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            orientation = v3[v29].orientation;
            v47 = *(void **)(W32GetUserSessionState(18LL * v29, WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v22,
              v46,
              v47,
              2u,
              0x14u,
              0x1Au,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              orientation);
          }
          return 0LL;
        }
        if ( (v33 & 4) != 0 && p_pointerFlags[32] > 0xFDE8 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pressure = v3[v29].pressure;
            v49 = *(void **)(W32GetUserSessionState(18LL * v29, WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v22,
              v48,
              v49,
              2u,
              0x14u,
              0x1Bu,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              pressure);
          }
          return 0LL;
        }
        if ( p_pointerFlags[21] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 28;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[28] || p_pointerFlags[30] || p_pointerFlags[27] || p_pointerFlags[29] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 29;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( *(p_pointerFlags - 1) )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 30;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( *(_QWORD *)(p_pointerFlags + 1) )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 31;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( *(_QWORD *)(p_pointerFlags + 3) )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 32;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[7] || p_pointerFlags[8] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 33;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[9] || p_pointerFlags[10] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 34;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[11] || p_pointerFlags[12] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 35;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[14] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 36;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[15] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 37;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[16] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 38;
            goto LABEL_290;
          }
          return 0LL;
        }
        if ( p_pointerFlags[19] )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v22 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
            v97 = 39;
            goto LABEL_290;
          }
          return 0LL;
        }
        ++v29;
        p_pointerFlags += 36;
        if ( v29 >= (unsigned int)v2 )
        {
          goto LABEL_72;
        }
      }
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v103 = v21;
        pointerId = v3[v29].pointerInfo.pointerId;
        v24 = *(void **)(W32GetUserSessionState(18LL * v29, WPP_GLOBAL_Control) + 56744);
        v96 = 23;
        goto LABEL_30;
      }
      return 0LL;
    }
LABEL_72:
    v34 = *(_QWORD *)(v5 + 888);
    v35 = *(_QWORD *)(v34 + 16);
    v111 = (struct DEVICEINFO *)v35;
    if ( !*(_DWORD *)(*(_QWORD *)(v35 + 480) + 1024LL) )
    {
      *(_DWORD *)(v34 + 32) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 36LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 40LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 48LL) = 0;
      *(_QWORD *)(*(_QWORD *)(v5 + 888) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v5 + 888) + 64LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 72LL) = 0;
    }
    v36 = *(_QWORD *)(v5 + 888);
    v37 = v106;
    v38 = *(struct tagINJECTED_CONTACT **)(v36 + 80);
    v109 = v38;
    if ( dwTime && v106 || *(_DWORD *)(v36 + 32) && v106 || (v39 = *(_QWORD *)(v36 + 56)) != 0 && dwTime )
    {
      xxxSendLastFrameTouchUp(v38, (struct DEVICEINFO *)v35, (unsigned int)v21, *(_DWORD *)(v36 + 36));
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v22,
          v40,
          *(void **)(v41 + 56744),
          v93,
          v94,
          v95,
          v98);
      }
      return 0LL;
    }
    if ( v106 || (v52 = 1, v39) )
    {
      v52 = 0;
    }
    v107 = v52;
    if ( !*(_DWORD *)(*(_QWORD *)(v35 + 480) + 1024LL) && (_DWORD)v21 )
    {
      v53 = (_DWORD *)((char *)v38 + 8);
      v54 = v21;
      do
      {
        if ( ((*v53 - 0x20000) & 0xFFFDFFFF) != 0 )
        {
          *v53 = 0x40000;
          v105 = 1;
        }
        v53 += 3;
        --v54;
      }
      while ( v54 );
      v37 = v106;
    }
    v55 = *(_QWORD *)(v5 + 888);
    v56 = v52 == 0;
    v57 = *(_QWORD *)(v35 + 480);
    v58 = 0;
    if ( v56 )
    {
      LOBYTE(v58) = *(_DWORD *)(v57 + 1024) == 0;
      if ( !(unsigned int)_ValidateInjectionQpcCount(v37, v112, *(_QWORD *)(v57 + 816), v58, *(_DWORD *)(v55 + 72)) )
      {
        xxxSendLastFrameTouchUp(
          v109,
          (struct DEVICEINFO *)v35,
          (unsigned int)v21,
          (unsigned __int64)(10000LL * *(_QWORD *)(*(_QWORD *)(v5 + 888) + 56LL)) / gliQpcFreq);
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v22 = 0;
        }
        v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v64 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_ii(
            WPP_GLOBAL_Control->Logger,
            v22,
            v63,
            *(void **)(v64 + 56744),
            2u,
            v94,
            0x2Au,
            (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids);
        }
        return 0LL;
      }
    }
    else
    {
      LOBYTE(v58) = *(_DWORD *)(v57 + 1024) == 0;
      LOBYTE(v59) = _ValidateInjectionTime(dwTime, v108, *(_DWORD *)(v57 + 808), v58, *(_DWORD *)(v55 + 48));
      if ( !v59 )
      {
        xxxSendLastFrameTouchUp(
          v60,
          (struct DEVICEINFO *)v35,
          (unsigned int)v21,
          *(_DWORD *)(*(_QWORD *)(v5 + 888) + 36LL));
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v22 = 0;
        }
        v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v62 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
        v25 = v61;
        v24 = *(void **)(v62 + 56744);
        v103 = v108;
        pointerId = dwTime;
        v96 = 41;
LABEL_228:
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v22,
          v25,
          v24,
          2u,
          0x14u,
          v96,
          (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
          pointerId,
          v103);
        return 0LL;
      }
    }
    v115 = (struct tagRECT)*GetScreenRect(&v114);
    v65 = ValidateInjectedTouchFrame(v2, (__int64)v3, v109, &v115, v21);
    v66 = *(_QWORD *)(v5 + 888);
    v114.m128i_i64[0] = v66;
    if ( !v65 )
    {
      xxxSendLastFrameTouchUp(v109, (struct DEVICEINFO *)v35, (unsigned int)v21, *(_DWORD *)(v66 + 36));
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v68 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v22,
          v67,
          *(void **)(v68 + 56744),
          2u,
          0x14u,
          0x2Bu,
          (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
          v105);
      }
      v45 = v105 != 0 ? 1460 : 87;
LABEL_95:
      UserSetLastError(v45);
      return 0LL;
    }
    if ( v107 )
    {
      v69 = 10 * (dwTime - *(_DWORD *)(v66 + 32));
      QpcBasedTouchStackTime = (unsigned int)_GetQpcBasedTouchStackTime();
      v71 = *((_QWORD *)v111 + 60);
      if ( !*(_DWORD *)(v71 + 1024) )
      {
        *(_DWORD *)(v66 + 32) = dwTime;
        *(_DWORD *)(v66 + 36) = QpcBasedTouchStackTime;
LABEL_281:
        v69 = 0;
        goto LABEL_253;
      }
      if ( v69 )
      {
        goto LABEL_253;
      }
      v71 = *(unsigned int *)(v66 + 44);
      v69 = QpcBasedTouchStackTime - *(_DWORD *)(v66 + 36);
      if ( v69 > (unsigned int)v71 )
      {
        goto LABEL_253;
      }
      if ( (unsigned int)v71 - v69 < 5 )
      {
        v69 = v71 + 1;
LABEL_253:
        if ( (_DWORD)v21 )
        {
          v71 = 0LL;
          QpcBasedTouchStackTime = v21;
          do
          {
            v71 += 12LL;
            *(_DWORD *)(v71 + *(_QWORD *)(v66 + 80) - 4) = 0x40000;
            --QpcBasedTouchStackTime;
          }
          while ( QpcBasedTouchStackTime );
        }
        if ( (_DWORD)v2 )
        {
          p_pointerId = &v3->pointerInfo.pointerId;
          v73 = v2;
          do
          {
            v74 = *p_pointerId;
            v75 = p_pointerId[2];
            p_pointerId += 36;
            QpcBasedTouchStackTime = 3 * v74;
            *(_DWORD *)(*(_QWORD *)(v66 + 80) + 4 * QpcBasedTouchStackTime + 8) = v75 & 0xFFFF7FFF;
            v71 = *(_QWORD *)(v66 + 80);
            *(_QWORD *)(v71 + 4 * QpcBasedTouchStackTime) = *(_QWORD *)(p_pointerId - 29);
            --v73;
          }
          while ( v73 );
        }
        if ( (W32GetCurrentThreadDpiAwarenessContext(v71, QpcBasedTouchStackTime) & 0xF) != 2 && (_DWORD)v2 )
        {
          p_bottom = &v3->rcContact.bottom;
          p_ptPixelLocation = (__int64)&v3->pointerInfo.ptPixelLocation;
          v80 = v2;
          do
          {
            v109 = 0LL;
            CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v77, v76);
            LogicalToPhysicalDPIPoint(
              p_ptPixelLocation,
              p_ptPixelLocation,
              CurrentThreadDpiAwarenessContext,
              (__int64)&v109);
            DpiForSystem = GetDpiForSystem();
            v83 = *(unsigned __int16 *)(*((_QWORD *)v109 + 5) + 60LL);
            v84 = EngMulDiv(*(p_bottom - 1) - *(p_bottom - 3), v83, DpiForSystem);
            v85 = *p_bottom - *(p_bottom - 2);
            *(p_bottom - 1) = v84;
            v86 = EngMulDiv(v85, v83, DpiForSystem);
            p_ptPixelLocation += 144LL;
            *(_QWORD *)(p_bottom - 3) = 0LL;
            *p_bottom = v86;
            p_bottom += 36;
            --v80;
          }
          while ( v80 );
          v66 = v114.m128i_i64[0];
          v3 = (struct tagPOINTER_TOUCH_INFO *)v113;
          LODWORD(v2) = v110;
        }
        v87 = v111;
        v113 = *(_OWORD *)(*((_QWORD *)v111 + 60) + 160LL);
        if ( (_DWORD)v2 )
        {
          v88 = DWORD1(v113);
          p_y = &v3->pointerInfo.ptPixelLocation.y;
          v90 = v113;
          v91 = (unsigned int)v2;
          do
          {
            *(p_y - 1) -= v90;
            *p_y -= v88;
            p_y += 36;
            --v91;
          }
          while ( v91 );
        }
        *(_DWORD *)(v66 + 44) = v69;
        if ( v107 )
        {
          if ( v108 && !dwTime )
          {
            v4 = 1;
          }
          *(_DWORD *)(v66 + 48) = v4;
          *(_DWORD *)(v66 + 40) = dwTime;
        }
        else
        {
          if ( v112 && !v106 )
          {
            v4 = 1;
          }
          *(_DWORD *)(v66 + 72) = v4;
          *(_QWORD *)(v66 + 64) = v106;
        }
        xxxSendToTouchStack(v87, v2, v3, v69);
        return 1LL;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
      v97 = 44;
    }
    else
    {
      v92 = 10000 * (v106 - *(_QWORD *)(v66 + 56)) / gliQpcFreq;
      QpcBasedTouchStackTime = 10000 * (v106 - *(_QWORD *)(v66 + 56)) % gliQpcFreq;
      v69 = v92;
      v71 = *((_QWORD *)v111 + 60);
      if ( !*(_DWORD *)(v71 + 1024) )
      {
        *(_QWORD *)(v66 + 56) = v106;
        goto LABEL_281;
      }
      if ( (_DWORD)v92 != *(_DWORD *)(v66 + 44) )
      {
        goto LABEL_253;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v22 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v22 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v28 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control) + 56744);
      v97 = 45;
    }
LABEL_290:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      v27,
      v28,
      2u,
      0x14u,
      v97,
      (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = W32GetUserSessionState(&WPP_GLOBAL_Control, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v12 + 56744),
      2u,
      0x14u,
      0x13u,
      (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
      v9);
  }
  if ( (unsigned int)(v9 - 4) > 1 )
  {
    RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    return 0LL;
  }
  return 1LL;
}
