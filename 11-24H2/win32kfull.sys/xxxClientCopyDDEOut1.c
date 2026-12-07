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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  volatile void *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _DWORD v17[4]; // [rsp+30h] [rbp-168h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-158h] BYREF
  __int64 v19; // [rsp+48h] [rbp-150h]
  __int64 Destination; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v22; // [rsp+70h] [rbp-128h] BYREF
  __int128 v23; // [rsp+80h] [rbp-118h]
  __int128 v24; // [rsp+90h] [rbp-108h]
  __int128 v25; // [rsp+A0h] [rbp-F8h]
  __int64 v26; // [rsp+B0h] [rbp-E8h]
  __int128 v27; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-C8h]
  volatile void *Address[2]; // [rsp+E0h] [rbp-B8h]
  volatile void *v30[2]; // [rsp+F0h] [rbp-A8h]
  __int64 v31; // [rsp+100h] [rbp-98h]
  _OWORD v32[4]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v33; // [rsp+160h] [rbp-38h]

  memset_0(&v22, 0, 0x48uLL);
  v2 = 0;
  v3 = 0;
  if ( (unsigned int)Feature_2886182203__private_IsEnabledDeviceUsageNoInline(v5, v4) )
  {
    v2 = *(_DWORD *)(a1 + 40);
    v3 = *(_DWORD *)(a1 + 64);
  }
  Source = 0LL;
  v17[0] = 0;
  v32[0] = *(_OWORD *)a1;
  v32[1] = *(_OWORD *)(a1 + 16);
  v32[2] = *(_OWORD *)(a1 + 32);
  v32[3] = *(_OWORD *)(a1 + 48);
  v33 = *(_QWORD *)(a1 + 64);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v21, v6);
  EtwTraceBeginCallback(62LL);
  v7 = KeUserModeCallback(62LL, (__int64)v32, 72LL, (__int64)&Source, (__int64)v17);
  EtwTraceEndCallback(62LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v21);
  if ( v7 >= 0 && v17[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v10 = Destination;
    v19 = Destination;
    if ( !Destination )
    {
      return v10;
    }
    v11 = *((_QWORD *)PtiCurrent(v9, v8) + 70);
    if ( !v11 || (*(_DWORD *)(v11 + 84) & 1) == 0 || *(__int128 **)(v11 + 96) != &v22 )
    {
      v12 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(&v27, 0, 0x48uLL);
      RtlCopyFromUser(&v27, v12, 0x48uLL);
      v22 = v27;
      v23 = v28;
      v24 = *(_OWORD *)Address;
      v25 = *(_OWORD *)v30;
      v26 = v31;
      if ( !(unsigned int)Feature_2886182203__private_IsEnabledDeviceUsageNoInline(v14, v13)
        || *(_DWORD *)(a1 + 40) == v2 && *(_DWORD *)(a1 + 64) == v3 )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          ProbeForWrite(Address[0], *(int *)(a1 + 40), 1u);
          memmove((void *)Address[0], (const void *)(a1 + 72), *(int *)(a1 + 40));
        }
        if ( *(_DWORD *)(a1 + 64) )
        {
          ProbeForWrite(v30[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v30[1], (const void *)(a1 + *(int *)(a1 + 40) + 72LL), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v28 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v22, v15) )
        {
          if ( (v23 & 0x800) != 0 )
          {
            v10 = *((_QWORD *)&v23 + 1);
          }
          v19 = v10;
        }
        *(_OWORD *)a1 = v22;
        *(_OWORD *)(a1 + 16) = v23;
        *(_OWORD *)(a1 + 32) = v24;
        *(_OWORD *)(a1 + 48) = v25;
        *(_QWORD *)(a1 + 64) = v26;
      }
      else
      {
        v10 = 0LL;
        v19 = 0LL;
      }
      return v10;
    }
  }
  return 0LL;
}
