/*
 * XREFs of xxxClientGetCharsetInfo
 * Callers:
 *     EditionInitSystemCharsetInfoForLayout
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientGetCharsetInfo(int a1, _OWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  volatile void *v8; // rdx
  __int64 Destination; // [rsp+30h] [rbp-88h] BYREF
  int v11; // [rsp+38h] [rbp-80h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-78h] BYREF
  __int128 v13; // [rsp+48h] [rbp-70h] BYREF
  __int128 v14; // [rsp+58h] [rbp-60h]
  __int64 v15; // [rsp+68h] [rbp-50h]
  int v16; // [rsp+80h] [rbp-38h] BYREF
  __int128 v17; // [rsp+84h] [rbp-34h]
  __int128 v18; // [rsp+94h] [rbp-24h]

  Source = 0LL;
  v11 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v16 = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, (__int64)a2);
  EtwTraceBeginCallback(69LL);
  v3 = KeUserModeCallback(69LL, (__int64)&v16, 36LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(69LL);
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(Destination));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(Destination));
    }
  }
  if ( v3 < 0 )
  {
    return 0LL;
  }
  if ( v11 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v4 = Destination;
  v15 = Destination;
  v7 = *((_QWORD *)PtiCurrent(v6, v5) + 70);
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 84) & 1) != 0 && *(_OWORD **)(v7 + 96) == a2 )
    {
      return 0LL;
    }
  }
  v8 = (volatile void *)*((_QWORD *)Source + 2);
  v13 = 0LL;
  v14 = 0LL;
  RtlCopyFromUser(&v13, v8, 0x20uLL);
  *a2 = v13;
  a2[1] = v14;
  return v4;
}
