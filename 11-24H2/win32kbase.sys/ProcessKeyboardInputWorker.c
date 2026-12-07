/*
 * XREFs of ProcessKeyboardInputWorker
 * Callers:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ?AccessTimeOut@@YAXXZ
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?GetIOWinsta@tagWINDOWSTATION@@SAPEAU1@XZ
 *     ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     __security_check_cookie
 *     ApiSetEditionRawInputRequestedForKeyboard
 *     ApiSetEditionUserBeep
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 *     GetActiveHKL
 *     InternalMapVirtualKeyEx
 *     isChildPartition
 *     IsRemoteConnection
 *     PtiKbdFromQ
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     VKFromVSC
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxProcessKeyEvent
 */

void __fastcall ProcessKeyboardInputWorker(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  char v7; // si
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int16 v14; // ax
  unsigned __int8 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned __int8 v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int16 v34; // bx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int16 ActiveHKL; // ax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  _BYTE *v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r14
  __int64 v62; // rdx
  __int64 v63; // r8
  struct tagWINDOWSTATION *IOWinsta; // rax
  char v65; // di
  void *v66; // r9
  char v67; // di
  void *v68; // r9
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r8
  __int64 v73; // r8
  __int16 v74; // cx
  unsigned __int8 v75[4]; // [rsp+50h] [rbp-19h] BYREF
  int v76; // [rsp+54h] [rbp-15h]
  int v77; // [rsp+58h] [rbp-11h]
  _DWORD v78[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v79; // [rsp+68h] [rbp-1h]
  __int128 v80; // [rsp+70h] [rbp+7h]

  v4 = *(unsigned __int16 *)(a1 + 4);
  v78[0] = 0;
  v77 = 0;
  v7 = 1;
  v80 = 0LL;
  if ( (v4 & 0x10) != 0 || a2 && (*(_DWORD *)(a2 + 168) & 0x2000) != 0 || *(_WORD *)a1 == 0xFFFE )
  {
    v77 = 1;
  }
  if ( a2 )
  {
    v79 = *(_QWORD *)a2;
  }
  else
  {
    v79 = 0LL;
  }
  v8 = *(_DWORD *)(a1 + 8);
  *(_QWORD *)&v80 = *(_QWORD *)a1;
  DWORD2(v80) = v8;
  v78[1] = 0;
  if ( (v4 & 0x28) == 0 )
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v4, a2) + 13940) & 0x8000) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v10, v9);
      RemoteSyncToggleKeys(*(unsigned int *)(UserSessionState + 13940), v13);
    }
    v14 = *(_WORD *)(a1 + 4);
    if ( (v14 & 2) != 0 )
    {
      v15 = -32;
    }
    else
    {
      v15 = (v14 & 4) != 0 ? 0xE1 : 0;
    }
    v75[0] = v15;
    if ( *(_WORD *)(a1 + 2) == 255 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
      ApiSetEditionUserBeep(v17, v16, v18, v19);
      v22 = W32GetUserSessionState(v21, v20);
      v23 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v22,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v22 + 16) = v23;
      if ( v23 )
      {
        if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v23) )
        {
          DestroySharedUserCritDeferredUnlockList(v22 + 20872, v24, v25);
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v22 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v22 + 20912));
        }
      }
      v26 = 6;
      goto LABEL_20;
    }
    if ( isChildPartition(v10, v9, v11) && (*(_BYTE *)(a1 + 4) & 0x40) != 0 )
    {
      HIWORD(v78[0]) = *(_WORD *)(a1 + 2);
      v30 = BYTE2(v78[0]);
    }
    else
    {
      LOBYTE(v78[0]) = *(_BYTE *)(a1 + 2) & 0x7F;
      if ( a3
        && (*(_QWORD *)(W32GetUserSessionState(v28, v27) + 13912)
         || *(_QWORD *)(W32GetUserSessionState(v32, v31) + 13920)) )
      {
        HIWORD(v78[0]) = 0;
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          HIWORD(v78[0]) = 0x8000;
        }
        if ( !(unsigned int)MapScancode((struct tagKE *)v78, v75, (struct DEVICEINFO *)a2, v33) )
        {
          v26 = 7;
          goto LABEL_20;
        }
        v15 = v75[0];
      }
      LOBYTE(v27) = v15;
      v30 = VKFromVSC((unsigned __int8 *)v78, v27, v29);
    }
    v34 = 0;
    *(_BYTE *)(W32GetUserSessionState(v28, v27) + 15008) = v30;
    if ( v30 )
    {
      v76 = 0;
      if ( (unsigned __int8)(v30 - 91) <= 1u && (*(_BYTE *)(a1 + 4) & 1) == 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v36, v35) + 20080)
          && (v50 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 20080), *(_QWORD *)(v50 + 480)) )
        {
          v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v49) + 20080) + 480LL) + 48LL);
          v53 = *(_QWORD *)(v52 + 32);
        }
        else
        {
          v53 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 15080);
        }
        v54 = W32GetUserSessionState(v52, v51);
        v43 = 0LL;
        if ( *(_WORD *)(v54 + 13936) )
        {
          goto LABEL_46;
        }
        v34 = InternalMapVirtualKeyEx(0x4Cu, 0, v53);
        goto LABEL_45;
      }
