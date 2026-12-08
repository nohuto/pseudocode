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
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  volatile void *v10; // rbx
  __int64 v11; // rdx
  _DWORD v13[4]; // [rsp+30h] [rbp-168h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-158h] BYREF
  __int64 v15; // [rsp+48h] [rbp-150h]
  __int64 Destination; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v18; // [rsp+70h] [rbp-128h] BYREF
  __int128 v19; // [rsp+80h] [rbp-118h]
  __int128 v20; // [rsp+90h] [rbp-108h]
  __int128 v21; // [rsp+A0h] [rbp-F8h]
  __int64 v22; // [rsp+B0h] [rbp-E8h]
  __int128 v23; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v24; // [rsp+D0h] [rbp-C8h]
  volatile void *Address[2]; // [rsp+E0h] [rbp-B8h]
  volatile void *v26[2]; // [rsp+F0h] [rbp-A8h]
  __int64 v27; // [rsp+100h] [rbp-98h]
  _OWORD v28[4]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v29; // [rsp+160h] [rbp-38h]

  memset_0(&v18, 0, 0x48uLL);
  v2 = 0;
  v3 = 0;
  if ( (unsigned int)Feature_2886182203__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = *(_DWORD *)(a1 + 40);
    v3 = *(_DWORD *)(a1 + 64);
  }
  Source = 0LL;
  v13[0] = 0;
  v28[0] = *(_OWORD *)a1;
  v28[1] = *(_OWORD *)(a1 + 16);
  v28[2] = *(_OWORD *)(a1 + 32);
  v28[3] = *(_OWORD *)(a1 + 48);
  v29 = *(_QWORD *)(a1 + 64);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v17, v4);
  EtwTraceBeginCallback(62LL);
  v5 = KeUserModeCallback(62LL, (__int64)v28, 72LL, (__int64)&Source, (__int64)v13);
  EtwTraceEndCallback(62LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v17);
  if ( v5 >= 0 && v13[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v8 = Destination;
    v15 = Destination;
    if ( !Destination )
    {
      return v8;
    }
    v9 = *((_QWORD *)PtiCurrent(v7, v6) + 70);
    if ( !v9 || (*(_DWORD *)(v9 + 84) & 1) == 0 || *(__int128 **)(v9 + 96) != &v18 )
    {
      v10 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(&v23, 0, 0x48uLL);
      RtlCopyFromUser(&v23, v10, 0x48uLL);
      v18 = v23;
      v19 = v24;
      v20 = *(_OWORD *)Address;
      v21 = *(_OWORD *)v26;
      v22 = v27;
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
          ProbeForWrite(v26[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v26[1], (const void *)(a1 + *(int *)(a1 + 40) + 72LL), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v24 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v18, v11) )
        {
          if ( (v19 & 0x800) != 0 )
          {
            v8 = *((_QWORD *)&v19 + 1);
          }
          v15 = v8;
        }
        *(_OWORD *)a1 = v18;
        *(_OWORD *)(a1 + 16) = v19;
        *(_OWORD *)(a1 + 32) = v20;
        *(_OWORD *)(a1 + 48) = v21;
        *(_QWORD *)(a1 + 64) = v22;
      }
      else
      {
        v8 = 0LL;
        v15 = 0LL;
      }
      return v8;
    }
  }
  return 0LL;
}
