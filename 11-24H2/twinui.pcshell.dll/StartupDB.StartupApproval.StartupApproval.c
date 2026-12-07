/*
 * XREFs of ??0StartupApproval@StartupDB@@QEAA@XZ
 * Callers:
 *     ?IsStartupAppEnabled@StartupAppMonitor@@CA_NPEAUHKEY__@@PEBG1@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

StartupDB::StartupApproval *__fastcall StartupDB::StartupApproval::StartupApproval(StartupDB::StartupApproval *this)
{
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v4; // [rsp+138h] [rbp-20h]

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) && (v4 & 0x40) != 0
    || (unsigned int)SHWindowsPolicy((__int64)&POLID_EnableAllStartupApplications) )
  {
    *((_DWORD *)this + 2) = 1;
  }
  return this;
}
