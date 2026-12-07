/*
 * XREFs of ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CLibraryAddLocationTask::s_LibraryAddLocation(
        CLibraryAddLocationTask *lpThreadParameter,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Library_AddLocationThread_Start,
      a3,
      1u,
      &v7);
  }
  CLibraryAddLocationTask::_LibraryAddLocation(lpThreadParameter, a2);
  if ( lpThreadParameter )
  {
    CLibraryAddLocationTask::`scalar deleting destructor'(lpThreadParameter);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_Library_AddLocationThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
