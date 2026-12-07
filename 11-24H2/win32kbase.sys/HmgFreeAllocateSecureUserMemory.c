/*
 * XREFs of ?HmgFreeAllocateSecureUserMemory@@YAXPEAX0@Z
 * Callers:
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 * Callees:
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall HmgFreeAllocateSecureUserMemory(void *a1, void *a2)
{
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+20h] BYREF

  BaseAddress = a1;
  RegionSize = 4096LL;
  Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline();
  MmUnsecureVirtualMemory(a2);
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
}
