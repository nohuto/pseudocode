/*
 * XREFs of xxxClientTrackSystemMenu
 * Callers:
 *     ?xxxTrackSystemMenu@Menus@@YAXPEAUtagWND@@I_J_N@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientTrackSystemMenu(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int128 *a7)
{
  int v7; // ebx
  volatile void *result; // rax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-60h] BYREF
  volatile void *Source[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h] BYREF
  int v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+64h] [rbp-34h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int v17; // [rsp+70h] [rbp-28h]
  __int128 v18; // [rsp+74h] [rbp-24h]
  int v19; // [rsp+84h] [rbp-14h]

  Source[0] = 0LL;
  v9 = 0;
  v19 = 0;
  v12 = a1;
  v13 = a2;
  v14 = a3;
  v15 = a4;
  v16 = a5;
  v17 = a6;
  v18 = *a7;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(146LL);
  v7 = KeUserModeCallback(146LL, (__int64)&v12, 48LL, (__int64)Source, (__int64)&v9);
  EtwTraceEndCallback(146LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v7 < 0 || v9 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
