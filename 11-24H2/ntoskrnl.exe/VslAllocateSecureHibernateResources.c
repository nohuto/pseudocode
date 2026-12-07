/*
 * XREFs of VslAllocateSecureHibernateResources
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_CompressSecureHiberdata__private_IsEnabledDeviceUsageNoInline
 *     KeAllocateKernelHiberSwapShadowStacks
 *     memset_0
 *     PoSetHiberRange
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslAllocateSecureHibernateResources(PVOID MemoryMap, PVOID *a2, ULONG_PTR *a3)
{
  __int64 result; // rax
  int v7; // ebx
  _BYTE v8[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v9; // [rsp+38h] [rbp-90h]
  ULONG_PTR Length; // [rsp+40h] [rbp-88h]
  PVOID Address; // [rsp+48h] [rbp-80h]

  memset_0(v8, 0, 0x68uLL);
  if ( (unsigned int)Feature_Servicing_CompressSecureHiberdata__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 |= 1uLL;
  }
  result = KeAllocateKernelHiberSwapShadowStacks(1);
  if ( (int)result >= 0 )
  {
    v7 = VslpEnterIumSecureMode(2u, 37, 0, (__int64)v8);
    if ( v7 < 0 )
    {
      KeAllocateKernelHiberSwapShadowStacks(0);
    }
    else
    {
      PoSetHiberRange(MemoryMap, 0xC000u, Address, Length, 'RlsV');
      *a3 = Length;
      *a2 = Address;
    }
    return (unsigned int)v7;
  }
  return result;
}
