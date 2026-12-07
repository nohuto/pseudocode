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
  __int64 v5; // rcx
  volatile void *v6; // rdx
  __int64 Destination; // [rsp+30h] [rbp-88h] BYREF
  int v9; // [rsp+38h] [rbp-80h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-78h] BYREF
  __int128 v11; // [rsp+48h] [rbp-70h] BYREF
  __int128 v12; // [rsp+58h] [rbp-60h]
  __int64 v13; // [rsp+68h] [rbp-50h]
  int v14; // [rsp+80h] [rbp-38h] BYREF
  __int128 v15; // [rsp+84h] [rbp-34h]
  __int128 v16; // [rsp+94h] [rbp-24h]

  Source = 0LL;
  v9 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v14 = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, (__int64)a2);
  EtwTraceBeginCallback(69LL);
  v3 = KeUserModeCallback(69LL, (__int64)&v14, 36LL, (__int64)&Source, (__int64)&v9);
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
  if ( v9 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v4 = Destination;
  v13 = Destination;
  v5 = *((_QWORD *)PtiCurrent() + 70);
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 84) & 1) != 0 && *(_OWORD **)(v5 + 96) == a2 )
    {
      return 0LL;
    }
  }
  v6 = (volatile void *)*((_QWORD *)Source + 2);
  v11 = 0LL;
  v12 = 0LL;
  RtlCopyFromUser(&v11, v6, 0x20uLL);
  *a2 = v11;
  a2[1] = v12;
  return v4;
}