LABEL_39:
      if ( !*(_WORD *)(W32GetUserSessionState(v36, v35) + 13936) )
      {
        goto LABEL_46;
      }
      v47 = *(unsigned __int16 *)(W32GetUserSessionState(v43, v42) + 13936);
      if ( *(_WORD *)(a1 + 2) == (_WORD)v47 )
      {
        v30 = 76;
        *(_BYTE *)(W32GetUserSessionState(v47, v46) + 15008) = 76;
        HIWORD(v78[0]) = 76;
        v34 = 0;
      }
      v43 = *(unsigned int *)(W32GetUserSessionState(v47, v46) + 15028);
      if ( (v43 & 8) != 0 )
      {
        if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
        {
          goto LABEL_63;
        }
        if ( (unsigned __int8)(v30 - 91) > 1u )
        {
LABEL_46:
          if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
          {
            ActiveHKL = GetActiveHKL(v43, v42, v44);
            LOBYTE(v43) = LOBYTE(v78[0]) + 15;
            if ( (unsigned __int8)(LOBYTE(v78[0]) + 15) > 1u )
            {
              goto LABEL_62;
            }
            v43 = 1023LL;
            if ( (unsigned __int16)((ActiveHKL & 0x3FF) - 17) > 1u )
            {
              goto LABEL_62;
            }
            if ( ((v30 - 22) & 0xFB) != 0 )
            {
              if ( v15 == 0xE1 )
              {
                return;
              }
              goto LABEL_62;
            }
            if ( v15 == 0xE1 )
            {
LABEL_62:
              HIWORD(v78[0]) |= 0x8000u;
            }
          }
LABEL_63:
          if ( (unsigned int)IsRemoteConnection(v43, v42, v44, v45)
            && (unsigned __int8)(BYTE2(v78[0]) - 91) <= 1u
            && !*(_DWORD *)(W32GetUserSessionState(v56, v55) + 15052) )
          {
            v26 = 9;
            goto LABEL_20;
          }
          v57 = (_BYTE *)(W32GetUserSessionState(v56, v55) + 23030);
          v61 = W32GetUserSessionState(v59, v58);
          v62 = (unsigned int)v30 - 91;
          if ( v30 == 91 )
          {
            LOBYTE(v62) = 64;
          }
          else
          {
            v62 = (unsigned int)v30 - 92;
            if ( v30 != 92 )
            {
              if ( v30 != 160 && v30 != 161 && v30 != 162 && v30 != 163 )
              {
                v62 = (unsigned int)v30 - 164;
                if ( (unsigned int)v62 >= 2 )
                {
                  *v57 = 0;
                  goto LABEL_105;
                }
              }
              v62 = 1LL;
              LOBYTE(v60) = v30 & 0xF;
              LOBYTE(v62) = 1 << (v30 & 0xF);
              *v57 = v62;
              if ( !(_BYTE)v62 )
              {
LABEL_105:
                if ( v30 == 13 && (*(_BYTE *)(a1 + 4) & 1) == 0 )
                {
                  PoLatencySensitivityHint(1LL);
                }
                if ( (*(_DWORD *)(W32GetUserSessionState(v60, v62) + 54352) & 0x100) != 0 )
                {
                  AccessTimeOut(v70, v69);
                  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v78, *(_DWORD *)(a1 + 8), 0) )
                  {
                    LOBYTE(v72) = (*(_BYTE *)(a1 + 4) & 0x10) != 0;
                    xxxProcessKeyEvent(
                      (struct tagKE *)v78,
                      (struct _CLIPOBJ *)*(unsigned int *)(a1 + 8),
                      v72,
                      v76,
                      a2,
                      0LL,
                      -1LL);
                  }
                }
                else
                {
                  LOBYTE(v71) = v77;
                  xxxProcessKeyEvent(
                    (struct tagKE *)v78,
                    (struct _CLIPOBJ *)*(unsigned int *)(a1 + 8),
                    v71,
                    v76 != 0,
                    a2,
                    0LL,
                    -1LL);
                }
                return;
              }
LABEL_80:
              if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
              {
                LOBYTE(v62) = ~(_BYTE)v62;
                *(_BYTE *)(v61 + 23029) &= v62;
                goto LABEL_105;
              }
              if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
              {
                IOWinsta = tagWINDOWSTATION::GetIOWinsta(v60, v62, v63);
                if ( IOWinsta )
                {
                  LOBYTE(v62) = *v57;
                  v60 = (__int64)IOWinsta + 258;
                  if ( (*v57 & 0xC0) != 0 && (*(_BYTE *)v60 & 2) != 0 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v7 = 0;
                    }
                    v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v66 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v62) + 56728);
                      WPP_RECORDER_AND_TRACE_SF_D(
                        WPP_GLOBAL_Control->Logger,
                        v7,
                        v65,
                        v66,
                        3u,
                        7u,
                        0xAu,
                        &WPP_a9735a932abc378ef0e3e0ed568c283d_Traceguids,
                        v30);
                    }
LABEL_102:
                    InputTraceLogging::Keyboard::DropInput(15);
                    *v57 = 0;
                    return;
                  }
                  if ( (v62 & 3) != 0 && (*(_BYTE *)v60 & 4) != 0 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v7 = 0;
                    }
                    v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v68 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v62) + 56728);
                      WPP_RECORDER_AND_TRACE_SF_D(
                        WPP_GLOBAL_Control->Logger,
                        v7,
                        v67,
                        v68,
                        3u,
                        7u,
                        0xBu,
                        &WPP_a9735a932abc378ef0e3e0ed568c283d_Traceguids,
                        v30);
                    }
                    goto LABEL_102;
                  }
                }
              }
              LOBYTE(v60) = *v57;
              LOBYTE(v62) = *(_BYTE *)(v61 + 23029);
              if ( ((unsigned __int8)v62 & *v57) != *v57 )
              {
                LOBYTE(v60) = v62 | v60;
                *(_BYTE *)(v61 + 23029) = v60;
              }
              goto LABEL_105;
            }
            LODWORD(v62) = 128;
          }
          *v57 = v62;
          goto LABEL_80;
        }
      }
