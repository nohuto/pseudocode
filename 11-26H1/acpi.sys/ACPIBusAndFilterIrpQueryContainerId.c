/*
 * XREFs of ACPIBusAndFilterIrpQueryContainerId
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIFilterIrpQueryIdCompletion
 * Callees:
 *     __security_check_cookie
 *     ACPIFreePhysicalDeviceLocationDescriptors
 *     ACPIProcessPhysicalDeviceLocation
 *     memcmp
 *     memmove
 *     memset
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryContainerId(_QWORD *a1, SIZE_T *a2, __int64 *a3)
{
  int v6; // ebx
  SIZE_T v7; // rdx
  _WORD *Pool2; // rax
  _WORD *v9; // rdi
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-29h] BYREF
  char *v12[10]; // [rsp+30h] [rbp-19h] BYREF

  memset(v12, 0, 0x48uLL);
  GuidString = 0LL;
  v6 = ACPIProcessPhysicalDeviceLocation(a3, 0LL, v12);
  if ( v6 >= 0 )
  {
    if ( !memcmp(&v12[7], &GUID_NULL, 0x10uLL) )
    {
      v6 = -1073741637;
    }
    else
    {
      v6 = RtlStringFromGUID((const GUID *const)&v12[7], &GuidString);
      if ( v6 >= 0 )
      {
        v7 = GuidString.Length + 2LL;
        *a2 = v7;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'SpcA');
        v9 = Pool2;
        if ( Pool2 )
        {
          memmove(Pool2, GuidString.Buffer, GuidString.Length);
          v9[(unsigned __int64)GuidString.Length >> 1] = 0;
          *a1 = v9;
        }
        else
        {
          v6 = -1073741670;
        }
        RtlFreeUnicodeString(&GuidString);
      }
    }
    ACPIFreePhysicalDeviceLocationDescriptors(v12);
  }
  return (unsigned int)v6;
}
