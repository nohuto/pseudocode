/*
 * XREFs of HalpDmaCvmMakeContiguousVirtualBufferShared
 * Callers:
 *     HalpAllocateDomainCommonBufferInternal
 * Callees:
 *     HalpDmaCvmSetPageShareability
 *     MmGetPhysicalAddress
 *     MmMapIoSpaceEx
 */

void __fastcall HalpDmaCvmMakeContiguousVirtualBufferShared(unsigned __int64 a1, SIZE_T a2, _QWORD *a3, __int64 *a4)
{
  PHYSICAL_ADDRESS v4; // rbx
  unsigned __int64 v5; // rdi
  PHYSICAL_ADDRESS v6; // rsi
  unsigned __int64 v7; // r15
  void *v12; // rcx
  PHYSICAL_ADDRESS v13; // rax
  int v14; // eax
  __int64 QuadPart; // rbx
  PVOID v16; // rcx
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+58h] [rbp+10h] BYREF

  v4.QuadPart = 0LL;
  v5 = 0LL;
  v6.QuadPart = 0LL;
  v7 = (unsigned int)((a2 + 4095) >> 12);
  while ( v5 < v7 )
  {
    v12 = (void *)(a1 + (v5 << 12));
    if ( (unsigned __int64)v12 < a1 )
    {
      return;
    }
    v13 = MmGetPhysicalAddress(v12);
    if ( !v13.QuadPart )
    {
      return;
    }
    if ( v5 )
    {
      if ( v6.QuadPart + 4096 != v13.QuadPart )
      {
        return;
      }
    }
    else
    {
      v4 = v13;
    }
    ++v5;
    v6 = v13;
  }
  PhysicalAddress = v4;
  if ( v4.QuadPart )
  {
    HalpDmaCvmSetPageShareability(
      v4.QuadPart,
      ((a2 & 0xFFF) != 0) + (unsigned int)(a2 >> 12),
      1,
      (__int64 *)&PhysicalAddress);
    if ( v14 >= 0 )
    {
      QuadPart = PhysicalAddress.QuadPart;
      v16 = MmMapIoSpaceEx(PhysicalAddress, a2, 4u);
      if ( v16 )
      {
        *a3 = v16;
        *a4 = QuadPart;
      }
      else
      {
        HalpDmaCvmSetPageShareability(
          QuadPart,
          ((a2 & 0xFFF) != 0) + (unsigned int)(a2 >> 12),
          0,
          (__int64 *)&PhysicalAddress);
      }
    }
  }
}
