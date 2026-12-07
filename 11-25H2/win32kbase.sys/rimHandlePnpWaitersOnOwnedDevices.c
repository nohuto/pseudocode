/*
 * XREFs of rimHandlePnpWaitersOnOwnedDevices
 * Callers:
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

void __fastcall rimHandlePnpWaitersOnOwnedDevices(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD **v9; // r14
  _QWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rdi
  char v15; // r12
  char v16; // r13
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-78h]
  int v22; // [rsp+A8h] [rbp+10h]

  v22 = a2;
  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v9 = (_QWORD **)(W32GetUserSessionState(v6, v5) + 128);
  v10 = *v9;
  if ( *v9 != v9 )
  {
    v7 = 0LL;
    do
    {
      v11 = (__int64)(v10 + 13);
      if ( v10 == (_QWORD *)16 )
      {
        v11 = 48LL;
      }
      v8 = *(unsigned int *)v11;
      if ( (_DWORD)v8 == v2 || v2 == 2 && (_DWORD)v8 == 3 )
      {
        v12 = (__int64)(v10 + 47);
        v8 = 320LL;
        if ( v10 == (_QWORD *)16 )
        {
          v12 = 320LL;
        }
        if ( *(_QWORD *)v12 == v3 )
        {
          v13 = (__int64)(v10 + 28);
          if ( v10 == (_QWORD *)16 )
          {
            v13 = 168LL;
          }
          if ( (*(_DWORD *)v13 & 0x10) != 0 )
          {
            v14 = (__int64)(v10 + 44);
            if ( v10 == (_QWORD *)16 )
            {
              v14 = 296LL;
            }
            if ( !*(_QWORD *)v14 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1649);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v15 = 0;
            }
            v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v3 = a1;
            }
            else
            {
              v17 = W32GetUserSessionState(32LL, 0LL);
              v3 = a1;
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v15,
                v16,
                *(void **)(v17 + 20520),
                v20,
                1u,
                0x31u,
                (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
              v2 = v22;
            }
            *(_DWORD *)v13 &= ~0x10u;
            v18 = (__int64)(v10 + 49);
            if ( v10 == (_QWORD *)16 )
            {
              v18 = 336LL;
            }
            KeSetEvent(*(PRKEVENT *)v18, 1, 0);
            v7 = 0LL;
          }
        }
      }
      v10 = (_QWORD *)*v10;
    }
    while ( v10 != v9 );
  }
  v19 = W32GetUserSessionState(v8, v7);
  RIMUnlockExclusive((unsigned __int64 *)(v19 + 48));
}