LABEL_45:
      *(_WORD *)(W32GetUserSessionState(v43, v42) + 13936) = v34;
      goto LABEL_46;
    }
    v38 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 20064);
    if ( v38 )
    {
      v41 = PtiKbdFromQ(v38);
    }
    else
    {
      v41 = 0LL;
    }
    if ( (unsigned int)ApiSetEditionRawInputRequestedForKeyboard(v41, v37, v39, v40) )
    {
      v76 = 1;
      goto LABEL_39;
    }
    v26 = 8;
LABEL_20:
    InputTraceLogging::Keyboard::DropInput(v26);
    return;
  }
  if ( (v4 & 8) != 0 )
  {
    if ( (v4 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x4000u;
    }
    RemoteSyncToggleKeys(*(unsigned int *)(a1 + 8), a2);
  }
  v73 = *(unsigned __int16 *)(a1 + 4);
  if ( (v73 & 0x20) != 0 )
  {
    v74 = (_WORD)v73 << 15;
    LOWORD(v78[0]) = *(_WORD *)(a1 + 2);
    LOBYTE(v73) = (v73 & 0x10) != 0;
    HIWORD(v78[0]) = v74 | 0x10E7;
    xxxProcessKeyEvent((struct tagKE *)v78, 0LL, v73, 0, a2, 0LL, -1LL);
  }
}
