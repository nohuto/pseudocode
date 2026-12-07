/*
 * XREFs of xxxClientCallWinEventProc
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallWinEventProc(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // esi
  BOOL v5; // edi
  char v6; // bl
  int v7; // ebx
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+38h] [rbp-50h] BYREF
  int v10; // [rsp+48h] [rbp-40h]
  int v11; // [rsp+4Ch] [rbp-3Ch]
  __int64 v12; // [rsp+50h] [rbp-38h]
  int v13; // [rsp+58h] [rbp-30h]
  int v14; // [rsp+5Ch] [rbp-2Ch]
  int v15; // [rsp+60h] [rbp-28h]
  int v16; // [rsp+64h] [rbp-24h]
  int v17; // [rsp+90h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+98h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h]

  Source = 0LL;
  v17 = 0;
  v11 = 0;
  v9[0] = a1;
  if ( a2 )
  {
    v3 = *a2;
  }
  else
  {
    v3 = 0LL;
  }
  v9[1] = v3;
  v12 = *(_QWORD *)(a3 + 32);
  v10 = *(_DWORD *)(a3 + 28);
  v13 = *(_DWORD *)(a3 + 40);
  v14 = *(_DWORD *)(a3 + 44);
  v15 = *(_DWORD *)(a3 + 48);
  v16 = *(_DWORD *)(a3 + 52);
  v4 = GET_USERCRIT_DISPOSITION(a1, a2);
  v5 = 1;
  if ( v4 )
  {
    v6 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v5 = v6 != 1;
  }
  EtwTraceBeginCallback(88LL);
  v7 = KeUserModeCallback(88LL, (__int64)v9, 48LL, (__int64)&Source, (__int64)&v17);
  EtwTraceEndCallback(88LL);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      EnterSharedCrit(0LL, v5);
    }
    else
    {
      EnterCrit(0LL, v5);
    }
  }
  if ( v7 < 0 || v17 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v20 = Destination;
  return result;
}
