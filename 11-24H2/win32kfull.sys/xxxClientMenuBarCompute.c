/*
 * XREFs of xxxClientMenuBarCompute
 * Callers:
 *     ?xxxMenuBarCompute@Menus@@YAHPEAUtagWND@@_NHHH@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientMenuBarCompute(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // ebx
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp-18h]
  int v9; // [rsp+54h] [rbp-14h]
  int v10; // [rsp+58h] [rbp-10h]
  int v11; // [rsp+5Ch] [rbp-Ch]
  volatile void *Source; // [rsp+70h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF

  Source = 0LL;
  v14 = 0;
  v11 = 0;
  v7[0] = a1;
  v7[1] = a2;
  v8 = a3;
  v9 = a4;
  v10 = a5;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(141LL);
  v5 = KeUserModeCallback(141LL, (__int64)v7, 32LL, (__int64)&Source, (__int64)&v14);
  EtwTraceEndCallback(141LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v5 < 0 || v14 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
