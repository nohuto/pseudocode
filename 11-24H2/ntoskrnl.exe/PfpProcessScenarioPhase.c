/*
 * XREFs of PfpProcessScenarioPhase
 * Callers:
 *     PfSetSuperfetchInformation
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     __security_check_cookie
 *     ObfDereferenceObjectWithTag
 *     PfPowerActionNotify
 *     PfpPartitionIterate
 *     PfpPartitionIterateAndCheckCanAnyDoAccessLogging
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxScenarioSet
 *     PsGetCurrentProcessSessionId
 *     PsGetNextSession
 *     RtlGetActiveConsoleId
 */

__int64 __fastcall PfpProcessScenarioPhase(__int64 a1, char a2)
{
  unsigned int v2; // edi
  int v4; // r9d
  unsigned __int64 v5; // r8
  bool v6; // r10
  char v7; // dl
  unsigned __int64 v8; // r8
  int v10; // ecx
  ULONG ActiveConsoleId; // ebx
  __int64 v12; // r9
  int v13; // r8d
  int v14; // ecx
  int v15; // edx
  ULONG v16; // ebx
  int v17; // r14d
  _QWORD *NextSession; // rax
  __int128 v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+30h] [rbp-10h]

  v2 = 0;
  v20 = 0;
  v19 = 0LL;
  if ( *(_DWORD *)a1 != 4 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = *(_DWORD *)(a1 + 4);
  if ( (unsigned int)(v4 - 1) > 4 )
  {
    return (unsigned int)-1073741701;
  }
  v5 = *(unsigned int *)(a1 + 16);
  v6 = (v5 & 1) != 0;
  if ( v4 == 1 || v4 == 2 )
  {
    goto LABEL_8;
  }
  if ( v4 != 3 )
  {
    if ( v4 != 4 )
    {
      if ( v4 == 5 )
      {
LABEL_8:
        if ( a2 )
        {
          return (unsigned int)-1073741790;
        }
        else
        {
          v7 = v6 | 4;
          v8 = v5 >> 1;
          if ( v4 != 5 )
          {
            v7 = v6;
          }
          PfPowerActionNotify(*(_DWORD *)(a1 + 8), v7, v8);
        }
        return v2;
      }
      return (unsigned int)-1073741811;
    }
    v10 = *(_DWORD *)(a1 + 8);
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        ActiveConsoleId = RtlGetActiveConsoleId();
        if ( (unsigned int)PsGetCurrentProcessSessionId() == ActiveConsoleId )
        {
          PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67190, 4, 0, 0LL);
          HIDWORD(v19) = dword_140E671C4;
          LODWORD(v19) = 5;
          *(_QWORD *)((char *)&v19 + 4) = 0x300000002LL;
          v20 = 1;
          PfpPartitionIterate((__int64)PfpLogScenarioEventCallback, 1, (__int64)&v19);
        }
      }
      return v2;
    }
    v12 = 0LL;
    v13 = 4;
LABEL_31:
    v15 = 0;
LABEL_32:
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67190, v15, v13, v12);
    return v2;
  }
  v14 = *(_DWORD *)(a1 + 8);
  if ( v14 )
  {
    if ( v14 != 1 || dword_140E671C0 != 3 )
    {
      return v2;
    }
    PfpScenCtxPrefetchWait((ULONG_PTR)&qword_140E67190, 3, 0x1388u);
    HIDWORD(v19) = dword_140E671C4;
    *(_QWORD *)&v19 = 3LL;
    DWORD2(v19) = 0;
    v20 = 0;
    PfpPartitionIterate((__int64)PfpLogScenarioEventCallback, 0, (__int64)&v19);
    v12 = 0LL;
    v15 = 3;
    v13 = 0;
    goto LABEL_32;
  }
  v16 = RtlGetActiveConsoleId();
  if ( (unsigned int)PsGetCurrentProcessSessionId() == v16
    && (unsigned int)PfpPartitionIterateAndCheckCanAnyDoAccessLogging() )
  {
    v17 = 0;
    NextSession = 0LL;
    while ( 1 )
    {
      NextSession = PsGetNextSession(NextSession);
      if ( !NextSession )
      {
        break;
      }
      if ( (unsigned int)++v17 >= 3 )
      {
        ObfDereferenceObjectWithTag(NextSession, 'yQsP');
        v12 = *(_QWORD *)(a1 + 24);
        v13 = 3;
        goto LABEL_31;
      }
    }
  }
  return v2;
}
