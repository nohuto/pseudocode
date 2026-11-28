/*
 * XREFs of ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x180281690
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800F57F0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18027F358 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x180280D98 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 */

__int64 __fastcall CLowDiskSpaceUI::s_ThreadProc(HANDLE *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_LowDisk_WorkThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( (unsigned int)CLowDiskSpaceUI::_EnterExclusive((CLowDiskSpaceUI *)this) )
  {
    CLowDiskSpaceUI::_DoStateMachine((CLowDiskSpaceUI *)this);
    ReleaseMutex(this[3]);
  }
  CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_LowDisk_WorkThread_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
