/*
 * XREFs of IopLiveDumpDiscardVirtualAddressRange
 * Callers:
 *     IopLiveDumpAddProcessFilter
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateIptBuffers
 * Callees:
 *     MmGetPhysicalAddress
 *     MmIsAddressValidEx
 *     RtlClearBitsEx
 */

void __fastcall IopLiveDumpDiscardVirtualAddressRange(__int64 a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  unsigned __int64 i; // rdi
  PHYSICAL_ADDRESS v6; // rax

  if ( a3 )
  {
    v3 = a2;
    if ( a2 )
    {
      for ( i = (a3 >> 12) + ((a3 & 0xFFF) != 0); i; --i )
      {
        if ( MmIsAddressValidEx((__int64)v3) )
        {
          v6.QuadPart = (unsigned __int64)MmGetPhysicalAddress(v3).QuadPart >> 12;
          if ( v6.QuadPart < *(_QWORD *)(a1 + 576) )
          {
            RtlClearBitsEx((_RTL_BITMAP_EX *)(a1 + 576), v6.QuadPart, 1uLL);
          }
        }
        v3 += 4096;
      }
    }
  }
}
