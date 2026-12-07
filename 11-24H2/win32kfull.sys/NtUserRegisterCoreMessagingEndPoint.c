/*
 * XREFs of NtUserRegisterCoreMessagingEndPoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_691769659__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     UserSetLastStatus
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall NtUserRegisterCoreMessagingEndPoint(int a1, volatile void *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  char v6; // di
  int v7; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rsi
  char v10; // si
  __int64 UserSessionState; // rax
  int v12; // r15d
  char v13; // si
  char v14; // r12
  __int64 v15; // rax
  NTSTATUS v16; // ecx
  int CoreMsgPort; // eax
  __int128 Destination; // [rsp+60h] [rbp-88h] BYREF
  __int128 v20; // [rsp+70h] [rbp-78h]
  __int64 v21; // [rsp+80h] [rbp-68h]
  __int128 v22; // [rsp+90h] [rbp-58h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-48h]
  __int64 v24; // [rsp+B0h] [rbp-38h]

  v5 = 0;
  if ( !(unsigned int)Feature_691769659__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 >= 2 )
    {
      goto LABEL_3;
    }
    v6 = 1;
LABEL_7:
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v9 = *(_QWORD *)(*(_QWORD *)(CurrentProcessWin32Process + 1208) + 59672LL);
    if ( (unsigned int)Feature_691769659__private_IsEnabledDeviceUsageNoInline() && !v9 )
    {
      v7 = 5023;
      goto LABEL_4;
    }
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( a2 )
    {
      Destination = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      RtlCopyFromUser(&Destination, a2, 0x28uLL);
      v22 = Destination;
      v23 = v20;
      v24 = v21;
      if ( DWORD1(v22) != (unsigned int)PsGetCurrentThreadId() )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v6 = 0;
        }
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v10,
            *(void **)(UserSessionState + 56744),
            2u,
            8u,
            0x6Fu,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
            a1,
            DWORD1(v22));
        }
        goto LABEL_3;
      }
      v12 = CoreMessagingKPort::RegisterEndpoint(v9, (unsigned int)a1, (__int64)&v22);
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v13 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            *(void **)(v15 + 56744),
            2u,
            8u,
            0x70u,
            (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
            a1,
            v12);
        }
        v16 = v12;
        goto LABEL_30;
      }
    }
    else
    {
      CoreMsgPort = CoreMessagingKPort::CreateCoreMsgPort(v9);
      if ( CoreMsgPort < 0 )
      {
        v16 = CoreMsgPort;
LABEL_30:
        UserSetLastStatus(v16, 1);
        return v5;
      }
    }
    return 1;
  }
  v6 = 1;
  if ( (unsigned int)a1 <= 1 )
  {
    goto LABEL_7;
  }
LABEL_3:
  v7 = 87;
LABEL_4:
  UserSetLastError(v7);
  return v5;
}
