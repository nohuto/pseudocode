/*
 * XREFs of UninitializeSyncStatusCache @ 0x1801B8BB8
 * Callers:
 *     SHDesktopMessageLoop @ 0x1804CF580 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_180764FE4 = 1;
  if ( qword_1807618F0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_1807618F0 + 8) + 48LL))(qword_1807618F0 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1807618F0 + 16LL))(qword_1807618F0);
    qword_1807618F0 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1u, (PEVENT_DATA_DESCRIPTOR)v2);
}
