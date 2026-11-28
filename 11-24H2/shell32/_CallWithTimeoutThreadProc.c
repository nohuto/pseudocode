/*
 * XREFs of _CallWithTimeoutThreadProc @ 0x1800DB6A0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800DB768 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ @ 0x1800DB7B0 (-Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(CGetVolumeNameForVolumeMountPointParams *__hidden); // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &ShellTask_Timeout_CallwithTimeoutThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = (__int64 (__fastcall *)(CGetVolumeNameForVolumeMountPointParams *__hidden))*((_QWORD *)*a1 + 2);
  if ( v4 == CGetVolumeNameForVolumeMountPointParams::Call )
    CGetVolumeNameForVolumeMountPointParams::Call((CGetVolumeNameForVolumeMountPointParams *)a1);
  else
    v4((CGetVolumeNameForVolumeMountPointParams *)a1);
  if ( !SetEvent(a1[2]) )
    ResultFromKnownLastError();
  CReferenceCounted::Release((CReferenceCounted *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v5,
      &ShellTask_Timeout_CallwithTimeoutThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
