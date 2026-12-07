/*
 * XREFs of ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 * Callers:
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     xxxCancelMouseMoveTracking
 *     xxxProcessEventMessage
 *     xxxTrackMouseMove
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 */

__int64 __fastcall xxxTooltipCallback(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp-10h]
  int v7; // [rsp+60h] [rbp+10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF

  v9 = 0LL;
  v7 = 0;
  v4[1] = 0;
  v4[0] = a1;
  v5 = a2;
  v6 = a3;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v8, a2);
  EtwTraceBeginCallback(132LL);
  KeUserModeCallback(132LL, (__int64)v4, 24LL, (__int64)&v9, (__int64)&v7);
  EtwTraceEndCallback(132LL);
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
