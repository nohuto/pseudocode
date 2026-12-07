/*
 * XREFs of PpmEventProcessorVetoRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmEventTracePreVetoAccounting
 */

void __fastcall PpmEventProcessorVetoRundown(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edx
  unsigned __int8 *v3; // rsi
  _BYTE *v4; // rdi
  unsigned int v5; // ecx
  __int16 v6; // ax
  __int16 v7; // ax
  KIRQL v8; // al
  unsigned int v9; // edx
  KIRQL v10; // r14
  unsigned int v11; // ecx
  _QWORD **v12; // rsi
  _QWORD *v13; // rdi
  int v14; // [rsp+40h] [rbp-29h] BYREF
  __int16 v15; // [rsp+44h] [rbp-25h] BYREF
  _DWORD v16[2]; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-19h] BYREF
  _BYTE *v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+68h] [rbp-1h]
  int v20; // [rsp+6Ch] [rbp+3h]
  int *v21; // [rsp+70h] [rbp+7h]
  int v22; // [rsp+78h] [rbp+Fh]
  int v23; // [rsp+7Ch] [rbp+13h]
  _QWORD *v24; // [rsp+80h] [rbp+17h]
  int v25; // [rsp+88h] [rbp+1Fh]
  int v26; // [rsp+8Ch] [rbp+23h]
  char *v27; // [rsp+90h] [rbp+27h]
  int v28; // [rsp+98h] [rbp+2Fh]
  int v29; // [rsp+9Ch] [rbp+33h]

  v1 = *(_QWORD *)(a1 + 34880);
  memset(v16, 0, 7);
  if ( v1 )
  {
    v2 = 1;
    v14 = 1;
    v3 = (unsigned __int8 *)(a1 + 208);
    v4 = (_BYTE *)(a1 + 209);
    if ( *(_DWORD *)(v1 + 40) > 1u )
    {
      v5 = 1;
      do
      {
        v6 = *v3;
        UserData.Reserved = 0;
        LOWORD(v16[0]) = v6;
        BYTE2(v16[0]) = *v4;
        UserData.Ptr = (ULONGLONG)v16;
        *(_DWORD *)((char *)v16 + 3) = v2;
        UserData.Size = 7;
        PpmEventTracePreVetoAccounting(
          &PPM_ETW_PROCESSOR_PRE_VETO_ACCOUNTING_RUNDOWN,
          &UserData,
          v1 + 344LL * v5 + 1352);
        v2 = v14 + 1;
        v14 = v2;
        v5 = v2;
      }
      while ( v2 < *(_DWORD *)(v1 + 40) );
    }
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_IDLE_VETO_RUNDOWN) )
    {
      v7 = *v3;
      UserData.Reserved = 0;
      v20 = 0;
      v15 = v7;
      UserData.Ptr = (ULONGLONG)&v15;
      UserData.Size = 2;
      v18 = v4;
      v19 = 1;
      v8 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
      v9 = 0;
      v10 = v8;
      v14 = 0;
      if ( *(_DWORD *)(v1 + 40) )
      {
        v11 = 0;
        do
        {
          v23 = 0;
          v21 = &v14;
          v22 = 4;
          v12 = (_QWORD **)(v1 + 344LL * v11 + 1360);
          v13 = *v12;
          if ( *v12 != v12 )
          {
            do
            {
              v26 = 0;
              v29 = 0;
              v24 = v13 + 2;
              v25 = 4;
              v27 = (char *)v13 + 20;
              v28 = 4;
              EtwWriteEx(PpmEtwHandle, &PPM_ETW_PROCESSOR_IDLE_VETO_RUNDOWN, 0LL, 0, 0LL, 0LL, 5u, &UserData);
              v13 = (_QWORD *)*v13;
            }
            while ( v13 != v12 );
            v9 = v14;
          }
          v14 = ++v9;
          v11 = v9;
        }
        while ( v9 < *(_DWORD *)(v1 + 40) );
      }
      KeReleaseSpinLock(&PpmIdleVetoLock, v10);
    }
  }
}
