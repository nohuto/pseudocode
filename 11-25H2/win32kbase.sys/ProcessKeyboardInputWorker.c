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
  unsigned __int8 v29; // r15
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int16 v33; // bx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int16 ActiveHKL; // ax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  _BYTE *v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // r14
  __int64 v61; // rdx
  __int64 v62; // r8
  struct tagWINDOWSTATION *IOWinsta; // rax
  char v64; // di
  void *v65; // r9
  char v66; // di
  void *v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int16 v70; // r8
  unsigned __int8 v71[4]; // [rsp+50h] [rbp-19h] BYREF
  int v72; // [rsp+54h] [rbp-15h]
  int v73; // [rsp+58h] [rbp-11h]
  _DWORD v74[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v75; // [rsp+68h] [rbp-1h]
  __int128 v76; // [rsp+70h] [rbp+7h]

  v4 = *(unsigned __int16 *)(a1 + 4);
  v74[0] = 0;
  v73 = 0;
  v7 = 1;
  v76 = 0LL;
  if ( (v4 & 0x10) != 0 || a2 && (*(_DWORD *)(a2 + 168) & 0x2000) != 0 || *(_WORD *)a1 == 0xFFFE )
  {
    v73 = 1;
  }
  if ( a2 )
  {
    v75 = *(_QWORD *)a2;
  }
  else
  {
    v75 = 0LL;
  }
  v8 = *(_DWORD *)(a1 + 8);
  *(_QWORD *)&v76 = *(_QWORD *)a1;
  DWORD2(v76) = v8;
  v74[1] = 0;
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
    v71[0] = v15;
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
      HIWORD(v74[0]) = *(_WORD *)(a1 + 2);
      v29 = BYTE2(v74[0]);
    }
    else
    {
      LOBYTE(v74[0]) = *(_BYTE *)(a1 + 2) & 0x7F;
      if ( a3
        && (*(_QWORD *)(W32GetUserSessionState(v28, v27) + 13912)
         || *(_QWORD *)(W32GetUserSessionState(v31, v30) + 13920)) )
      {
        HIWORD(v74[0]) = 0;
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          HIWORD(v74[0]) = 0x8000;
        }
        if ( !(unsigned int)MapScancode((struct tagKE *)v74, v71, (struct DEVICEINFO *)a2, v32) )
        {
          v26 = 7;
          goto LABEL_20;
        }
        v15 = v71[0];
      }
      LOBYTE(v27) = v15;
      v29 = VKFromVSC((unsigned __int8 *)v74, v27);
    }
    v33 = 0;
    *(_BYTE *)(W32GetUserSessionState(v28, v27) + 15008) = v29;
    if ( v29 )
    {
      v72 = 0;
      if ( (unsigned __int8)(v29 - 91) <= 1u && (*(_BYTE *)(a1 + 4) & 1) == 0 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v35, v34) + 20080)
          && (v49 = *(_QWORD *)(W32GetUserSessionState(v49, v48) + 20080), *(_QWORD *)(v49 + 480)) )
        {
          v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v49, v48) + 20080) + 480LL) + 48LL);
          v52 = *(_QWORD *)(v51 + 32);
        }
        else
        {
          v52 = *(_QWORD *)(W32GetUserSessionState(v49, v48) + 15080);
        }
        v53 = W32GetUserSessionState(v51, v50);
        v42 = 0LL;
        if ( *(_WORD *)(v53 + 13936) )
        {
          goto LABEL_46;
        }
        v33 = InternalMapVirtualKeyEx(0x4Cu, 0, v52);
        goto LABEL_45;
      }
