/*
 * XREFs of ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callers:
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?ProcessInput@Keyboard@InputTraceLogging@@SAXPEBU_KEYBOARD_INPUT_DATA@@_N@Z
 *     ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 *     ?TypeSubtypeUpdated@Keyboard@InputTraceLogging@@SAXPEAUHKL__@@KKKK@Z
 *     GetActiveHKL
 *     ProcessKeyboardInjectedInputViaRim
 *     ProcessKeyboardInputWorker
 */

__int64 __fastcall CKeyboardProcessor::ProcessInputNoLock(
        __int64 a1,
        __int64 a2,
        const struct _KEYBOARD_INPUT_DATA *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v5; // r12
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  unsigned int v13; // ebp
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  unsigned int v16; // edi
  unsigned int v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // r8
  HKL ActiveHKL; // rax
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rdx
  const struct _KEYBOARD_INPUT_DATA *v29; // rdi

  v5 = a4;
  if ( a2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 15240) )
    {
      v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15240);
      if ( v9[22] )
      {
        v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15240);
        if ( !v9[29] )
        {
          v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15240);
          if ( v9[26] != *(_DWORD *)(a2 + 492)
            || (v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15240), v9[27] != *(_DWORD *)(a2 + 496)) )
          {
            v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 15240);
            v13 = *(_DWORD *)(v12 + 108);
            UserSessionState = W32GetUserSessionState(v12, v14);
            v16 = *(_DWORD *)(a2 + 496);
            v17 = *(_DWORD *)(a2 + 492);
            v18 = *(_QWORD *)(UserSessionState + 15240);
            v19 = *(_DWORD *)(v18 + 104);
            ActiveHKL = (HKL)GetActiveHKL(v18, v20, v21);
            InputTraceLogging::Keyboard::TypeSubtypeUpdated(ActiveHKL, v17, v16, v19, v13);
            SearchAndSetKbdTbl((struct DEVICEINFO *)a2, *(unsigned int *)(a2 + 492), *(_DWORD *)(a2 + 496));
            v23 = *(_DWORD *)(a2 + 492);
            v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 15240);
            *(_DWORD *)(v26 + 104) = v23;
            v27 = *(_DWORD *)(a2 + 496);
            v9 = *(_DWORD **)(W32GetUserSessionState(v26, v28) + 15240);
            v9[27] = v27;
          }
        }
      }
    }
    if ( (**(_DWORD **)(W32GetUserSessionState(v9, v8) + 21056) & 0x2000) != 0 )
    {
      InputTraceLogging::Keyboard::DropInput(1);
    }
    else if ( a3 )
    {
      v29 = (const struct _KEYBOARD_INPUT_DATA *)((char *)a3 + v5);
      do
      {
        if ( a3 >= v29 )
        {
          break;
        }
        InputTraceLogging::Keyboard::ProcessInput(a3, a5, v10);
        if ( a5 )
        {
          ProcessKeyboardInjectedInputViaRim((__int64)a3, a2);
        }
        else
        {
          ProcessKeyboardInputWorker((__int64)a3, a2, 1);
        }
        ++a3;
      }
      while ( a3 );
    }
  }
  return 0LL;
}
