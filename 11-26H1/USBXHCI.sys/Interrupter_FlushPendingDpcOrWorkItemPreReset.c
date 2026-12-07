/*
 * XREFs of Interrupter_FlushPendingDpcOrWorkItemPreReset
 * Callers:
 *     Controller_InternalReset
 * Callees:
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_ReleaseEventRingLock
 *     WPP_RECORDER_SF_d
 */

void __fastcall Interrupter_FlushPendingDpcOrWorkItemPreReset(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  __int64 v4; // rsi
  char v5; // al
  __int64 i; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // [rsp+28h] [rbp-30h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( Timeout.QuadPart = 0LL; (unsigned int)v1 < *(_DWORD *)(a1 + 92); v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(v3 + 8 * v1);
    if ( v4 )
    {
      v5 = Interrupter_AcquireEventRingLock(*(_QWORD *)(v3 + 8 * v1));
      *(_DWORD *)(v4 + 112) |= 0x10u;
      Interrupter_ReleaseEventRingLock(v4, v5);
    }
  }
  KeFlushQueuedDpcs();
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 92); i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD **)(*(_QWORD *)(a1 + 32) + 8 * i);
    if ( v7 && v7[27] )
    {
      Timeout.QuadPart = -600000000LL;
      while ( KeWaitForSingleObject(v7 + 24, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v8) = i;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v7[1] + 72LL),
            4u,
            9u,
            0x27u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            v8);
        }
      }
    }
  }
}
