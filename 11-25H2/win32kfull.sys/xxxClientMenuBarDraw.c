/*
 * XREFs of xxxClientMenuBarDraw
 * Callers:
 *     ?xxxHotTrackMenu@Menus@@YA_NPEAUtagWND@@I_N@Z
 *     ?xxxMenuBarDraw@Menus@@YAHPEAUtagWND@@PEAUHDC__@@HH@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientMenuBarDraw(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]
  volatile void *Source; // [rsp+70h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+78h] [rbp+10h] BYREF
  int v11; // [rsp+80h] [rbp+18h] BYREF

  Source = 0LL;
  v11 = 0;
  v6[0] = a1;
  v6[1] = a2;
  v7 = a3;
  v8 = a4;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(140LL);
  v4 = KeUserModeCallback(140LL, (__int64)v6, 24LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(140LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v4 < 0 || v11 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
