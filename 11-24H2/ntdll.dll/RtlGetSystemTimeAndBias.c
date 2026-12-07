/*
 * XREFs of RtlGetSystemTimeAndBias
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

KSYSTEM_TIME *RtlGetSystemTimeAndBias(
        KSYSTEM_TIME *__return_ptr retstr,
        KSYSTEM_TIME *TimeZoneBias,
        PLARGE_INTEGER TimeZoneBiasEffectiveStart,
        PLARGE_INTEGER TimeZoneBiasEffectiveEnd)
{
  _DWORD *SharedData; // r9
  LARGE_INTEGER *v6; // rsi
  int *p_HighPart; // rbx
  __int64 v8; // rax
  LARGE_INTEGER *v9; // r14
  int v10; // edi
  unsigned int High1Time; // edx
  unsigned int j; // r9d
  LARGE_INTEGER *v14; // r9
  __int64 i; // [rsp+30h] [rbp+8h]

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v14 = (LARGE_INTEGER *)NtCurrentPeb()->SharedData;
    p_HighPart = &v14[73].HighPart;
    v8 = (__int64)&v14[74];
    v6 = v14 + 76;
    v9 = v14 + 77;
  }
  else
  {
    v6 = (LARGE_INTEGER *)(&SharedUserData + 968);
    p_HighPart = (_DWORD *)(&SharedUserData + 604);
    v8 = 2147352608LL;
    v9 = (LARGE_INTEGER *)(&SharedUserData + 976);
  }
  while ( 1 )
  {
    v10 = *p_HighPart;
    if ( (*p_HighPart & 1) == 0 )
    {
      for ( i = *(_QWORD *)v8; HIDWORD(*(_QWORD *)v8) != *(_DWORD *)(v8 + 8); i = *(_QWORD *)v8 )
      {
        _mm_pause();
      }
      *(_QWORD *)&retstr->LowPart = i;
      if ( TimeZoneBias )
      {
        *(LARGE_INTEGER *)&TimeZoneBias->LowPart = *v6;
      }
      if ( TimeZoneBiasEffectiveStart )
      {
        *TimeZoneBiasEffectiveStart = *v9;
      }
      High1Time = SharedUserData.SystemTime.High1Time;
      for ( j = SharedUserData.SystemTime.LowPart;
            SharedUserData.SystemTime.High1Time != SharedUserData.SystemTime.High2Time;
            j = SharedUserData.SystemTime.LowPart )
      {
        _mm_pause();
        High1Time = SharedUserData.SystemTime.High1Time;
      }
      if ( v10 == *p_HighPart )
      {
        break;
      }
    }
    _mm_pause();
  }
  return (KSYSTEM_TIME *)(j | ((unsigned __int64)High1Time << 32));
}
