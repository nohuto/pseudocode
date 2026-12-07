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
  __int64 v8; // rcx
  volatile void *v9; // rdx
  int v11; // [rsp+30h] [rbp-D8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-D0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+58h] [rbp-B0h]
  __int128 v16; // [rsp+68h] [rbp-A0h]
  __int64 v17; // [rsp+78h] [rbp-90h]
  __int64 v18; // [rsp+80h] [rbp-88h]
  int v19; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-60h]

  Source = 0LL;
  v11 = 0;
  memset_0(&v19, 0, 0x48uLL);
  v20 = a2;
  v19 = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v6);
  EtwTraceBeginCallback(71LL);
  LODWORD(a2) = KeUserModeCallback(71LL, (__int64)&v19, 72LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(71LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( (int)a2 < 0 )
  {
    return 0LL;
  }
  if ( v11 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v7 = Destination;
  v18 = Destination;
  v8 = *((_QWORD *)PtiCurrent() + 70);
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 84) & 1) != 0 && *(_QWORD *)(v8 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v9 = (volatile void *)*((_QWORD *)Source + 2);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  RtlCopyFromUser(&v14, v9, 0x38uLL);
  *(_OWORD *)a3 = v14;
  *(_OWORD *)(a3 + 16) = v15;
  *(_OWORD *)(a3 + 32) = v16;
  *(_QWORD *)(a3 + 48) = v17;
  return v7;
}
