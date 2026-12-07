/*
 * XREFs of PerformNativeMethodCall
 * Callers:
 *     ParseCall
 * Callees:
 *     _guard_dispatch_icall
 *     ConvertNtStatusToAMLIStatus
 */

__int64 __fastcall PerformNativeMethodCall(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h]
  __int128 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-10h]

  v3 = *(_QWORD *)(a3 + 48);
  LODWORD(v11) = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 96);
  }
  else
  {
    v5 = 0LL;
  }
  if ( ghNativeMethodEvalObject )
  {
    v11 = 0LL;
    *((_QWORD *)&v8 + 1) = a3 + 72;
    *(_QWORD *)&v8 = a1;
    v9 = 0LL;
    v10 = 0LL;
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        *(_QWORD *)&v9 = *(_QWORD *)(a3 + 392);
      }
      else if ( a1 == 2 )
      {
        *(_QWORD *)&v9 = *(_QWORD *)(a3 + 392);
      }
    }
    else
    {
      *(_QWORD *)&v10 = a2;
      *(_QWORD *)&v9 = v3 + 120;
      *((_QWORD *)&v9 + 1) = *(_QWORD *)(a2 + 72) + 120LL;
      HIDWORD(v10) = *(_DWORD *)(a3 + 60);
      v11 = *(_QWORD *)(a3 + 64);
      if ( *(_BYTE *)(v5 + 192) )
      {
        DWORD2(v10) = 1;
      }
    }
    v6 = ((__int64 (__fastcall *)(__int128 *))ghNativeMethodEvalObject)(&v8);
  }
  else
  {
    v6 = -1073741823;
  }
  return ConvertNtStatusToAMLIStatus(v6);
}
