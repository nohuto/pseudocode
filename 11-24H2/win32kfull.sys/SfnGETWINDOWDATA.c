/*
 * XREFs of SfnGETWINDOWDATA
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall SfnGETWINDOWDATA(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 Destination)
{
  int v7; // r14d
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+4Ch] [rbp-3Ch]
  __int64 v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+58h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp-28h]
  __int64 v21; // [rsp+68h] [rbp-20h]
  volatile void *Source; // [rsp+90h] [rbp+8h] BYREF
  int v23; // [rsp+98h] [rbp+10h] BYREF

  v7 = a2;
  Source = 0LL;
  v23 = 0;
  PtiCurrent((__int64)a1, a2);
  v17 = 0;
  if ( a1 )
  {
    v10 = *a1;
  }
  else
  {
    v10 = 0LL;
  }
  v15 = v10;
  v16 = v7;
  v18 = a3;
  v19 = a4;
  v20 = Destination;
  if ( (*(_BYTE *)(a1[5] + 18) & 8) != 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 424LL);
  }
  else
  {
    v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 616LL);
  }
  v21 = v11;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v12);
  EtwTraceBeginCallback(125LL);
  v13 = KeUserModeCallback(125LL, (__int64)&v15, 48LL, (__int64)&Source, (__int64)&v23);
  EtwTraceEndCallback(125LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v13 < 0 || v23 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
