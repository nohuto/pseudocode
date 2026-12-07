/*
 * XREFs of fnHkINLPRECT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall fnHkINLPRECT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  volatile void *v11; // rdx
  int v13; // [rsp+30h] [rbp-78h] BYREF
  __int128 Destination; // [rsp+38h] [rbp-70h] BYREF
  volatile void *Source[4]; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v16[2]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v17; // [rsp+70h] [rbp-38h]
  __int128 v18; // [rsp+78h] [rbp-30h]
  __int64 v19; // [rsp+88h] [rbp-20h]
  __int64 v20; // [rsp+90h] [rbp-18h]

  Source[0] = 0LL;
  v13 = 0;
  v16[1] = 0;
  v16[0] = a1;
  v17 = a2;
  v18 = *a3;
  v19 = a4;
  v20 = a5;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(48LL);
  v6 = KeUserModeCallback(48LL, (__int64)v16, 48LL, (__int64)Source, (__int64)&v13);
  EtwTraceEndCallback(48LL);
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      EnterSharedCrit(0LL, DWORD1(Destination));
    }
    else
    {
      EnterCrit(0LL, DWORD1(Destination));
    }
  }
  if ( v6 < 0 )
  {
    return 0LL;
  }
  if ( v13 != 24 )
  {
    return 0LL;
  }
  *(_QWORD *)&Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v7 = Destination;
  Source[1] = (volatile void *)Destination;
  v10 = *((_QWORD *)PtiCurrent(v9, v8) + 70);
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 84) & 1) != 0 && *(__int128 **)(v10 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v11 = (volatile void *)*((_QWORD *)Source[0] + 2);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, v11, 0x10uLL);
  *a3 = Destination;
  return v7;
}
