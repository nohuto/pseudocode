/*
 * XREFs of ??0CDwmAppHost@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_dwmAppHost__
 * Callees:
 *     <none>
 */

CDwmAppHost *__fastcall CDwmAppHost::CDwmAppHost(CDwmAppHost *this)
{
  HANDLE CurrentProcess; // rax
  _OWORD ProcessInformation[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+50h] [rbp-18h]

  dword_14001BFB8 = 1;
  qword_14001BFD0 = 0LL;
  *(_OWORD *)&hInstance = 0LL;
  g_dwmAppHost = (__int64)&CDwmAppHost::`vftable';
  qword_14001BFE8 = &CSettingsManager::`vftable';
  dword_14001BFD8 = 0;
  hWnd = 0LL;
  byte_14001C008 = 1;
  SRWLock.Ptr = 0LL;
  dword_14001C020 = 0;
  *(_QWORD *)&uExitCode = 0LL;
  byte_14001C038 = 0;
  qword_14001C040 = 0LL;
  byte_14001C048 = 0;
  dword_14001C04C = 3000;
  qword_14001C050 = 0LL;
  byte_14001C058 = 0;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  v4 = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( NtQueryInformationProcess(CurrentProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) >= 0 )
  {
    LODWORD(qword_14001BFD0) = DWORD2(v4);
  }
  return (CDwmAppHost *)&g_dwmAppHost;
}
