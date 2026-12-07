/*
 * XREFs of ApplyGatheredDeviceInfoSummaryInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 */

__int64 __fastcall ApplyGatheredDeviceInfoSummaryInformation(int a1, int a2, int a3, int a4, int a5, unsigned int a6)
{
  int v6; // ebp
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  CursorApiRouter *v22; // rsi
  __int64 v23; // rcx
  unsigned int v24; // edi
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax

  v6 = 0;
  if ( !a1 )
  {
    goto LABEL_4;
  }
  result = (unsigned int)(a1 - 1);
  if ( a1 == 1 )
  {
    return ApplyGatheredKeyboardDeviceCount(a6);
  }
  if ( a1 == 2 )
  {
LABEL_4:
    UpdateTPCurrentActiveState();
    UserSessionState = W32GetUserSessionState(v12);
    if ( a2 )
    {
      if ( !*(_DWORD *)(UserSessionState + 17344) )
      {
        v19 = W32GetUserSessionState(v14);
        *(_DWORD *)(v19 + 56016) |= 1u;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20) + 21056) + 1972LL) = 1;
        SetGlobalCursorLevel(0LL);
        v22 = *(CursorApiRouter **)(W32GetUserSessionState(v21) + 37496);
        v24 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v23) + 21056) + 4964LL);
        v26 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v25) + 21056) + 4960LL);
        v28 = W32GetUserSessionState(v27);
        CursorApiRouter::MovePointerAsync(v22, *(_QWORD *)(*(_QWORD *)(v28 + 44480) + 48LL), v26, v24, 1u);
      }
    }
    else if ( *(_DWORD *)(UserSessionState + 17344) )
    {
      v15 = W32GetUserSessionState(v14);
      *(_DWORD *)(v15 + 56016) &= ~1u;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 1972LL) = 0;
      SetGlobalCursorLevel(0xFFFFFFFFLL);
      ForceResetMouseButtonsDownState();
    }
    if ( !a1 )
    {
      LOBYTE(v6) = a4 != 0;
      v17 = *(_QWORD *)(W32GetUserSessionState(v14) + 21056);
      *(_DWORD *)(v17 + 2068) = a3;
      v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 21056);
      *(_DWORD *)(v18 + 2196) = v6;
      v14 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
      *(_DWORD *)(v14 + 2260) = a5;
    }
    result = W32GetUserSessionState(v14);
    *(_DWORD *)(result + 17344) = a2;
  }
  return result;
}
