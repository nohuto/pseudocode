/*
 * XREFs of ShouldEnableInputVirtualization
 * Callers:
 *     InputInitialize
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     RIMIsRunningOnDesktop
 *     RIMRegQueryDWord
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall ShouldEnableInputVirtualization(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // di
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF

  if ( RIMIsRunningOnDesktop(a1, a2, a3) )
  {
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == 1 )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows");
      v16 = 0;
      RIMRegQueryDWord(&DestinationString, L"IsVailContainer", 0, &v16);
      v6 = v16;
      if ( (v16 & 0x1F) != 0 )
      {
        v7 = v16 & 1;
        *(_BYTE *)(W32GetUserSessionState(v5, v4) + 20544) = v7;
        *(_BYTE *)(W32GetUserSessionState(v9, v8) + 20545) = (v6 & 2) != 0;
        *(_BYTE *)(W32GetUserSessionState(v11, v10) + 20546) = (v6 & 4) != 0;
        *(_BYTE *)(W32GetUserSessionState(v13, v12) + 20547) = (v6 & 8) != 0;
        *(_BYTE *)(W32GetUserSessionState(v15, v14) + 20548) = (v6 & 0x10) != 0;
        return 1;
      }
    }
  }
  else
  {
    DestinationString = 0LL;
    HviGetHypervisorFeatures((__int64)&DestinationString);
    if ( (*(_QWORD *)&DestinationString.Length & 0x100000000000LL) != 0
      && RtlIsApiSetImplemented("SchemaExt-Composable-Vail") >= 0 )
    {
      return 1;
    }
  }
  return 0;
}
