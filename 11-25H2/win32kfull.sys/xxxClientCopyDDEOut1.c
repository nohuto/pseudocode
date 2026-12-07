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
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rcx
  volatile void *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _DWORD v15[4]; // [rsp+30h] [rbp-168h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-158h] BYREF
  __int64 v17; // [rsp+48h] [rbp-150h]
  __int64 Destination; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v20; // [rsp+70h] [rbp-128h] BYREF
  __int128 v21; // [rsp+80h] [rbp-118h]
  __int128 v22; // [rsp+90h] [rbp-108h]
  __int128 v23; // [rsp+A0h] [rbp-F8h]
  __int64 v24; // [rsp+B0h] [rbp-E8h]
  __int128 v25; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+D0h] [rbp-C8h]
  volatile void *Address[2]; // [rsp+E0h] [rbp-B8h]
  volatile void *v28[2]; // [rsp+F0h] [rbp-A8h]
  __int64 v29; // [rsp+100h] [rbp-98h]
  _OWORD v30[4]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v31; // [rsp+160h] [rbp-38h]

  memset_0(&v20, 0, 0x48uLL);
  v2 = 0;
  v3 = 0;
  if ( (unsigned int)Feature_2886182203__private_IsEnabledDeviceUsageNoInline(v5, v4) )
  {
    v2 = *(_DWORD *)(a1 + 40);
    v3 = *(_DWORD *)(a1 + 64);
  }
  Source = 0LL;
  v15[0] = 0;
  v30[0] = *(_OWORD *)a1;
  v30[1] = *(_OWORD *)(a1 + 16);
  v30[2] = *(_OWORD *)(a1 + 32);
  v30[3] = *(_OWORD *)(a1 + 48);
  v31 = *(_QWORD *)(a1 + 64);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v19, v6);
  EtwTraceBeginCallback(62LL);
  v7 = KeUserModeCallback(62LL, (__int64)v30, 72LL, (__int64)&Source, (__int64)v15);
  EtwTraceEndCallback(62LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v19);
  if ( v7 >= 0 && v15[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v8 = Destination;
    v17 = Destination;
    if ( !Destination )
    {
      return v8;
    }
    v9 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v9 || (*(_DWORD *)(v9 + 84) & 1) == 0 || *(__int128 **)(v9 + 96) != &v20 )
    {
      v10 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(&v25, 0, 0x48uLL);
      RtlCopyFromUser(&v25, v10, 0x48uLL);
      v20 = v25;
      v21 = v26;
      v22 = *(_OWORD *)Address;
      v23 = *(_OWORD *)v28;
      v24 = v29;
      if ( !(unsigned int)Feature_2886182203__private_IsEnabledDeviceUsageNoInline(v12, v11)
        || *(_DWORD *)(a1 + 40) == v2 && *(_DWORD *)(a1 + 64) == v3 )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          ProbeForWrite(Address[0], *(int *)(a1 + 40), 1u);
          memmove((void *)Address[0], (const void *)(a1 + 72), *(int *)(a1 + 40));
        }
        if ( *(_DWORD *)(a1 + 64) )
        {
          ProbeForWrite(v28[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v28[1], (const void *)(a1 + *(int *)(a1 + 40) + 72LL), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v26 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v20, v13) )
        {
          if ( (v21 & 0x800) != 0 )
          {
            v8 = *((_QWORD *)&v21 + 1);
          }
          v17 = v8;
        }
        *(_OWORD *)a1 = v20;
        *(_OWORD *)(a1 + 16) = v21;
        *(_OWORD *)(a1 + 32) = v22;
        *(_OWORD *)(a1 + 48) = v23;
        *(_QWORD *)(a1 + 64) = v24;
      }
      else
      {
        v8 = 0LL;
        v17 = 0LL;
      }
      return v8;
    }
  }
  return 0LL;
}
