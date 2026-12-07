/*
 * XREFs of TppTimerQueueExpiration
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockExclusive
 *     TppETWTimerExpirationBegin
 *     TppETWTimerExpirationEnd
 *     TppETWTimerSetNtTimer
 *     TppPHExtractMin
 *     TppRaiseInvalidParameter
 *     TppSingleTimerExpiration
 *     ZwAssociateWaitCompletionPacket
 *     ZwSetTimer2
 */

NTSTATUS __fastcall TppTimerQueueExpiration(__int64 a1, __int64 a2, _RTL_SRWLOCK *a3, __int64 a4)
{
  unsigned __int8 v5; // r12
  __int64 v6; // rax
  signed __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  _BYTE *v9; // r14
  _DWORD *SharedData; // rcx
  _BYTE *v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // r11
  __int64 v16; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // r8
  _QWORD *v21; // r11
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int128 *v24; // rdi
  _RTL_SRWLOCK *v25; // rcx
  _DWORD *v26; // rcx
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rdi
  signed __int64 v30; // rcx
  __int64 v31; // rbp
  _BYTE *v32; // rcx
  __int128 v33; // [rsp+40h] [rbp-68h] BYREF
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp-58h] BYREF
  _T2_SET_PARAMETERS_V0 Parameters; // [rsp+58h] [rbp-50h] BYREF

  DueTime.QuadPart = 0LL;
  v33 = 0LL;
  *(_QWORD *)&Parameters.Version = 0LL;
  Parameters.NoWakeTolerance = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    v5 = 1;
    v6 = 1LL;
    v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    v5 = 0;
    v6 = 16LL;
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
  }
  v8 = (unsigned __int64)&a3[v6];
  if ( !a1 || *(_DWORD *)(a1 + 72) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    *(_DWORD *)(a1 + 72) = 3;
  }
  v9 = (_BYTE *)(&SharedUserData + 902);
  *((_QWORD *)&v33 + 1) = &v33;
  *(_QWORD *)&v33 = &v33;
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v11 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v11 )
  {
    TppETWTimerExpirationBegin(v8);
  }
  RtlAcquireSRWLockExclusive(a3);
  while ( 1 )
  {
    v12 = *(_QWORD *)(v8 + 8);
    if ( !v12 || *(_QWORD *)(v12 + 40) > v7 )
    {
      break;
    }
    *(_QWORD *)(v12 + 32) = 0LL;
    TppPHExtractMin((__int64 *)(v8 + 8));
    v13 = *(_QWORD *)(v8 + 16);
    v14 = (__int64 *)(v8 + 16);
    v15 = (_QWORD *)(v12 - 40);
    if ( v12 - 40 != v13 )
    {
      v16 = *v15;
      if ( *(_QWORD **)(*v15 + 8LL) != v15 )
      {
        goto LABEL_19;
      }
      v17 = (_QWORD *)v15[1];
      if ( (_QWORD *)*v17 != v15
        || (*v17 = v16,
            *(_QWORD *)(v16 + 8) = v17,
            v18 = v15 + 2,
            v15[1] = v15,
            *v15 = v15,
            v19 = v15[2],
            v20 = (_QWORD *)*v14,
            *(_QWORD **)(v19 + 8) != v15 + 2) )
      {
LABEL_19:
        __fastfail(3u);
      }
      v20[1] = v18;
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      *v18 = v20;
      v13 = v12 - 40;
      *v14 = (__int64)v15;
    }
    *(_QWORD *)(v13 + 32) = 0LL;
    TppPHExtractMin(v14);
    *(_BYTE *)(v12 + 64) = 0;
    v22 = (_QWORD *)*((_QWORD *)&v33 + 1);
    if ( **((__int128 ***)&v33 + 1) != &v33 )
    {
      goto LABEL_19;
    }
    v21[1] = *((_QWORD *)&v33 + 1);
    *v21 = &v33;
    *v22 = v21;
    *((_QWORD *)&v33 + 1) = v21;
  }
  v23 = *(_QWORD *)(v8 + 16);
  if ( v23 )
  {
    v28 = *(_QWORD *)(v12 + 32);
    v29 = v7 - v28;
    v30 = *(_QWORD *)(v23 + 32) - v28;
    *(_QWORD *)v8 = v28;
    v31 = v30 / 10000;
    *(_DWORD *)(v8 + 112) = v30 / 10000;
    Parameters.NoWakeTolerance = 10000LL * (unsigned int)(v30 / 10000);
    if ( v5 )
    {
      v29 = v28;
    }
    DueTime.QuadPart = v29;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v32 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v32 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v32 )
    {
      TppETWTimerSetNtTimer(v8, v29, v31);
    }
    ZwSetTimer2(*(HANDLE *)(v8 + 24), &DueTime, 0LL, &Parameters);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
  }
  RtlReleaseSRWLockExclusive(a3);
  v24 = (__int128 *)v33;
  while ( v24 != &v33 )
  {
    v25 = (_RTL_SRWLOCK *)v24 - 31;
    v24 = *(__int128 **)v24;
    TppSingleTimerExpiration(v25, a3, v5);
  }
  v26 = NtCurrentPeb()->SharedData;
  if ( v26 && *v26 )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v9 )
  {
    TppETWTimerExpirationEnd(v8);
  }
  return ZwAssociateWaitCompletionPacket(
           *(HANDLE *)(v8 + 32),
           a3[-6].Ptr,
           *(HANDLE *)(v8 + 24),
           (PVOID)(v8 + 40),
           a3,
           0,
           v5,
           0LL);
}
