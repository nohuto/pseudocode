/*
 * XREFs of PopInitPlatformSettings
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     PopAcquirePolicyLock
 *     PopAdaptiveStandbyInitialize
 *     PopLogSleepDisabled
 *     PopReleasePolicyLock
 *     ZwQuerySystemInformation
 */

__int64 PopInitPlatformSettings()
{
  _BYTE *v0; // rdi
  bool v1; // si
  NTSTATUS v2; // ebx
  _DWORD *Pool2; // rax
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  int v7; // eax
  __int64 v8; // rcx
  ULONG ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  _DWORD SystemInformation[6]; // [rsp+38h] [rbp-28h] BYREF

  SystemInformation[4] = 0;
  PopAcquirePolicyLock();
  v0 = 0LL;
  SystemInformation[0] = 1094930505;
  SystemInformation[3] = 0;
  ReturnLength = 0;
  v1 = 0;
  SystemInformation[2] = 1346584902;
  SystemInformation[1] = 1;
  v2 = ZwQuerySystemInformation(SystemFirmwareTableInformation, SystemInformation, 0x14u, &ReturnLength);
  if ( v2 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, ' meM');
    v0 = Pool2;
    if ( !Pool2 )
    {
      v2 = STATUS_INSUFFICIENT_RESOURCES;
      PopReleasePolicyLock();
      goto LABEL_4;
    }
    *Pool2 = 1094930505;
    Pool2[1] = 1;
    Pool2[2] = 1346584902;
    Pool2[3] = ReturnLength - 16;
    v2 = ZwQuerySystemInformation(SystemFirmwareTableInformation, Pool2, ReturnLength, &ReturnLength);
    if ( v2 >= 0 )
    {
      if ( v0[24] >= 3u )
      {
        PopFirmwarePlatformRole = (unsigned __int8)v0[61];
      }
      if ( (unsigned __int8)guard_dispatch_icall_no_overrides(v4) )
      {
        PopPlatformAoAc = 1;
      }
      if ( PopPlatformRoleOverride != -1 )
      {
        PopFirmwarePlatformRole = PopPlatformRoleOverride;
      }
      if ( PopPlatformAoAcOverride != -1 )
      {
        PopPlatformAoAc = PopPlatformAoAcOverride != 0;
      }
      if ( (HvlpFlags & 2) != 0 )
      {
        v5 = (HvlpEnlightenments & 0x10000) != 0 ? 16 : 31;
        if ( (HvlpRootFlags & 0x400) != 0 )
        {
          LOBYTE(v5) = 31;
          if ( (HvlEnlightenments & 0x20000000) != 0 )
          {
            LOBYTE(v5) = 23;
          }
        }
        PopLogSleepDisabled(18, v5, 0LL, 0LL);
      }
      v6 = PopPlatformAoAc;
      if ( PopPlatformAoAc )
      {
        if ( !InitSafeBootMode && !InitIsWinPEMode && !PopModernStandbyDisabled )
        {
          goto LABEL_26;
        }
      }
      else
      {
        PopLogSleepDisabled(19, 32, 0LL, 0LL);
      }
      v6 = 0;
      PopPlatformAoAc = 0;
LABEL_26:
      PopPlatformAoAcCapabilityInitialized = 1;
      if ( !v6 )
      {
        KiForceIdleDisabled = 1;
      }
      v7 = PopFirmwarePlatformRole;
      if ( (unsigned int)PopFirmwarePlatformRole > 8 )
      {
        v7 = 0;
        PopFirmwarePlatformRole = 0;
      }
      v1 = qword_140E679D0 != 0;
      PopPlatformRole = v7;
      v2 = 0;
      PopReleasePolicyLock();
      goto LABEL_32;
    }
  }
  PopReleasePolicyLock();
  if ( v2 < 0 )
  {
LABEL_4:
    KeBugCheckEx(0xA0u, 0xEuLL, v2, 0LL, 0LL);
  }
LABEL_32:
  if ( v1 )
  {
    LOBYTE(v8) = PopPlatformAoAc;
    guard_dispatch_icall_no_overrides(v8);
  }
  PopAdaptiveStandbyInitialize();
  if ( v0 )
  {
    ExFreePoolWithTag(v0, ' meM');
  }
  return (unsigned int)v2;
}
