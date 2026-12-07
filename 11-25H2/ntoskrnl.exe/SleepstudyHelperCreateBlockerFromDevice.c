/*
 * XREFs of SleepstudyHelperCreateBlockerFromDevice
 * Callers:
 *     SleepstudyHelper_RegisterPdoWithParentGuid
 *     SleepstudyHelper_RegisterPdoWithParentHandle
 *     SleepstudyHelper_RegisterPdoWithParentPdo
 * Callees:
 *     ExAllocatePool2
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 */

__int64 __fastcall SleepstudyHelperCreateBlockerFromDevice(
        __int64 a1,
        UNICODE_STRING *a2,
        struct _DEVICE_OBJECT *a3,
        UNICODE_STRING **a4)
{
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v9; // rdi
  UNICODE_STRING v10; // xmm0
  int DeviceFriendlyName; // ebx

  if ( a1 && a2 && a3 && a4 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, *(_DWORD *)(a1 + 24));
    v9 = Pool2;
    if ( Pool2 )
    {
      LODWORD(Pool2->Buffer) = 0;
      *(_QWORD *)&Pool2->Length = a1;
      v10 = *a2;
      *(_QWORD *)&Pool2[2].Length = a3;
      LOBYTE(Pool2[5].Buffer) = 1;
      Pool2[1] = v10;
      DeviceFriendlyName = SshpGenerateDeviceFriendlyName(a3, 0LL, *(_DWORD *)(a1 + 24), Pool2 + 3);
      if ( DeviceFriendlyName < 0
        || (DeviceFriendlyName = SshpGenerateDeviceVerboseDescription(
                                   a3,
                                   *(_DWORD *)(a1 + 24),
                                   (unsigned int **)&v9[4].Buffer),
            DeviceFriendlyName < 0) )
      {
        SleepstudyHelperDestroyBlockerBuilder((__int64 *)v9);
      }
      else
      {
        *a4 = v9;
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)DeviceFriendlyName;
}
