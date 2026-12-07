/*
 * XREFs of Interrupter_D0ExitPreInterruptsDisabled
 * Callers:
 *     Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled
 * Callees:
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_ReleaseEventRingLock
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Interrupter_D0ExitPreInterruptsDisabled(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  char v6; // al
  __int64 v7; // [rsp+28h] [rbp-30h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( Timeout.QuadPart = 0LL; (unsigned int)v1 < *(_DWORD *)(a1 + 92); v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(v3 + 8 * v1);
    if ( v4 && *(_QWORD *)(v4 + 216) )
    {
      v6 = Interrupter_AcquireEventRingLock(*(_QWORD *)(v3 + 8 * v1));
      *(_DWORD *)(v4 + 112) |= 2u;
      Interrupter_ReleaseEventRingLock(v4, v6);
      Timeout.QuadPart = -600000000LL;
      while ( KeWaitForSingleObject((PVOID)(v4 + 192), Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v7) = v1;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
            4u,
            9u,
            0x28u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            v7);
        }
      }
    }
  }
  return 0LL;
}
