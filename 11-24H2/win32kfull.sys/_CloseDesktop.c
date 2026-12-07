/*
 * XREFs of _CloseDesktop
 * Callers:
 *     ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 *     EditionCloseDesktopEntryPoint
 *     xxxCreateDesktopEx
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     CloseProtectedHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall CloseDesktop(__int64 Handle, KPROCESSOR_MODE a2)
{
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 UserGdiSessionState; // rax
  __int64 v11; // rdx
  PVOID v12; // rdi
  NTSTATUS v13; // ebx
  __int64 i; // rcx
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(Handle);
  v5 = (_QWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (_QWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle((HANDLE)Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, a2, &Object, 0LL);
  v9 = v6;
  if ( v6 < 0 )
  {
    SetLastNtError(v6);
    return v9;
  }
  else
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v8, v7);
    v12 = Object;
    if ( *v5 != *(_QWORD *)(UserGdiSessionState + 40) )
    {
      for ( i = v5[42]; i; i = *(_QWORD *)(i + 712) )
      {
        if ( ((*(_QWORD *)(i + 640) ^ Handle) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
        {
          UserSetLastError(170);
          ObfDereferenceObject(Object);
          return 2147483665LL;
        }
      }
      if ( Object == (PVOID)v5[44] && ((v5[49] ^ Handle) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      {
        DeferrableUnlockObjectAssignment<tagDESKTOP>(v5 + 44, v11);
        v5[49] = 0LL;
      }
    }
    SetHandleFlag(Handle, 0LL, 0LL);
    v13 = CloseProtectedHandle((HANDLE)Handle, a2);
    ObfDereferenceObject(v12);
    if ( !gbIgnoreStressedOutStuff && v13 < 0 )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5825);
    }
    return 0LL;
  }
}
