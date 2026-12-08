/*
 * XREFs of VerifierMmMapIoSpace
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmMapIoSpaceEx
 *     VfFaultsInjectResourceFailure
 *     ViTargetAddToCounter
 */

PVOID __fastcall VerifierMmMapIoSpace(PHYSICAL_ADDRESS PhysicalAddress, SIZE_T NumberOfBytes, int a3)
{
  ULONG v3; // edi
  PVOID v8; // rax
  PVOID v9; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v3 = 4;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides("MmMapIoSpace") )
  {
    return 0LL;
  }
  if ( (MmVerifierData & 0x2000000) != 0 )
  {
    if ( a3 != 1 )
    {
      v3 = 516;
      if ( a3 == 2 )
      {
        v3 = 1028;
      }
    }
    v8 = MmMapIoSpaceEx(PhysicalAddress, NumberOfBytes, v3);
  }
  else
  {
    v8 = (PVOID)((__int64 (__fastcall *)(_QWORD))guard_dispatch_icall_no_overrides)((PHYSICAL_ADDRESS)PhysicalAddress.QuadPart);
  }
  v9 = v8;
  if ( v8 )
  {
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 0xD8u, 0xE0u, NumberOfBytes);
    }
  }
  return v9;
}
