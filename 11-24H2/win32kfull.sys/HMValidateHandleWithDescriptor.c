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
  __int64 UserSessionState; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // r15
  __int64 v11; // rcx
  __int16 v12; // ax
  char v13; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v18; // ecx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v20; // rdx
  __int16 v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // rax

  v3 = (unsigned __int8)a2;
  v4 = 0LL;
  PsGetCurrentThreadWin32Thread(a1, a2);
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState() + 21056) + 8LL) )
  {
    goto LABEL_22;
  }
  UserSessionState = W32GetUserSessionState();
  v8 = *(_DWORD *)(W32GetUserSessionState() + 21080) * (unsigned int)(unsigned __int16)a1
     + *(_QWORD *)(UserSessionState + 21072);
  v10 = (__int64 *)HMPkheFromPhe(v8);
  v11 = 0x7FFFLL;
  v12 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v8 + 26)
    && v12 != 0x7FFF
    && (v12 || !PsGetCurrentProcessWow64Process(0x7FFFLL)) )
  {
    goto LABEL_22;
  }
  LOBYTE(v11) = *(_BYTE *)(v8 + 25);
  if ( (v11 & 1) == 0 )
  {
    v13 = *(_BYTE *)(v8 + 24);
    if ( v13 == (_BYTE)v3 || (_BYTE)v3 == 0xFF && v13 )
    {
      v4 = *v10;
      if ( (v11 & 4) != 0 )
      {
        LOBYTE(v9) = v3;
        v11 = -(__int64)((unsigned int)HMSDCheck(a1, v9, a3) != 0);
        v4 &= v11;
      }
    }
  }
  if ( (*(_BYTE *)(v8 + 25) & 4) == 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v9);
    if ( CurrentThreadWin32Thread )
    {
      v15 = *CurrentThreadWin32Thread;
    }
    else
    {
      v15 = 0LL;
    }
    v16 = 3LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v15 + 536), 0, 0) & 0x20000000) == 0 )
    {
      v16 = 2LL;
    }
    v4 &= -(__int64)((unsigned int)ValidateHandleSecure(a1, v16) != 0);
    if ( *(char *)(v8 + 25) < 0 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
      v20 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        if ( *CurrentProcessWin32Process )
        {
          v21 = gahti[12 * *(unsigned __int8 *)(v8 + 24) + 6];
          if ( (v21 & 2) != 0 )
          {
            v22 = (_QWORD *)v10[1];
LABEL_40:
            if ( v22 && v22 != v20 )
            {
              goto LABEL_22;
            }
            goto LABEL_13;
          }
          if ( (v21 & 1) != 0 )
          {
            v23 = v10[1];
            if ( v23 )
            {
              v22 = *(_QWORD **)(v23 + 464);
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
      v18 = 1400;
      break;
    case 2:
      v18 = 1401;
      break;
    case 3:
      v18 = 1402;
      break;
    case 4:
      v18 = 1405;
      break;
    case 5:
      v18 = 1404;
      break;
    case 8:
      v18 = 1403;
      break;
    default:
      v18 = 6;
      break;
  }
  UserSetLastError(v18);
  return 0LL;
}
