/*
 * XREFs of UninitializeSyncStatusCache @ 0x1801BEA00
 * Callers:
 *     SHDesktopMessageLoop @ 0x1804C39A0 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_180749C18 = 1;
  if ( qword_180746770 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180746770 + 8) + 48LL))(qword_180746770 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180746770 + 16LL))(qword_180746770);
    qword_180746770 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v0, &Shell32_SyncIntegration_Manager_Release, v1, 1u, (PEVENT_DATA_DESCRIPTOR)v2);
}
