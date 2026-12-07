/*
 * XREFs of xxxClientFreeWindowClassExtraBytes
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxValidateClassAndSize
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall xxxClientFreeWindowClassExtraBytes(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  v7 = 0;
  v3 = *(_QWORD *)(a1 + 40) - *((_QWORD *)PtiCurrent(a1, a2) + 65);
  v6[1] = a2;
  v6[0] = v3;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8, v4);
  EtwTraceBeginCallback(124LL);
  KeUserModeCallback(124LL, (__int64)v6, 16LL, (__int64)&v9, (__int64)&v7);
  EtwTraceEndCallback(124LL);
  result = v8;
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 == 1 )
    {
      return EnterSharedCrit(0LL, HIDWORD(v8));
    }
    else
    {
      return EnterCrit(0LL, HIDWORD(v8));
    }
  }
  return result;
}
