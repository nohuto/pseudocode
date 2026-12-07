/*
 * XREFs of xxxClientCallWinEventProc
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallWinEventProc(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  BOOL v7; // edi
  char v8; // bl
  int v9; // ebx
  __int64 result; // rax
  _QWORD v11[2]; // [rsp+38h] [rbp-50h] BYREF
  int v12; // [rsp+48h] [rbp-40h]
  int v13; // [rsp+4Ch] [rbp-3Ch]
  __int64 v14; // [rsp+50h] [rbp-38h]
  int v15; // [rsp+58h] [rbp-30h]
  int v16; // [rsp+5Ch] [rbp-2Ch]
  int v17; // [rsp+60h] [rbp-28h]
  int v18; // [rsp+64h] [rbp-24h]
  int v19; // [rsp+90h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+98h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h]

  Source = 0LL;
  v19 = 0;
  v13 = 0;
  v11[0] = a1;
  if ( a2 )
  {
    v3 = *a2;
  }
  else
  {
    v3 = 0LL;
  }
  v11[1] = v3;
  v14 = *(_QWORD *)(a3 + 32);
  v12 = *(_DWORD *)(a3 + 28);
  v15 = *(_DWORD *)(a3 + 40);
  v16 = *(_DWORD *)(a3 + 44);
  v17 = *(_DWORD *)(a3 + 48);
  v18 = *(_DWORD *)(a3 + 52);
  v6 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1, a2) + 24) >> 2) & 3;
  v7 = 1;
  if ( v6 )
  {
    v8 = *((_BYTE *)PtiCurrent(v5, v4) + 1796);
    UserSessionSwitchLeaveCrit();
    v7 = v8 != 1;
  }
  EtwTraceBeginCallback(88LL);
  v9 = KeUserModeCallback(88LL, (__int64)v11, 48LL, (__int64)&Source, (__int64)&v19);
  EtwTraceEndCallback(88LL);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      EnterSharedCrit(0LL, v7);
    }
    else
    {
      EnterCrit(0LL, v7);
    }
  }
  if ( v9 < 0 || v19 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v22 = Destination;
  return result;
}
