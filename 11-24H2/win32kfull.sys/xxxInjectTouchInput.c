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

__int64 __fastcall xxxInjectTouchInput(__int64 a1, struct tagPOINTER_TOUCH_INFO *a2)
{
  __int64 v2; // rbx
  struct tagPOINTER_TOUCH_INFO *v3; // r13
  int v4; // esi
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  int v9; // edx
  int v10; // r8d
  int v11; // r15d
  char v12; // bl
  char v13; // r14
  __int64 v14; // rax
  __int64 v16; // rcx
  char v17; // bp
  char v18; // bl
  void *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r12
  char v23; // bp
  bool v24; // r14
  void *v25; // r9
  char v26; // r8
  UINT64 PerformanceCount; // r8
  char v28; // bl
  void *v29; // r9
  unsigned int v30; // r15d
  POINTER_FLAGS *p_pointerFlags; // rax
  unsigned int v32; // ecx
  int v33; // r8d
  POINTER_FLAGS v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // r15
  __int64 v37; // r9
  __int64 v38; // rcx
  struct tagINJECTED_CONTACT *v39; // r11
  __int64 v40; // rax
  char v41; // r15
  __int64 v42; // rax
  char v43; // r14
  POINTER_FLAGS pointerFlags; // ebx
  __int64 UserSessionState; // rax
  int v46; // ecx
  char v47; // r14
  void *v48; // r9
  char v49; // r14
  void *v50; // r9
  char v51; // r14
  void *v52; // r9
  int v53; // r8d
  _DWORD *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rax
  bool v57; // zf
  __int64 v58; // r8
  int v59; // r9d
  int v60; // eax
  struct tagINJECTED_CONTACT *v61; // r11
  bool v62; // bl
  __int64 v63; // rax
  char v64; // bl
  __int64 v65; // rax
  int v66; // eax
  __int64 v67; // r14
  char v68; // bl
  __int64 v69; // rax
  ULONG v70; // r15d
  int QpcBasedTouchStackTime; // edx
  ULONG v72; // ecx
  __int64 v73; // rcx
  __int64 v74; // rdx
  UINT32 *p_pointerId; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  unsigned int v78; // ecx
  __int64 v79; // rdx
  LONG *p_bottom; // r12
  __int64 p_ptPixelLocation; // r14
  __int64 v82; // r13
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  UINT DpiForSystem; // edi
  INT v85; // ebx
  INT v86; // eax
  INT v87; // ecx
  INT v88; // eax
  struct DEVICEINFO *v89; // rcx
  int v90; // r8d
  LONG *p_y; // rax
  int v92; // r9d
  __int64 v93; // rdx
  unsigned __int64 v94; // rax
  __int64 v95; // [rsp+20h] [rbp-E8h]
  __int64 v96; // [rsp+28h] [rbp-E0h]
  __int64 v97; // [rsp+30h] [rbp-D8h]
  USHORT v98; // [rsp+30h] [rbp-D8h]
  USHORT v99; // [rsp+30h] [rbp-D8h]
  __int64 v100; // [rsp+38h] [rbp-D0h]
  UINT32 pointerId; // [rsp+40h] [rbp-C8h]
  UINT32 orientation; // [rsp+40h] [rbp-C8h]
  UINT32 pressure; // [rsp+40h] [rbp-C8h]
  POINTER_INPUT_TYPE pointerType; // [rsp+40h] [rbp-C8h]
  unsigned int v105; // [rsp+48h] [rbp-C0h]
  unsigned int dwTime; // [rsp+60h] [rbp-A8h]
  int v107; // [rsp+64h] [rbp-A4h]
  unsigned __int64 v108; // [rsp+68h] [rbp-A0h]
  int v109; // [rsp+70h] [rbp-98h]
  unsigned int v110; // [rsp+74h] [rbp-94h]
  struct tagINJECTED_CONTACT *v111; // [rsp+78h] [rbp-90h] BYREF
  int v112; // [rsp+80h] [rbp-88h]
  struct DEVICEINFO *v113; // [rsp+88h] [rbp-80h]
  unsigned __int64 v114; // [rsp+90h] [rbp-78h]
  __int128 v115; // [rsp+98h] [rbp-70h]
  __m128i v116; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT v117; // [rsp+B8h] [rbp-50h] BYREF

  v2 = (unsigned int)a1;
  v3 = a2;
  v112 = a1;
  *(_QWORD *)&v115 = a2;
  v4 = 0;
  v107 = 0;
  v5 = *((_QWORD *)PtiCurrent(a1, (__int64)a2) + 58);
  CheckCurrentInjectionConfiguration(v7, v6);
  v11 = DoInputCheck(63LL, v8);
  if ( !v11 )
  {
    v16 = *(_QWORD *)(v5 + 888);
    if ( !v16 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v19,
          2u,
          0x14u,
          0x14u,
          (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids);
      }
      return 0LL;
    }
    InputTraceLogging::RIM::InjectInput(*(_QWORD *)(v16 + 16), v9, v10);
    *(_QWORD *)(W32GetUserSessionState(v20) + 20008) = v5;
    v21 = *(_QWORD *)(v5 + 888);
    v22 = *(unsigned int *)(v21 + 28);
    if ( (unsigned int)v2 > (unsigned int)v22 )
    {
      UserSetLastError(87);
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v23 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v105 = v22;
      pointerId = v2;
      v25 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
      v98 = 21;
LABEL_30:
      v26 = v24;
      goto LABEL_228;
    }
    PerformanceCount = v3->pointerInfo.PerformanceCount;
    dwTime = v3->pointerInfo.dwTime;
    v110 = *(_DWORD *)(v21 + 40);
    v114 = *(_QWORD *)(v21 + 64);
    v108 = PerformanceCount;
    if ( !(unsigned int)SortTouchContacts(v3, v2) )
    {
      UserSetLastError(87);
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v23 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
      v99 = 22;
      goto LABEL_290;
    }
    v30 = 0;
    v23 = 1;
    if ( (_DWORD)v2 )
    {
      p_pointerFlags = &v3->pointerInfo.pointerFlags;
      while ( *(p_pointerFlags - 2) < (unsigned int)v22 )
      {
        if ( *(p_pointerFlags - 3) != 2 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v23 = 0;
          }
          v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pointerType = v3[v30].pointerInfo.pointerType;
            v52 = *(void **)(W32GetUserSessionState(18LL * v30) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v23,
              v51,
              v52,
              2u,
              0x14u,
              0x18u,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              pointerType);
          }
          return 0LL;
        }
        v32 = *p_pointerFlags & 0xFFFF7FFF;
        if ( v32 - 0x20000 > 6 || (v33 = 69, !_bittest(&v33, v32 - 0x20000)) )
        {
          if ( v32 != 65542 && v32 != 262146 && v32 != 0x40000 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v23 = 0;
            }
            v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              pointerFlags = v3[v30].pointerInfo.pointerFlags;
              UserSessionState = W32GetUserSessionState(18LL * v30);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v23,
                v43,
                *(void **)(UserSessionState + 56744),
                2u,
                0x14u,
                0x19u,
                (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
                pointerFlags);
            }
            v46 = 87;
            goto LABEL_95;
          }
        }
        v34 = p_pointerFlags[22];
        if ( (v34 & 2) != 0 && p_pointerFlags[31] >= 0x168 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v23 = 0;
          }
          v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            orientation = v3[v30].orientation;
            v48 = *(void **)(W32GetUserSessionState(18LL * v30) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v23,
              v47,
              v48,
              2u,
              0x14u,
              0x1Au,
              (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
              orientation);
          }
          return 0LL;
        }
        if ( (v34 & 4) != 0 && p_pointerFlags[32] > 0xFDE8 )
        {
          UserSetLastError(87);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v23 = 0;
          }
          v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            pressure = v3[v30].pressure;
            v50 = *(void **)(W32GetUserSessionState(18LL * v30) + 56744);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v23,
              v49,
              v50,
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 28;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 29;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 30;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 31;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 32;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 33;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 34;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 35;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 36;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 37;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 38;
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
            v23 = 0;
          }
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
            v99 = 39;
            goto LABEL_290;
          }
          return 0LL;
        }
        ++v30;
        p_pointerFlags += 36;
        if ( v30 >= (unsigned int)v2 )
        {
          goto LABEL_72;
        }
      }
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v105 = v22;
        pointerId = v3[v30].pointerInfo.pointerId;
        v25 = *(void **)(W32GetUserSessionState(18LL * v30) + 56744);
        v98 = 23;
        goto LABEL_30;
      }
      return 0LL;
    }
