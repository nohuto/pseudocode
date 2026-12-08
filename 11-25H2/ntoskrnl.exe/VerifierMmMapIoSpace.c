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

__int64 __fastcall VerifierMmMapIoSpace(PHYSICAL_ADDRESS PhysicalAddress, SIZE_T NumberOfBytes, unsigned int a3)
{
  ULONG v3; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v3 = 4;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"MmMapIoSpace") )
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
    v8 = (__int64)MmMapIoSpaceEx(PhysicalAddress, NumberOfBytes, v3);
  }
  else
  {
    v8 = guard_dispatch_icall_no_overrides(PhysicalAddress.QuadPart, NumberOfBytes, a3);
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
