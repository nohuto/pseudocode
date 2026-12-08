/*
 * XREFs of xxxClientGetDDEHookData
 * Callers:
 *     xxxDDETrackPostHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientGetDDEHookData(int a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  volatile void *v8; // rdx
  int v10; // [rsp+30h] [rbp-D8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-D0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+58h] [rbp-B0h]
  __int128 v15; // [rsp+68h] [rbp-A0h]
  __int64 v16; // [rsp+78h] [rbp-90h]
  __int64 v17; // [rsp+80h] [rbp-88h]
  int v18; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-60h]

  Source = 0LL;
  v10 = 0;
  memset_0(&v18, 0, 0x48uLL);
  v19 = a2;
  v18 = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(71LL);
  LODWORD(a2) = KeUserModeCallback(71LL, (__int64)&v18, 72LL, (__int64)&Source, (__int64)&v10);
  EtwTraceEndCallback(71LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( (int)a2 < 0 )
  {
    return 0LL;
  }
  if ( v10 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v6 = Destination;
  v17 = Destination;
  v7 = *((_QWORD *)PtiCurrent() + 70);
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 84) & 1) != 0 && *(_QWORD *)(v7 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v8 = (volatile void *)*((_QWORD *)Source + 2);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  RtlCopyFromUser(&v13, v8, 0x38uLL);
  *(_OWORD *)a3 = v13;
  *(_OWORD *)(a3 + 16) = v14;
  *(_OWORD *)(a3 + 32) = v15;
  *(_QWORD *)(a3 + 48) = v16;
  return v6;
}
