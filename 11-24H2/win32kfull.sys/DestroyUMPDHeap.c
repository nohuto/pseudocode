/*
 * XREFs of ?DestroyUMPDHeap@@YAXPEAU_UMPDHEAP@@@Z
 * Callers:
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?vUMPDCachedResourceCleanup@@YAXPEAU_GRETHREAD@@@Z
 * Callees:
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DestroyUMPDHeap(struct _UMPDHEAP *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  void *v3; // rcx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  if ( a1 )
  {
    if ( *((_QWORD *)a1 + 1) )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline();
      v3 = (void *)*((_QWORD *)a1 + 1);
      if ( IsEnabledDeviceUsageNoInline )
      {
        GrepUnsecureVirtualMemory((__int64)v3);
      }
      else
      {
        MmUnsecureVirtualMemory(v3);
      }
    }
    if ( *(_QWORD *)a1 )
    {
      BaseAddress = *(PVOID *)a1;
      RegionSize = 0x400000LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    }
    Win32FreePool(a1);
  }
}
