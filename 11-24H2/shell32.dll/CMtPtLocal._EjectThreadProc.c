/*
 * XREFs of ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GEjectParams@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMtPtLocal::_EjectThreadProc(CMountPoint **lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_MountPointLocal_EjectThread_Start,
      a3,
      1u,
      &v7);
  }
  (*(void (__fastcall **)(CMountPoint *, CMountPoint *, __int64))(*(_QWORD *)*lpThreadParameter + 264LL))(
    *lpThreadParameter,
    lpThreadParameter[1],
    a3);
  EjectParams::`scalar deleting destructor'(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v4, &ShellTask_MountPointLocal_EjectThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
