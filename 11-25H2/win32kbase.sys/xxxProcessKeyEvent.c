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
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int64 a5,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a6,
        __int64 a7)
{
  unsigned int v7; // ebp
  unsigned int v9; // r12d
  __int16 ActiveHKL; // ax
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 UserSessionState; // rax
  void *v14; // rsi
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rax
  __int16 v19; // bx
  __int64 v20; // r10
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r13
  __int64 (__fastcall **i)(struct tagKE *); // rbx
  __int64 (__fastcall *v31)(struct tagKE *); // rax
  int v32; // eax
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx

  v7 = *((unsigned __int8 *)a1 + 2);
  v9 = a3;
  ActiveHKL = GetActiveHKL((__int64)a1, a2);
  v11 = *((unsigned __int16 *)a1 + 1);
  v12 = 1023LL;
  if ( (ActiveHKL & 0x3FF) == 0x12 )
  {
    LOWORD(v11) = v11 & 0x9000;
    if ( (_WORD)v11 == 0x8000 && (*(_BYTE *)a1 == 0xF1 || *(_BYTE *)a1 == 0xF2) )
    {
      UserSessionState = W32GetUserSessionState(1023LL, v11);
      v12 = (unsigned __int64)v7 >> 2;
      if ( ((unsigned __int8)(1 << (2 * (v7 & 3))) & *(_BYTE *)(v12 + UserSessionState + 15420)) == 0 )
      {
        *((_WORD *)a1 + 1) &= ~0x8000u;
        goto LABEL_8;
      }
    }
    v11 = *((unsigned __int16 *)a1 + 1);
  }
  LOWORD(v11) = (unsigned __int16)v11 >> 15;
  LOBYTE(v12) = v7;
  UpdateRawKeyState(v12, v11);
LABEL_8:
  if ( (unsigned __int8)(v7 + 96) <= 5u )
  {
    LOBYTE(v7) = (int)(v7 - 160) / 2 + 16;
    UpdateRawKeyState((unsigned __int8)v7, *((_WORD *)a1 + 1) >> 15);
  }
  v14 = 0LL;
  if ( a5 )
  {
    v15 = -(*(_DWORD *)(a5 + 500) & 1);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = (unsigned int)(unsigned __int8)v7 - 173;
  if ( (unsigned __int8)v7 == 173
    || (v16 = (unsigned int)(unsigned __int8)v7 - 174, (unsigned __int8)v7 == 174)
    || (v16 = (unsigned int)(unsigned __int8)v7 - 175, (unsigned __int8)v7 == 175)
    || (v16 = (unsigned int)(unsigned __int8)v7 - 176, (unsigned __int8)v7 == 176)
    || (v16 = (unsigned int)(unsigned __int8)v7 - 177, (unsigned __int8)v7 == 177)
    || (v16 = (unsigned int)(unsigned __int8)v7 - 178, (unsigned int)v16 < 2) )
  {
    v17 = 8 * v9;
  }
  else
  {
    v17 = 8 * v9;
    if ( !(_DWORD)v15 )
    {
      v18 = W32GetUserSessionState(v16, v15);
      v15 = (unsigned int)(1 << (2 * (v7 & 3)));
      v16 = (unsigned __int64)(unsigned __int8)v7 >> 2;
      if ( ((unsigned __int8)v15 & *(_BYTE *)(v16 + v18 + 15420)) != 0 )
      {
        v17 = (8 * v9) | 0x20;
      }
    }
  }
  v19 = *((_WORD *)a1 + 8);
  v20 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 3056);
  v21 = v17 | 0x40;
  if ( v19 != -3 )
  {
    v21 = v17;
  }
  CInputGlobals::UpdateInputGlobals(
    v20,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    1LL,
    0,
    0,
    v21);
  if ( !(_BYTE)v9 || !*((_DWORD *)a1 + 1) )
  {
    v26 = W32GetUserSessionState(v23, v22);
    *((_DWORD *)a1 + 1) = CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(v26 + 3056));
  }
  LOBYTE(v22) = v7;
  ApiSetEditionHandleSonarKeyEvent((__int64)a1, v22, v24, v25);
  if ( a5 && (*(_DWORD *)(a5 + 168) & 0x2000) != 0 )
  {
    v29 = a5 + 376;
  }
  else
  {
    v29 = 0LL;
  }
  if ( _bittest16((const signed __int16 *)a1 + 1, 0xCu) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v28, v27) + 15528) )
    {
      v14 = (void *)*((_QWORD *)a1 + 1);
    }
    xxxKeyEventEx(
      *((_WORD *)a1 + 1),
      *(_WORD *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      v14,
      ((unsigned __int64)a1 + 16) & -(__int64)((_BYTE)v9 != 0),
      v9,
      a4,
      v29,
      a6,
      -1LL);
  }
  else
  {
    for ( i = aKEProcOEM; ; ++i )
    {
      v31 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (char *)v31 == (char *)xxxNumpadCursor )
      {
        v32 = xxxNumpadCursor(a1, v27);
      }
      else if ( v31 == xxxICO_00 )
      {
        v32 = xxxICO_00(a1);
      }
      else
      {
        v32 = v31(a1);
      }
      if ( !v32 )
      {
        v33 = 11;
LABEL_50:
        InputTraceLogging::Keyboard::DropInput(v33);
        return;
      }
    }
    if ( xxxKELocaleProcs(a1, v27) && (unsigned int)xxxKENLSProcs((__int64)a1, a2) )
    {
      if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(v9, v34, v35, v36) )
      {
        v33 = 0;
        goto LABEL_50;
      }
      if ( !a4 )
      {
        if ( !(_BYTE)v9 )
        {
          LOBYTE(v38) = v7;
          CPTPProcessor::OnKeyEvent(v38, *((_WORD *)a1 + 1) >= 0);
        }
        v39 = W32GetUserSessionState(v38, v37);
        CInertiaManager::EndInertia((CInertiaManager *)(v39 + 17976), v40);
      }
      xxxKeyEventEx(
        *((_WORD *)a1 + 1),
        *(unsigned __int8 *)a1,
        *((_DWORD *)a1 + 1),
        a2,
        *((void **)a1 + 1),
        (__int64)a1 + 16,
        v9,
        a4,
        v29,
        a6,
        a7);
    }
  }
}
