/*
 * XREFs of ?DeviceAcceleratorInitialize@@YAJXZ
 * Callers:
 *     InputInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall DeviceAcceleratorInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int i; // ebx
  unsigned int v8; // ebp
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 (__fastcall *v14)(_QWORD); // rax
  __int64 v15; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  for ( i = 0; i < 2; ++i )
  {
    v8 = 10;
    v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v5, v6) + 48) + 6872LL);
    if ( v9 && v9() >= 0 )
    {
      v14 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48) + 6880LL);
      if ( v14 )
      {
        v8 = v14(i);
      }
      else
      {
        v8 = 0;
      }
    }
    if ( *(_DWORD *)(UserSessionState + 24LL * i + 17400) != i )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 32);
    }
    if ( *(_QWORD *)(UserSessionState + 24LL * i + 17392) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 33);
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD))(UserSessionState + 24LL * i + 17384))(v8);
    *(_QWORD *)(UserSessionState + 24LL * i + 17392) = v15;
    if ( !v15 )
    {
      return 3221225473LL;
    }
  }
  return 0LL;
}