LABEL_39:
      if ( !*(_WORD *)(W32GetUserSessionState(v35, v34) + 13936) )
      {
        goto LABEL_46;
      }
      v46 = *(unsigned __int16 *)(W32GetUserSessionState(v42, v41) + 13936);
      if ( *(_WORD *)(a1 + 2) == (_WORD)v46 )
      {
        v29 = 76;
        *(_BYTE *)(W32GetUserSessionState(v46, v45) + 15008) = 76;
        HIWORD(v74[0]) = 76;
        v33 = 0;
      }
      v42 = *(unsigned int *)(W32GetUserSessionState(v46, v45) + 15028);
      if ( (v42 & 8) != 0 )
      {
        if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
        {
          goto LABEL_63;
        }
        if ( (unsigned __int8)(v29 - 91) > 1u )
        {
LABEL_46:
          if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
          {
            ActiveHKL = GetActiveHKL(v42, v41);
            LOBYTE(v42) = LOBYTE(v74[0]) + 15;
            if ( (unsigned __int8)(LOBYTE(v74[0]) + 15) > 1u )
            {
              goto LABEL_62;
            }
            v42 = 1023LL;
            if ( (unsigned __int16)((ActiveHKL & 0x3FF) - 17) > 1u )
            {
              goto LABEL_62;
            }
            if ( ((v29 - 22) & 0xFB) != 0 )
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
              HIWORD(v74[0]) |= 0x8000u;
            }
          }
LABEL_63:
          if ( (unsigned int)IsRemoteConnection(v42, v41, v43, v44)
            && (unsigned __int8)(BYTE2(v74[0]) - 91) <= 1u
            && !*(_DWORD *)(W32GetUserSessionState(v55, v54) + 15052) )
          {
            v26 = 9;
            goto LABEL_20;
          }
          v56 = (_BYTE *)(W32GetUserSessionState(v55, v54) + 23030);
          v60 = W32GetUserSessionState(v58, v57);
          v61 = (unsigned int)v29 - 91;
          if ( v29 == 91 )
          {
            LOBYTE(v61) = 64;
          }
          else
          {
            v61 = (unsigned int)v29 - 92;
            if ( v29 != 92 )
            {
              if ( v29 != 160 && v29 != 161 && v29 != 162 && v29 != 163 )
              {
                v61 = (unsigned int)v29 - 164;
                if ( (unsigned int)v61 >= 2 )
                {
                  *v56 = 0;
                  goto LABEL_105;
                }
              }
              v61 = 1LL;
              LOBYTE(v59) = v29 & 0xF;
              LOBYTE(v61) = 1 << (v29 & 0xF);
              *v56 = v61;
              if ( !(_BYTE)v61 )
              {
LABEL_105:
                if ( v29 == 13 && (*(_BYTE *)(a1 + 4) & 1) == 0 )
                {
                  PoLatencySensitivityHint(1LL);
                }
                if ( (*(_DWORD *)(W32GetUserSessionState(v59, v61) + 54352) & 0x100) != 0 )
                {
                  AccessTimeOut(v69, v68);
                  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v74, *(_DWORD *)(a1 + 8), 0) )
                  {
                    xxxProcessKeyEvent(
                      (struct tagKE *)v74,
                      *(unsigned int *)(a1 + 8),
                      (*(_BYTE *)(a1 + 4) & 0x10) != 0,
                      v72,
                      a2,
                      0LL,
                      -1LL);
                  }
                }
                else
                {
                  xxxProcessKeyEvent((struct tagKE *)v74, *(unsigned int *)(a1 + 8), v73, v72 != 0, a2, 0LL, -1LL);
                }
                return;
              }
LABEL_80:
              if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
              {
                LOBYTE(v61) = ~(_BYTE)v61;
                *(_BYTE *)(v60 + 23029) &= v61;
                goto LABEL_105;
              }
              if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
              {
                IOWinsta = tagWINDOWSTATION::GetIOWinsta(v59, v61, v62);
                if ( IOWinsta )
                {
                  LOBYTE(v61) = *v56;
                  v59 = (__int64)IOWinsta + 258;
                  if ( (*v56 & 0xC0) != 0 && (*(_BYTE *)v59 & 2) != 0 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v7 = 0;
                    }
                    v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v65 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v61) + 56728);
                      WPP_RECORDER_AND_TRACE_SF_D(
                        WPP_GLOBAL_Control->Logger,
                        v7,
                        v64,
                        v65,
                        3u,
                        7u,
                        0xAu,
                        &WPP_a9735a932abc378ef0e3e0ed568c283d_Traceguids,
                        v29);
                    }
LABEL_102:
                    InputTraceLogging::Keyboard::DropInput(15);
                    *v56 = 0;
                    return;
                  }
                  if ( (v61 & 3) != 0 && (*(_BYTE *)v59 & 4) != 0 )
                  {
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                      || WPP_GLOBAL_Control->Level < 3u )
                    {
                      v7 = 0;
                    }
                    v66 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v67 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v61) + 56728);
                      WPP_RECORDER_AND_TRACE_SF_D(
                        WPP_GLOBAL_Control->Logger,
                        v7,
                        v66,
                        v67,
                        3u,
                        7u,
                        0xBu,
                        &WPP_a9735a932abc378ef0e3e0ed568c283d_Traceguids,
                        v29);
                    }
                    goto LABEL_102;
                  }
                }
              }
              LOBYTE(v59) = *v56;
              LOBYTE(v61) = *(_BYTE *)(v60 + 23029);
              if ( ((unsigned __int8)v61 & *v56) != *v56 )
              {
                LOBYTE(v59) = v61 | v59;
                *(_BYTE *)(v60 + 23029) = v59;
              }
              goto LABEL_105;
            }
            LODWORD(v61) = 128;
          }
          *v56 = v61;
          goto LABEL_80;
        }
      }
LABEL_45:
      *(_WORD *)(W32GetUserSessionState(v42, v41) + 13936) = v33;
      goto LABEL_46;
    }
    v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 20064);
    if ( v37 )
    {
      v40 = PtiKbdFromQ(v37);
    }
    else
    {
      v40 = 0LL;
    }
    if ( (unsigned int)ApiSetEditionRawInputRequestedForKeyboard(v40, v36, v38, v39) )
    {
      v72 = 1;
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
  v70 = *(_WORD *)(a1 + 4);
  if ( (v70 & 0x20) != 0 )
  {
    LOWORD(v74[0]) = *(_WORD *)(a1 + 2);
    HIWORD(v74[0]) = (v70 << 15) | 0x10E7;
    xxxProcessKeyEvent((struct tagKE *)v74, 0LL, (v70 & 0x10) != 0, 0, a2, 0LL, -1LL);
  }
}
