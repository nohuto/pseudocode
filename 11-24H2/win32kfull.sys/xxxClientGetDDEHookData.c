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
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  volatile void *v11; // rdx
  int v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-D0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h]
  __int128 v18; // [rsp+68h] [rbp-A0h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  int v21; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-60h]

  Source = 0LL;
  v13 = 0;
  memset_0(&v21, 0, 0x48uLL);
  v22 = a2;
  v21 = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v6);
  EtwTraceBeginCallback(71LL);
  LODWORD(a2) = KeUserModeCallback(71LL, (__int64)&v21, 72LL, (__int64)&Source, (__int64)&v13);
  EtwTraceEndCallback(71LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( (int)a2 < 0 )
  {
    return 0LL;
  }
  if ( v13 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v7 = Destination;
  v20 = Destination;
  v10 = *((_QWORD *)PtiCurrent(v9, v8) + 70);
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 84) & 1) != 0 && *(_QWORD *)(v10 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v11 = (volatile void *)*((_QWORD *)Source + 2);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  RtlCopyFromUser(&v16, v11, 0x38uLL);
  *(_OWORD *)a3 = v16;
  *(_OWORD *)(a3 + 16) = v17;
  *(_OWORD *)(a3 + 32) = v18;
  *(_QWORD *)(a3 + 48) = v19;
  return v7;
}
