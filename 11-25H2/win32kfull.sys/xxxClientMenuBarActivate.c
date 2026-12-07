/*
 * XREFs of xxxClientMenuBarActivate
 * Callers:
 *     ?xxxMenuBarActivate@Menus@@YAXPEAUtagWND@@K_J@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 */

void __fastcall xxxClientMenuBarActivate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+3Ch] [rbp-1Ch]
  __int64 v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0;
  v3 = a1;
  v4 = a2;
  v6 = a3;
  v7 = 0LL;
  v8 = 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v9, a2);
  EtwTraceBeginCallback(145LL);
  KeUserModeCallback(145LL, (__int64)&v3, 24LL, (__int64)&v7, (__int64)&v8);
  EtwTraceEndCallback(145LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v9);
}
