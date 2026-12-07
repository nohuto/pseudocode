/*
 * XREFs of ACPIAsyncAcquireGlobalLock
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 *     GlobalLockEventHandler
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall ACPIAsyncAcquireGlobalLock(__int64 a1)
{
  KIRQL v2; // di
  volatile signed __int32 *v3; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // edx
  char *i; // rsi
  char *v8; // rcx
  void **v9; // rdx
  char v10[4]; // [rsp+30h] [rbp-18h]
  char v11[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xAu,
      (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
      a1);
  }
  if ( a1 == *((_QWORD *)AcpiInformation + 9) )
  {
    ++*((_DWORD *)AcpiInformation + 20);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = *((_DWORD *)AcpiInformation + 20);
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0xBu,
        (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
        a1,
        *(_DWORD *)v10);
    }
    return 0LL;
  }
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AcpiInformation + 8);
  if ( *((_UNKNOWN **)AcpiInformation + 6) == (_UNKNOWN *)((char *)AcpiInformation + 48) )
  {
    if ( *((_BYTE *)AcpiInformation + 84) )
    {
      goto LABEL_9;
    }
    v3 = (volatile signed __int32 *)*((_QWORD *)AcpiInformation + 5);
    v4 = *v3;
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3, v4 | ((v4 & 2 | 4u) >> 1), v4);
    }
    while ( v4 != v5 );
    if ( (v4 & 2) == 0 )
    {
LABEL_9:
      *((_QWORD *)AcpiInformation + 9) = a1;
      *((_DWORD *)AcpiInformation + 20) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          3u,
          0xCu,
          (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
          a1);
      }
      return 0LL;
    }
  }
  for ( i = (char *)*((_QWORD *)AcpiInformation + 6); ; i = *(char **)i )
  {
    if ( i == (char *)AcpiInformation + 48 )
    {
      *(_WORD *)(a1 + 10) = 1;
      v8 = (char *)AcpiInformation + 48;
      v9 = (void **)*((_QWORD *)AcpiInformation + 7);
      if ( *v9 != (char *)AcpiInformation + 48 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 24) = v9;
      *(_QWORD *)(a1 + 16) = v8;
      *v9 = (void *)(a1 + 16);
      *((_QWORD *)v8 + 1) = a1 + 16;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          3u,
          0xEu,
          (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
          a1);
      }
      goto LABEL_17;
    }
    if ( i - 16 == (char *)a1 )
    {
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = *(unsigned __int16 *)(a1 + 10);
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0xDu,
      (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
      a1,
      *(_DWORD *)v11);
  }
  ++*((_WORD *)i - 3);
LABEL_17:
  KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v2);
  return 259LL;
}
