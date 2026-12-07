/*
 * XREFs of ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 * Callers:
 *     ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 *     EngAllocUserMemEx
 *     EngSecureMem
 * Callees:
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 */

HANDLE __fastcall GrepSecureVirtualMemory(PVOID Address, SIZE_T Size, ULONG ProbeMode)
{
  if ( !(unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline() || Size )
  {
    return MmSecureVirtualMemory(Address, Size, ProbeMode);
  }
  else
  {
    return 0LL;
  }
}
