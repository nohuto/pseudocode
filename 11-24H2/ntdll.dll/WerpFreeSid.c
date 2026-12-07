/*
 * XREFs of WerpFreeSid
 * Callers:
 *     SendMessageToWERService
 *     WerpAllocateAndInitializeSid
 * Callees:
 *     RtlLengthRequiredSid
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall WerpFreeSid(void *a1)
{
  ULONG v2; // eax
  PVOID BaseAddress; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+18h] BYREF

  BaseAddress = a1;
  v2 = RtlLengthRequiredSid(1u);
  RegionSize = v2;
  if ( a1 && v2 )
  {
    return ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
