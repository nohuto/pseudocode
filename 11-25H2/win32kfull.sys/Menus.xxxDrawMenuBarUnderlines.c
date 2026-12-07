/*
 * XREFs of ?xxxDrawMenuBarUnderlines@Menus@@YAXPEAUtagWND@@_N@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 */

void __fastcall Menus::xxxDrawMenuBarUnderlines(struct tagWND *a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+38h] [rbp-10h]
  int v5; // [rsp+3Ch] [rbp-Ch]
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  char v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
  }
  v6 = 0LL;
  v7 = 0;
  v5 = 0;
  v3 = v2;
  v4 = a2;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8, 0LL);
  EtwTraceBeginCallback(142LL);
  KeUserModeCallback(142LL, (__int64)&v3, 16LL, (__int64)&v6, (__int64)&v7);
  EtwTraceEndCallback(142LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8);
}
