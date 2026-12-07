/*
 * XREFs of ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z
 *     ?GetNCBAvailableEntries@@YAIXZ
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall GetRegisteredNCBEntries(
        struct IBackgroundTaskCapability *a1,
        struct ILockScreenApplicationManager *a2,
        const unsigned __int16 *a3,
        struct REGISTERED_NCB_ENTRY **a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  unsigned int NCBAvailableEntries; // esi
  struct REGISTERED_NCB_ENTRY *v10; // rdi
  void *v11; // rcx
  int RegisteredNCBEntriesForType; // ebx
  int v13; // eax
  struct REGISTERED_NCB_ENTRY *v16; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  NCBAvailableEntries = GetNCBAvailableEntries();
  v10 = 0LL;
  v16 = 0LL;
  a5 = 0LL;
  RegisteredNCBEntriesForType = ULongLongMult(NCBAvailableEntries, 0x28uLL, (unsigned __int64 *)&a5);
  if ( RegisteredNCBEntriesForType >= 0 )
  {
    v13 = CTCoAllocPolicy::Alloc(v11, 1, (SIZE_T)a5, (void **)&v16);
    v10 = v16;
    RegisteredNCBEntriesForType = v13;
  }
  if ( RegisteredNCBEntriesForType >= 0 )
  {
    LODWORD(a5) = 0;
    RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(
                                    1u,
                                    a1,
                                    (__int64)a2,
                                    a3,
                                    NCBAvailableEntries,
                                    (__int64)v10,
                                    (unsigned int *)&a5);
    if ( RegisteredNCBEntriesForType >= 0 )
    {
      RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(
                                      2u,
                                      a1,
                                      (__int64)a2,
                                      a3,
                                      NCBAvailableEntries,
                                      (__int64)v10,
                                      (unsigned int *)&a5);
      if ( RegisteredNCBEntriesForType >= 0 )
      {
        v16 = 0LL;
        *v5 = (unsigned int)a5;
        *a4 = v10;
      }
    }
    FreeRegisteredNCBEntries((LPVOID **)&v16, NCBAvailableEntries);
  }
  return (unsigned int)RegisteredNCBEntriesForType;
}
