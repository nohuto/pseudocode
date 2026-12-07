/*
 * XREFs of ndisStartMapping
 * Callers:
 *     ?ndisImmediateReadWriteSharedMemory@@YAXPEAXKPEAEKE@Z
 *     ndisImmediateReadWritePort
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisStartMapping(
        INTERFACE_TYPE a1,
        ULONG a2,
        ULONG a3,
        unsigned int a4,
        ULONG a5,
        _QWORD *a6,
        PHYSICAL_ADDRESS BusAddress)
{
  _BYTE *QuadPart; // rbx
  SIZE_T v8; // rdi
  PHYSICAL_ADDRESS v10; // rax
  PVOID v11; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+30h] [rbp-18h] BYREF

  QuadPart = (_BYTE *)BusAddress.QuadPart;
  PhysicalAddress.QuadPart = 0LL;
  BusAddress.HighPart = 0;
  v8 = a4;
  *QuadPart = 0;
  BusAddress.LowPart = a3;
  if ( a1 == InterfaceTypeUndefined )
  {
    v10 = BusAddress;
    PhysicalAddress = BusAddress;
  }
  else
  {
    if ( ((a1 - 1) & 0xFFFFFFFB) != 0 )
    {
      a1 = Isa;
    }
    if ( !HalTranslateBusAddress(a1, a2, BusAddress, &a5, &PhysicalAddress) )
    {
      return 3221225473LL;
    }
    v10 = PhysicalAddress;
  }
  if ( a5 )
  {
    *a6 = v10.LowPart;
  }
  else
  {
    v11 = MmMapIoSpaceEx(v10, v8, 0x204u);
    *a6 = v11;
    if ( !v11 )
    {
      return 3221225626LL;
    }
    *QuadPart = 1;
  }
  return 0LL;
}
