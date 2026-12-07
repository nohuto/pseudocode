/*
 * XREFs of ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 * Callers:
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 * Callees:
 *     ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

PVOID __fastcall HmgAllocateSecureUserMemory(void **a1)
{
  HANDLE v2; // rax
  PVOID Address; // [rsp+48h] [rbp+10h] BYREF
  SIZE_T Size; // [rsp+50h] [rbp+18h] BYREF
  HANDLE SecureHandle; // [rsp+58h] [rbp+20h]

  Address = 0LL;
  Size = 4096LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &Address, 0LL, &Size, 0x3000u, 4u) >= 0 )
  {
    if ( (unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline() )
    {
      v2 = GrepSecureVirtualMemory(Address, Size, 4u);
    }
    else
    {
      v2 = MmSecureVirtualMemory(Address, Size, 4u);
    }
    SecureHandle = v2;
    *a1 = v2;
    if ( v2 )
    {
      memset(Address, 0, Size);
    }
    else
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &Address, &Size, 0x8000u);
      return 0LL;
    }
  }
  return Address;
}
