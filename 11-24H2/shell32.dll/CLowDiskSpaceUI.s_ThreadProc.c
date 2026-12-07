/*
 * XREFs of ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CLowDiskSpaceUI::s_ThreadProc(HANDLE *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_LowDisk_WorkThread_Start, a3, 1u, &v7);
  }
  if ( (unsigned int)CLowDiskSpaceUI::_EnterExclusive((CLowDiskSpaceUI *)this) )
  {
    CLowDiskSpaceUI::_DoStateMachine((CLowDiskSpaceUI *)this);
    ReleaseMutex(this[3]);
  }
  CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_LowDisk_WorkThread_Stop, v5, 1u, &v7);
  }
  return 0LL;
}
