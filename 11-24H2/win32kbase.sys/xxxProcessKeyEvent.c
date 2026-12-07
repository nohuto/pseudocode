/*
 * XREFs of xxxProcessKeyEvent
 * Callers:
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     ?SendKeyUpDown@@YAXEE@Z
 *     ?xxxDownlevelInput@CPTPProcessor@@CAJPEBUCPointerInputFrame@@AEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ProcessKeyboardInjectedInput
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     ?xxxICO_00@@YAHPEAUtagKE@@@Z
 *     ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 *     _guard_dispatch_icall
 *     ApiSetEditionHandleSonarKeyEvent
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     GetActiveHKL
 *     UpdateRawKeyState
 *     xxxKELocaleProcs
 *     xxxKENLSProcs
 *     xxxKeyEventEx
 */

void __fastcall xxxProcessKeyEvent(
        struct tagKE *a1,
        struct _CLIPOBJ *a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a6,
        __int64 a7)
{
  unsigned int v7; // ebp
  unsigned int v9; // r12d
  __int16 ActiveHKL; // ax
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 UserSessionState; // rax
  void *v15; // rsi
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  int v18; // r14d
  __int64 v19; // rax
  __int16 v20; // bx
  __int64 v21; // r10
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r13
  __int64 (__fastcall **i)(struct tagKE *); // rbx
  __int64 (__fastcall *v33)(struct tagKE *); // rax
  int v34; // eax
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8

  v7 = *((unsigned __int8 *)a1 + 2);
  v9 = (unsigned __int8)a3;
  ActiveHKL = GetActiveHKL((__int64)a1, (__int64)a2, a3);
  v12 = *((unsigned __int16 *)a1 + 1);
  v13 = 1023LL;
  if ( (ActiveHKL & 0x3FF) == 0x12 )
  {
    LOWORD(v12) = v12 & 0x9000;
    if ( (_WORD)v12 == 0x8000 && (*(_BYTE *)a1 == 0xF1 || *(_BYTE *)a1 == 0xF2) )
    {
      UserSessionState = W32GetUserSessionState(1023LL, v12, v11);
      v13 = (unsigned __int64)v7 >> 2;
      if ( ((unsigned __int8)(1 << (2 * (v7 & 3))) & *(_BYTE *)(v13 + UserSessionState + 15420)) == 0 )
      {
        *((_WORD *)a1 + 1) &= ~0x8000u;
        goto LABEL_8;
      }
    }
    v12 = *((unsigned __int16 *)a1 + 1);
  }
  LOWORD(v12) = (unsigned __int16)v12 >> 15;
  LOBYTE(v13) = v7;
  UpdateRawKeyState(v13, v12, v11);
LABEL_8:
  if ( (unsigned __int8)(v7 + 96) <= 5u )
  {
    LOBYTE(v7) = (int)(v7 - 160) / 2 + 16;
    UpdateRawKeyState((unsigned __int8)v7, *((_WORD *)a1 + 1) >> 15, v11);
  }
  v15 = 0LL;
  if ( a5 )
  {
    v16 = -(*(_DWORD *)(a5 + 500) & 1);
  }
  else
  {
    v16 = 0LL;
  }
  v17 = (unsigned int)(unsigned __int8)v7 - 173;
  if ( (unsigned __int8)v7 == 173
    || (v17 = (unsigned int)(unsigned __int8)v7 - 174, (unsigned __int8)v7 == 174)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 175, (unsigned __int8)v7 == 175)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 176, (unsigned __int8)v7 == 176)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 177, (unsigned __int8)v7 == 177)
    || (v17 = (unsigned int)(unsigned __int8)v7 - 178, (unsigned int)v17 < 2) )
  {
    v18 = 8 * v9;
  }
  else
  {
    v18 = 8 * v9;
    if ( !(_DWORD)v16 )
    {
      v19 = W32GetUserSessionState(v17, v16, v11);
      v16 = (unsigned int)(1 << (2 * (v7 & 3)));
      v17 = (unsigned __int64)(unsigned __int8)v7 >> 2;
      if ( ((unsigned __int8)v16 & *(_BYTE *)(v17 + v19 + 15420)) != 0 )
      {
        v18 = (8 * v9) | 0x20;
      }
    }
  }
  v20 = *((_WORD *)a1 + 8);
  v21 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v11) + 3056);
  v22 = v18 | 0x40;
  if ( v20 != -3 )
  {
    v22 = v18;
  }
  CInputGlobals::UpdateInputGlobals(
    v21,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    1LL,
    0,
    0,
    v22);
  if ( !(_BYTE)v9 || !*((_DWORD *)a1 + 1) )
  {
    v27 = W32GetUserSessionState(v24, v23, v25);
    *((_DWORD *)a1 + 1) = CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(v27 + 3056));
  }
  LOBYTE(v23) = v7;
  ApiSetEditionHandleSonarKeyEvent((__int64)a1, v23, v25, v26);
  if ( a5 && (*(_DWORD *)(a5 + 168) & 0x2000) != 0 )
  {
    v31 = a5 + 376;
  }
  else
  {
    v31 = 0LL;
  }
  if ( _bittest16((const signed __int16 *)a1 + 1, 0xCu) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v29, v28, v30) + 15528) )
    {
      v15 = (void *)*((_QWORD *)a1 + 1);
    }
    xxxKeyEventEx(
      *((_WORD *)a1 + 1),
      *(_WORD *)a1,
      *((_DWORD *)a1 + 1),
      (__int64)a2,
      v15,
      ((unsigned __int64)a1 + 16) & -(__int64)((_BYTE)v9 != 0),
      v9,
      a4,
      v31,
      a6,
      -1LL);
  }
  else
  {
    for ( i = aKEProcOEM; ; ++i )
    {
      v33 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (char *)v33 == (char *)xxxNumpadCursor )
      {
        v34 = xxxNumpadCursor(a1, v28, v30);
      }
      else if ( v33 == xxxICO_00 )
      {
        v34 = xxxICO_00(a1);
      }
      else
      {
        v34 = v33(a1);
      }
      if ( !v34 )
      {
        v35 = 11;
LABEL_50:
        InputTraceLogging::Keyboard::DropInput(v35);
        return;
      }
    }
    if ( xxxKELocaleProcs(a1, v28, v30) && (unsigned int)xxxKENLSProcs((struct _PATHOBJ *)a1, a2, v36) )
    {
      if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(v9, v37, v38, v39) )
      {
        v35 = 0;
        goto LABEL_50;
      }
      if ( !a4 )
      {
        if ( !(_BYTE)v9 )
        {
          LOBYTE(v41) = v7;
          CPTPProcessor::OnKeyEvent(v41, *((_WORD *)a1 + 1) >= 0, v42);
        }
        v43 = W32GetUserSessionState(v41, v40, v42);
        CInertiaManager::EndInertia((CInertiaManager *)(v43 + 17976), v44, v45);
      }
      xxxKeyEventEx(
        *((_WORD *)a1 + 1),
        *(unsigned __int8 *)a1,
        *((_DWORD *)a1 + 1),
        (__int64)a2,
        *((void **)a1 + 1),
        (__int64)a1 + 16,
        v9,
        a4,
        v31,
        a6,
        a7);
    }
  }
}
