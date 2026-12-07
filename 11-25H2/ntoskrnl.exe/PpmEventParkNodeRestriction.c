/*
 * XREFs of PpmEventParkNodeRestriction
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmParkEvaluateRestriction
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmEventParkNodeRestrictionEx
 */

char __fastcall PpmEventParkNodeRestriction(__int64 a1, __int64 a2)
{
  char v3; // si
  const EVENT_DESCRIPTOR *v4; // rax
  const EVENT_DESCRIPTOR *v5; // rbx
  bool v6; // zf
  char v7; // al
  char v9; // [rsp+40h] [rbp-39h] BYREF
  bool v10; // [rsp+41h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  __int64 v12; // [rsp+60h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+6Ch] [rbp-Dh]
  char *v15; // [rsp+70h] [rbp-9h]
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+7Ch] [rbp+3h]
  bool *v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  __int64 v21; // [rsp+90h] [rbp+17h]
  int v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+9Ch] [rbp+23h]
  __int64 v24; // [rsp+A0h] [rbp+27h]
  int v25; // [rsp+A8h] [rbp+2Fh]
  int v26; // [rsp+ACh] [rbp+33h]

  v3 = a1;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    LOBYTE(v4) = PpmEventParkNodeRestrictionEx(v3, a2);
  }
  else
  {
    v4 = &PPM_ETW_RESTRICTION_UPDATE_V0;
    v5 = (const EVENT_DESCRIPTOR *)PPM_ETW_RESTRICTION_RUNDOWN_V0;
    if ( !v3 )
    {
      v5 = &PPM_ETW_RESTRICTION_UPDATE_V0;
    }
    if ( PpmEtwRegistered )
    {
      LOBYTE(v4) = EtwEventEnabled(PpmEtwHandle, v5);
      if ( (_BYTE)v4 )
      {
        UserData.Reserved = 0;
        v14 = 0;
        v17 = 0;
        v6 = *(_BYTE *)(a2 + 1236) == 0;
        UserData.Ptr = a2 + 4;
        v10 = !v6;
        v12 = a2 + 16;
        v7 = *(_BYTE *)(a2 + 1232);
        v20 = 0;
        v23 = 0;
        v26 = 0;
        v9 = v7;
        v15 = &v9;
        v18 = &v10;
        v24 = *(_QWORD *)(a2 + 1256);
        v25 = 4 * *(unsigned __int16 *)(a2 + 1252);
        v16 = 1;
        v19 = 1;
        v21 = a2 + 1252;
        v22 = 1;
        UserData.Size = 2;
        v13 = 8;
        LOBYTE(v4) = EtwWriteEx(PpmEtwHandle, v5, 0LL, 0, 0LL, 0LL, 6u, &UserData);
      }
    }
  }
  return (char)v4;
}
