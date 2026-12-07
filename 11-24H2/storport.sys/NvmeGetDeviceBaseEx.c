/*
 * XREFs of NvmeGetDeviceBaseEx
 * Callers:
 *     NvmeControllerEssentialInitialize
 *     StorPortGetDeviceBase
 * Callees:
 *     RaidAllocateAddressMapping
 *     RaidTranslateResourceListAddress
 *     WPP_SF_is
 */

PHYSICAL_ADDRESS __fastcall NvmeGetDeviceBaseEx(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        SIZE_T NumberOfBytes,
        char a6)
{
  SIZE_T v6; // rsi
  __int64 v10; // r8
  const char *v11; // rax
  PVOID v12; // rax
  PVOID v13; // rdi
  int v15; // [rsp+28h] [rbp-30h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+60h] [rbp+8h] BYREF

  v6 = (unsigned int)NumberOfBytes;
  PhysicalAddress.QuadPart = 0LL;
  if ( (int)RaidTranslateResourceListAddress(
              (_QWORD *)(*(_QWORD *)(a1 + 584) + 88LL),
              a2,
              a3,
              a4,
              NumberOfBytes,
              v15,
              &PhysicalAddress) < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v11 = "Io";
      if ( !a6 )
      {
        v11 = "Memory";
      }
      WPP_SF_is(WPP_GLOBAL_Control->Logger, 0x1Cu, v10, a4, v11);
    }
    return 0LL;
  }
  if ( a6 )
  {
    return (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart;
  }
  v12 = MmMapIoSpaceEx(PhysicalAddress, v6, 0x204u);
  v13 = v12;
  if ( v12 && (int)RaidAllocateAddressMapping((_QWORD *)(a1 + 1400), a4, (__int64)v12, v6, a3, *(void **)(a1 + 8)) < 0 )
  {
    return 0LL;
  }
  return (PHYSICAL_ADDRESS)v13;
}
