/*
 * XREFs of UserSetLastStatus
 * Callers:
 *     NtUserConsoleControl
 *     NtUserCreateDCompositionHwndTarget
 *     NtUserDestroyDCompositionHwndTarget
 *     NtUserDwmGetRemoteSessionOcclusionEvent
 *     NtUserDwmKernelShutdown
 *     NtUserDwmKernelStartup
 *     NtUserFindExistingCursorIcon
 *     NtUserGetResizeDCompositionSynchronizationObject
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserOpenWindowStation
 *     NtUserRegisterCoreMessagingEndPoint
 *     NtUserRegisterWindowMessage
 *     NtUserSetAutoRotation
 *     NtUserSetLayeredWindowAttributes
 *     NtUserSetWindowCompositionTransition
 *     NtUserUpdateDefaultDesktopThumbnail
 *     NtUserUpdateLayeredWindow
 * Callees:
 *     UserSetLastError
 */

_NT_TIB *__fastcall UserSetLastStatus(NTSTATUS Status, int a2)
{
  NTSTATUS v4; // ebx
  _NT_TIB *result; // rax
  __int64 v6; // rcx
  ULONG v7; // eax

  if ( (Status & 0x1FFF0000) == 0x3F0000 || (Status & 0x1FFF0000) == 0x3E0000 )
  {
    v4 = 0;
    if ( Status < 0 )
    {
      v4 = STATUS_UNSUCCESSFUL;
    }
  }
  else
  {
    v4 = Status;
  }
  result = (_NT_TIB *)KeIsAttachedProcess();
  if ( !(_BYTE)result )
  {
    LODWORD(KeGetPcr()->NtTib.Self[83].ArbitraryUserPointer) = Status;
    result = (_NT_TIB *)PsGetCurrentProcessWow64Process(v6);
    if ( result )
    {
      result = KeGetPcr()->NtTib.Self;
      HIDWORD(result[200].Self) = Status;
    }
    if ( a2 )
    {
      v7 = RtlNtStatusToDosError(v4);
      return UserSetLastError(v7);
    }
  }
  return result;
}
