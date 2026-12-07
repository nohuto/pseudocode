/*
 * XREFs of ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 * Callers:
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 * Callees:
 *     ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 *     memset
 */

PVOID __fastcall HmgAllocateSecureUserMemory(void **a1)
{
  HANDLE v2; // rax
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  size_t Size; // [rsp+50h] [rbp+18h] BYREF
  HANDLE SecureHandle; // [rsp+58h] [rbp+20h]

  BaseAddress = 0LL;
  Size = 4096LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &Size, 0x3000u, 4u) >= 0 )
  {
    v2 = GrepSecureVirtualMemory(BaseAddress, Size, 4u);
    *a1 = v2;
    SecureHandle = v2;
    if ( v2 )
    {
      memset(BaseAddress, 0, Size);
    }
    else
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &Size, 0x8000u);
      return 0LL;
    }
  }
  return BaseAddress;
}