LABEL_72:
    v35 = *(_QWORD *)(v5 + 888);
    v36 = *(_QWORD *)(v35 + 16);
    v113 = (struct DEVICEINFO *)v36;
    if ( !*(_DWORD *)(*(_QWORD *)(v36 + 480) + 1024LL) )
    {
      *(_DWORD *)(v35 + 32) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 36LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 40LL) = 0;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 48LL) = 0;
      *(_QWORD *)(*(_QWORD *)(v5 + 888) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v5 + 888) + 64LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v5 + 888) + 72LL) = 0;
    }
    v37 = *(_QWORD *)(v5 + 888);
    v38 = v108;
    v39 = *(struct tagINJECTED_CONTACT **)(v37 + 80);
    v111 = v39;
    if ( dwTime && v108 || *(_DWORD *)(v37 + 32) && v108 || (v40 = *(_QWORD *)(v37 + 56)) != 0 && dwTime )
    {
      xxxSendLastFrameTouchUp(v39, (struct DEVICEINFO *)v36, (unsigned int)v22, *(_DWORD *)(v37 + 36));
      UserSetLastError(87);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v23 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v42 = W32GetUserSessionState(&WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v23,
          v41,
          *(void **)(v42 + 56744),
          v95,
          v96,
          v97,
          v100);
      }
      return 0LL;
    }
    if ( v108 || (v53 = 1, v40) )
    {
      v53 = 0;
    }
    v109 = v53;
    if ( !*(_DWORD *)(*(_QWORD *)(v36 + 480) + 1024LL) && (_DWORD)v22 )
    {
      v54 = (_DWORD *)((char *)v39 + 8);
      v55 = v22;
      do
      {
        if ( ((*v54 - 0x20000) & 0xFFFDFFFF) != 0 )
        {
          *v54 = 0x40000;
          v107 = 1;
        }
        v54 += 3;
        --v55;
      }
      while ( v55 );
      v38 = v108;
    }
    v56 = *(_QWORD *)(v5 + 888);
    v57 = v53 == 0;
    v58 = *(_QWORD *)(v36 + 480);
    v59 = 0;
    if ( v57 )
    {
      LOBYTE(v59) = *(_DWORD *)(v58 + 1024) == 0;
      if ( !(unsigned int)_ValidateInjectionQpcCount(v38, v114, *(_QWORD *)(v58 + 816), v59, *(_DWORD *)(v56 + 72)) )
      {
        xxxSendLastFrameTouchUp(
          v111,
          (struct DEVICEINFO *)v36,
          (unsigned int)v22,
          (unsigned __int64)(10000LL * *(_QWORD *)(*(_QWORD *)(v5 + 888) + 56LL)) / gliQpcFreq);
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v23 = 0;
        }
        v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v65 = W32GetUserSessionState(&WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_ii(
            WPP_GLOBAL_Control->Logger,
            v23,
            v64,
            *(void **)(v65 + 56744),
            2u,
            v96,
            0x2Au,
            (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids);
        }
        return 0LL;
      }
    }
    else
    {
      LOBYTE(v59) = *(_DWORD *)(v58 + 1024) == 0;
      LOBYTE(v60) = _ValidateInjectionTime(dwTime, v110, *(_DWORD *)(v58 + 808), v59, *(_DWORD *)(v56 + 48));
      if ( !v60 )
      {
        xxxSendLastFrameTouchUp(
          v61,
          (struct DEVICEINFO *)v36,
          (unsigned int)v22,
          *(_DWORD *)(*(_QWORD *)(v5 + 888) + 36LL));
        UserSetLastError(87);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v23 = 0;
        }
        v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v23 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v63 = W32GetUserSessionState(&WPP_GLOBAL_Control);
        v26 = v62;
        v25 = *(void **)(v63 + 56744);
        v105 = v110;
        pointerId = dwTime;
        v98 = 41;
LABEL_228:
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v23,
          v26,
          v25,
          2u,
          0x14u,
          v98,
          (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
          pointerId,
          v105);
        return 0LL;
      }
    }
    v117 = (struct tagRECT)*GetScreenRect(&v116);
    v66 = ValidateInjectedTouchFrame(v2, v3, v111, &v117, v22);
    v67 = *(_QWORD *)(v5 + 888);
    v116.m128i_i64[0] = v67;
    if ( !v66 )
    {
      xxxSendLastFrameTouchUp(v111, (struct DEVICEINFO *)v36, (unsigned int)v22, *(_DWORD *)(v67 + 36));
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v23 = 0;
      }
      v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v69 = W32GetUserSessionState(&WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v23,
          v68,
          *(void **)(v69 + 56744),
          2u,
          0x14u,
          0x2Bu,
          (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
          v107);
      }
      v46 = v107 != 0 ? 1460 : 87;
