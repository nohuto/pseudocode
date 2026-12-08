/*
 * XREFs of xxxClientCopyDDEOut1
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     __security_check_cookie
 *     Feature_2886182203__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall xxxClientCopyDDEOut1(__int64 a1)
{
  int v2; // r15d
  int v3; // r14d
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rcx
  volatile void *v7; // rbx
  _DWORD v9[4]; // [rsp+30h] [rbp-168h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-158h] BYREF
  __int64 v11; // [rsp+48h] [rbp-150h]
  __int64 Destination; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v14; // [rsp+70h] [rbp-128h] BYREF
  __int128 v15; // [rsp+80h] [rbp-118h]
  __int128 v16; // [rsp+90h] [rbp-108h]
  __int128 v17; // [rsp+A0h] [rbp-F8h]
  __int64 v18; // [rsp+B0h] [rbp-E8h]
  __int128 v19; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v20; // [rsp+D0h] [rbp-C8h]
  volatile void *Address[2]; // [rsp+E0h] [rbp-B8h]
  volatile void *v22[2]; // [rsp+F0h] [rbp-A8h]
  __int64 v23; // [rsp+100h] [rbp-98h]
  _OWORD v24[4]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v25; // [rsp+160h] [rbp-38h]

  memset_0(&v14, 0, 0x48uLL);
  v2 = 0;
  v3 = 0;
  if ( (unsigned int)Feature_2886182203__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = *(_DWORD *)(a1 + 40);
    v3 = *(_DWORD *)(a1 + 64);
  }
  Source = 0LL;
  v9[0] = 0;
  v24[0] = *(_OWORD *)a1;
  v24[1] = *(_OWORD *)(a1 + 16);
  v24[2] = *(_OWORD *)(a1 + 32);
  v24[3] = *(_OWORD *)(a1 + 48);
  v25 = *(_QWORD *)(a1 + 64);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v13);
  EtwTraceBeginCallback(62LL);
  v4 = KeUserModeCallback(62LL, (__int64)v24, 72LL, (__int64)&Source, (__int64)v9);
  EtwTraceEndCallback(62LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v13);
  if ( v4 >= 0 && v9[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v5 = Destination;
    v11 = Destination;
    if ( !Destination )
    {
      return v5;
    }
    v6 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v6 || (*(_DWORD *)(v6 + 84) & 1) == 0 || *(__int128 **)(v6 + 96) != &v14 )
    {
      v7 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(&v19, 0, 0x48uLL);
      RtlCopyFromUser(&v19, v7, 0x48uLL);
      v14 = v19;
      v15 = v20;
      v16 = *(_OWORD *)Address;
      v17 = *(_OWORD *)v22;
      v18 = v23;
      if ( !(unsigned int)Feature_2886182203__private_IsEnabledDeviceUsageNoInline()
        || *(_DWORD *)(a1 + 40) == v2 && *(_DWORD *)(a1 + 64) == v3 )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          ProbeForWrite(Address[0], *(int *)(a1 + 40), 1u);
          memmove((void *)Address[0], (const void *)(a1 + 72), *(int *)(a1 + 40));
        }
        if ( *(_DWORD *)(a1 + 64) )
        {
          ProbeForWrite(v22[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v22[1], (const void *)(a1 + *(int *)(a1 + 40) + 72LL), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v20 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v14) )
        {
          if ( (v15 & 0x800) != 0 )
          {
            v5 = *((_QWORD *)&v15 + 1);
          }
          v11 = v5;
        }
        *(_OWORD *)a1 = v14;
        *(_OWORD *)(a1 + 16) = v15;
        *(_OWORD *)(a1 + 32) = v16;
        *(_OWORD *)(a1 + 48) = v17;
        *(_QWORD *)(a1 + 64) = v18;
      }
      else
      {
        v5 = 0LL;
        v11 = 0LL;
      }
      return v5;
    }
  }
  return 0LL;
}
