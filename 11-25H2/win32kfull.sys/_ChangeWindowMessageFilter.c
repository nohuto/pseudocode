/*
 * XREFs of _ChangeWindowMessageFilter
 * Callers:
 *     NtUserChangeWindowMessageFilter
 * Callees:
 *     ?AddMessageToFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?GetMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@I@Z
 *     ?RemoveMessageFromFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?SetMessageFilterPermissions@tagPROCESSINFO@@QEAA_NI_N@Z
 *     ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall ChangeWindowMessageFilter(__int64 a1, int a2)
{
  unsigned int v2; // esi
  unsigned int v4; // ebp
  __int64 CurrentProcessWin32Process; // rax
  void ***v6; // rdi
  char v8; // bl
  __int64 v9; // rdx
  char v10; // di
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  char v14; // di
  __int64 UserSessionState; // rax
  int v16; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v16 = 0;
  v4 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v6 = (void ***)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = (void ***)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  if ( !(unsigned int)ValidateChangeMessageFilter((struct tagPROCESSINFO *)v6, v4) )
  {
    return 0LL;
  }
  v8 = 1;
  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 == 1 )
    {
      LOBYTE(v2) = 1;
    }
    else
    {
      tagPROCESSINFO::GetMessageFilterPermissions((__int64)v6, &v16, v4);
      if ( !(_BYTE)v16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v8 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v14,
            *(void **)(UserSessionState + 56744),
            3u,
            0x10u,
            0x12u,
            (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids);
        }
        v12 = 87;
        goto LABEL_26;
      }
    }
    if ( !tagPROCESSINFO::SetMessageFilterPermissions((tagPROCESSINFO *)v6, v4, v2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v10,
          *(void **)(v11 + 56744),
          3u,
          0x10u,
          0x13u,
          (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids);
      }
      v12 = 14;
LABEL_26:
      UserSetLastError(v12);
      return 0LL;
    }
    return 1LL;
  }
  else
  {
    if ( a2 == 1 )
    {
      return (unsigned int)AddMessageToFilter(v6 + 105, v4, 0LL);
    }
    else if ( a2 == 2 )
    {
      v2 = RemoveMessageFromFilter(v6 + 105, v4, &v16);
      if ( v2 && v16 )
      {
        UserSetLastError(87);
        return 0;
      }
    }
    else
    {
      UserSetLastError(87);
    }
    return v2;
  }
}
