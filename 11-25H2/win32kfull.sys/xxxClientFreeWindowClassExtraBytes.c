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
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v6 = 0;
  v3 = *(_QWORD *)(a1 + 40) - *((_QWORD *)PtiCurrent() + 65);
  v5[1] = a2;
  v5[0] = v3;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v7);
  EtwTraceBeginCallback(124LL);
  KeUserModeCallback(124LL, (__int64)v5, 16LL, (__int64)&v8, (__int64)&v6);
  EtwTraceEndCallback(124LL);
  result = v7;
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      return EnterSharedCrit(0LL, HIDWORD(v7));
    }
    else
    {
      return EnterCrit(0LL, HIDWORD(v7));
    }
  }
  return result;
}
