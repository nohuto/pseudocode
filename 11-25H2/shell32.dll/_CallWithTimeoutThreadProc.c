/*
 * XREFs of _CallWithTimeoutThreadProc
 * Callers:
 *     <none>
 * Callees:
 *     ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ
 *     ?Release@CReferenceCounted@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     ResultFromKnownLastError
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *lpThreadParameter, __int64 a2, __int64 a3)
{
  signed int (__fastcall *v4)(CGetVolumeNameForVolumeMountPointParams *); // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Timeout_CallwithTimeoutThread_Start,
      a3,
      1u,
      &v8);
  }
  v4 = (signed int (__fastcall *)(CGetVolumeNameForVolumeMountPointParams *))*((_QWORD *)*lpThreadParameter + 2);
  if ( v4 == CGetVolumeNameForVolumeMountPointParams::Call )
  {
    CGetVolumeNameForVolumeMountPointParams::Call((CGetVolumeNameForVolumeMountPointParams *)lpThreadParameter);
  }
  else
  {
    ((void (__fastcall *)(HANDLE *, __int64, __int64))v4)(lpThreadParameter, a2, a3);
  }
  if ( !SetEvent(lpThreadParameter[2]) )
  {
    ResultFromKnownLastError();
  }
  CReferenceCounted::Release((CReferenceCounted *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v5, &ShellTask_Timeout_CallwithTimeoutThread_Stop, v6, 1u, &v8);
  }
  return 0LL;
}
