/*
 * XREFs of PipIommuRetrieveDeviceId
 * Callers:
 *     PiIommuAllocateExtension
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IidValidateDeviceId
 *     KeBugCheckEx
 */

__int64 __fastcall PipIommuRetrieveDeviceId(ULONG_PTR BugCheckParameter2, _QWORD *a2)
{
  PVOID Pool2; // rdi
  int v5; // ebx
  int v6; // eax
  __int64 result; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF

  NumberOfBytes = 0LL;
  Pool2 = 0LL;
  if ( *(_QWORD *)(BugCheckParameter2 + 64) )
  {
    if ( (unsigned int)guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter2 + 8), 0LL, 0LL, &NumberOfBytes) == -1073741789
      && NumberOfBytes )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'dpnP');
      if ( Pool2 )
      {
        v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter2 + 8), NumberOfBytes, Pool2, 0LL);
        if ( v5 < 0 )
        {
          ExFreePoolWithTag(Pool2, 'dpnP');
          Pool2 = 0LL;
        }
        else
        {
          v6 = IidValidateDeviceId((__int64)Pool2, NumberOfBytes);
          if ( v6 < 0 )
          {
            KeBugCheckEx(0xCAu, 0x12uLL, BugCheckParameter2, (ULONG_PTR)Pool2, v6);
          }
        }
      }
      else
      {
        v5 = -1073741670;
      }
    }
    else
    {
      v5 = -1073741823;
    }
  }
  else
  {
    v5 = -1073741637;
  }
  result = (unsigned int)v5;
  *a2 = Pool2;
  return result;
}
