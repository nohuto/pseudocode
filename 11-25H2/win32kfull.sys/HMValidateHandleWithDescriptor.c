/*
 * XREFs of HMValidateHandleWithDescriptor
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     ?FindNCMNItemHitEx@Menus@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 *     ?SetWindowMenu@Menus@@YA_NPEAUtagWND@@PEAX@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxHotTrackMenu@Menus@@YA_NPEAUtagWND@@I_N@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     _MapDesktopObject
 *     fnHkINLPMSG
 *     Menus::AccelerateMenu
 *     Menus::ApplyMenuItemOperation
 *     Menus::DeleteItem
 *     Menus::FindTopLevelMenuIndex
 *     Menus::GetMenuItemStateByIndex
 *     Menus::GetWindowSystemMenuPopup
 *     Menus::InsertItem
 *     Menus::SetItem
 *     Menus::SetItemLayout
 *     Menus::SetItemState
 *     Menus::SetMenuData
 *     Menus::SetMenuInfo
 *     Menus::SetMenuLayout
 *     Menus::SetMenuUnderlineState
 *     Menus::SetMenuWindow
 *     Menus::SetWindowMenu
 *     Menus::SetWindowSysMenu
 *     NtUserAssociateInputContext
 *     NtUserCopyAcceleratorTable
 *     NtUserCreateLocalMemHandle
 *     NtUserDeferWindowPosAndBand
 *     NtUserDestroyAcceleratorTable
 *     NtUserDestroyCursor
 *     NtUserDestroyInputContext
 *     NtUserDragObject
 *     NtUserDrawCaptionTemp
 *     NtUserDrawIconEx
 *     NtUserEndDeferWindowPosEx
 *     NtUserFindExistingCursorIcon
 *     NtUserGetCursorFrameInfo
 *     NtUserGetGestureExtArgs
 *     NtUserGetGestureInfo
 *     NtUserGetIconInfo
 *     NtUserGetIconSize
 *     NtUserGetRawInputDeviceInfo
 *     NtUserGetRequiredCursorSizes
 *     NtUserGetTouchInputInfo
 *     NtUserGetTouchValidationStatus
 *     NtUserLinkDpiCursor
 *     NtUserQueryInputContext
 *     NtUserRegisterEdgy
 *     NtUserSetCalibrationData
 *     NtUserSetCursorIconDataEx
 *     NtUserSetDisplayMapping
 *     NtUserSetSystemCursor
 *     NtUserTranslateAccelerator
 *     NtUserUnhookWindowsHookEx
 *     NtUserUnhookWinEvent
 *     NtUserUpdateInputContext
 *     NtUserUserHandleGrantAccess
 *     SfnGESTURE
 *     SfnTOUCH
 *     xxxInterSendMsgEx
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall HMValidateHandleWithDescriptor(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // r14d
  __int64 v4; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 *v16; // r15
  __int64 v17; // rcx
  __int16 v18; // ax
  char v19; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v24; // ecx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v26; // rdx
  __int16 v27; // r8
  _QWORD *v28; // rax
  __int64 v29; // rax

  v3 = (unsigned __int8)a2;
  v4 = 0LL;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21056);
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v10 + 8) )
  {
    goto LABEL_22;
  }
  UserSessionState = W32GetUserSessionState(v10, v9);
  v14 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 21080) * (unsigned int)(unsigned __int16)a1
      + *(_QWORD *)(UserSessionState + 21072);
  v16 = (__int64 *)HMPkheFromPhe(v14);
  v17 = 0x7FFFLL;
  v18 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v14 + 26) && v18 != 0x7FFF && (v18 || !PsGetCurrentProcessWow64Process()) )
  {
    goto LABEL_22;
  }
  LOBYTE(v17) = *(_BYTE *)(v14 + 25);
  if ( (v17 & 1) == 0 )
  {
    v19 = *(_BYTE *)(v14 + 24);
    if ( v19 == (_BYTE)v3 || (_BYTE)v3 == 0xFF && v19 )
    {
      v4 = *v16;
      if ( (v17 & 4) != 0 )
      {
        LOBYTE(v15) = v3;
        v17 = -(__int64)((unsigned int)HMSDCheck(a1, v15, a3) != 0);
        v4 &= v17;
      }
    }
  }
  if ( (*(_BYTE *)(v14 + 25) & 4) == 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v17, v15);
    if ( CurrentThreadWin32Thread )
    {
      v21 = *CurrentThreadWin32Thread;
    }
    else
    {
      v21 = 0LL;
    }
    v22 = 3LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v21 + 536), 0, 0) & 0x20000000) == 0 )
    {
      v22 = 2LL;
    }
    v4 &= -(__int64)((unsigned int)ValidateHandleSecure(a1, v22) != 0);
    if ( *(char *)(v14 + 25) < 0 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
      v26 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        if ( *CurrentProcessWin32Process )
        {
          v27 = gahti[12 * *(unsigned __int8 *)(v14 + 24) + 6];
          if ( (v27 & 2) != 0 )
          {
            v28 = (_QWORD *)v16[1];
LABEL_40:
            if ( v28 && v28 != v26 )
            {
              goto LABEL_22;
            }
            goto LABEL_13;
          }
          if ( (v27 & 1) != 0 )
          {
            v29 = v16[1];
            if ( v29 )
            {
              v28 = *(_QWORD **)(v29 + 464);
              goto LABEL_40;
            }
          }
        }
      }
    }
  }
LABEL_13:
  if ( v4 )
  {
    return v4;
  }
LABEL_22:
  switch ( v3 )
  {
    case 1:
      v24 = 1400;
      break;
    case 2:
      v24 = 1401;
      break;
    case 3:
      v24 = 1402;
      break;
    case 4:
      v24 = 1405;
      break;
    case 5:
      v24 = 1404;
      break;
    case 8:
      v24 = 1403;
      break;
    default:
      v24 = 6;
      break;
  }
  UserSetLastError(v24);
  return 0LL;
}