LABEL_95:
      UserSetLastError(v46);
      return 0LL;
    }
    if ( v109 )
    {
      v70 = 10 * (dwTime - *(_DWORD *)(v67 + 32));
      QpcBasedTouchStackTime = _GetQpcBasedTouchStackTime();
      if ( !*(_DWORD *)(*((_QWORD *)v113 + 60) + 1024LL) )
      {
        *(_DWORD *)(v67 + 32) = dwTime;
        *(_DWORD *)(v67 + 36) = QpcBasedTouchStackTime;
LABEL_281:
        v70 = 0;
        goto LABEL_253;
      }
      if ( v70 )
      {
        goto LABEL_253;
      }
      v72 = *(_DWORD *)(v67 + 44);
      v70 = QpcBasedTouchStackTime - *(_DWORD *)(v67 + 36);
      if ( v70 > v72 )
      {
        goto LABEL_253;
      }
      if ( v72 - v70 < 5 )
      {
        v70 = v72 + 1;
LABEL_253:
        if ( (_DWORD)v22 )
        {
          v73 = 0LL;
          v74 = v22;
          do
          {
            v73 += 12LL;
            *(_DWORD *)(v73 + *(_QWORD *)(v67 + 80) - 4) = 0x40000;
            --v74;
          }
          while ( v74 );
        }
        if ( (_DWORD)v2 )
        {
          p_pointerId = &v3->pointerInfo.pointerId;
          v76 = v2;
          do
          {
            v77 = *p_pointerId;
            v78 = p_pointerId[2];
            p_pointerId += 36;
            v79 = 3 * v77;
            *(_DWORD *)(*(_QWORD *)(v67 + 80) + 4 * v79 + 8) = v78 & 0xFFFF7FFF;
            *(_QWORD *)(*(_QWORD *)(v67 + 80) + 4 * v79) = *(_QWORD *)(p_pointerId - 29);
            --v76;
          }
          while ( v76 );
        }
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 && (_DWORD)v2 )
        {
          p_bottom = &v3->rcContact.bottom;
          p_ptPixelLocation = (__int64)&v3->pointerInfo.ptPixelLocation;
          v82 = v2;
          do
          {
            v111 = 0LL;
            CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
            LogicalToPhysicalDPIPoint(
              p_ptPixelLocation,
              p_ptPixelLocation,
              CurrentThreadDpiAwarenessContext,
              (__int64)&v111);
            DpiForSystem = GetDpiForSystem();
            v85 = *(unsigned __int16 *)(*((_QWORD *)v111 + 5) + 60LL);
            v86 = EngMulDiv(*(p_bottom - 1) - *(p_bottom - 3), v85, DpiForSystem);
            v87 = *p_bottom - *(p_bottom - 2);
            *(p_bottom - 1) = v86;
            v88 = EngMulDiv(v87, v85, DpiForSystem);
            p_ptPixelLocation += 144LL;
            *(_QWORD *)(p_bottom - 3) = 0LL;
            *p_bottom = v88;
            p_bottom += 36;
            --v82;
          }
          while ( v82 );
          v67 = v116.m128i_i64[0];
          v3 = (struct tagPOINTER_TOUCH_INFO *)v115;
          LODWORD(v2) = v112;
        }
        v89 = v113;
        v115 = *(_OWORD *)(*((_QWORD *)v113 + 60) + 160LL);
        if ( (_DWORD)v2 )
        {
          v90 = DWORD1(v115);
          p_y = &v3->pointerInfo.ptPixelLocation.y;
          v92 = v115;
          v93 = (unsigned int)v2;
          do
          {
            *(p_y - 1) -= v92;
            *p_y -= v90;
            p_y += 36;
            --v93;
          }
          while ( v93 );
        }
        *(_DWORD *)(v67 + 44) = v70;
        if ( v109 )
        {
          if ( v110 && !dwTime )
          {
            v4 = 1;
          }
          *(_DWORD *)(v67 + 48) = v4;
          *(_DWORD *)(v67 + 40) = dwTime;
        }
        else
        {
          if ( v114 && !v108 )
          {
            v4 = 1;
          }
          *(_DWORD *)(v67 + 72) = v4;
          *(_QWORD *)(v67 + 64) = v108;
        }
        xxxSendToTouchStack(v89, v2, v3, v70);
        return 1LL;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v23 = 0;
      }
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v23 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
      v99 = 44;
    }
    else
    {
      v94 = 10000 * (v108 - *(_QWORD *)(v67 + 56)) / gliQpcFreq;
      v70 = v94;
      if ( !*(_DWORD *)(*((_QWORD *)v113 + 60) + 1024LL) )
      {
        *(_QWORD *)(v67 + 56) = v108;
        goto LABEL_281;
      }
      if ( (_DWORD)v94 != *(_DWORD *)(v67 + 44) )
      {
        goto LABEL_253;
      }
      UserSetLastError(21);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v23 = 0;
      }
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v23 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v29 = *(void **)(W32GetUserSessionState(&WPP_GLOBAL_Control) + 56744);
      v99 = 45;
    }
LABEL_290:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v23,
      v28,
      v29,
      2u,
      0x14u,
      v99,
      (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v12 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(&WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 56744),
      2u,
      0x14u,
      0x13u,
      (GUID *)&WPP_c998ac48b26c316cbc3de7a6bed51da0_Traceguids,
      v11);
  }
  if ( (unsigned int)(v11 - 4) > 1 )
  {
    RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    return 0LL;
  }
  return 1LL;
}
