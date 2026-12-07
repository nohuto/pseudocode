/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 GetNCBAvailableEntries(void)
{
  HMODULE v0; // rcx
  FARPROC ProcAddress; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = qword_1804D2C38;
  v3 = 3;
  if ( qword_1804D2C38
    || (qword_1804D2C38 = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (v0 = qword_1804D2C38) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_1804D2C40;
    if ( qword_1804D2C40 )
    {
LABEL_7:
      ProcAddress(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(v0, "InternalGetRtcSlotInformation");
    qword_1804D2C40 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_1804D2C40;
  }
  if ( ProcAddress )
  {
    goto LABEL_7;
  }
  return v3;
}
