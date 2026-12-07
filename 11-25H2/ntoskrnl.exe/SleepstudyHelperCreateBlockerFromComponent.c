/*
 * XREFs of SleepstudyHelperCreateBlockerFromComponent
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 */

__int64 __fastcall SleepstudyHelperCreateBlockerFromComponent(
        __int64 a1,
        UNICODE_STRING *a2,
        struct _DEVICE_OBJECT *a3,
        unsigned int a4,
        UNICODE_STRING **a5)
{
  UNICODE_STRING **v9; // r14
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v11; // rdi
  int DeviceVerboseDescription; // ebx
  UNICODE_STRING v13; // xmm0
  unsigned int v15; // [rsp+58h] [rbp+20h] BYREF

  v15 = a4;
  if ( a1 && a2 && a3 && (v9 = a5) != 0LL )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, *(_DWORD *)(a1 + 24));
    v11 = Pool2;
    if ( Pool2 )
    {
      LODWORD(Pool2->Buffer) = 0;
      *(_QWORD *)&Pool2->Length = a1;
      v13 = *a2;
      *(_QWORD *)&Pool2[2].Length = a3;
      HIDWORD(Pool2[2].Buffer) = a4;
      Pool2[1] = v13;
      LODWORD(Pool2[2].Buffer) = 52428;
      LOBYTE(Pool2[5].Buffer) = 1;
      DeviceVerboseDescription = SshpGenerateDeviceFriendlyName(a3, &v15, *(_DWORD *)(a1 + 24), Pool2 + 3);
      if ( DeviceVerboseDescription < 0
        || (DeviceVerboseDescription = SshpGenerateDeviceVerboseDescription(
                                         a3,
                                         *(_DWORD *)(a1 + 24),
                                         (unsigned int **)&v11[4].Buffer),
            DeviceVerboseDescription < 0) )
      {
        SleepstudyHelperDestroyBlockerBuilder((__int64 *)v11);
      }
      else
      {
        *v9 = v11;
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
  return (unsigned int)DeviceVerboseDescription;
}
