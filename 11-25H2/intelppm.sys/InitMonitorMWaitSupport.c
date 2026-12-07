/*
 * XREFs of InitMonitorMWaitSupport
 * Callers:
 *     InitAcpiIdleStateSupport
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 *     IsMonitorMWaitSupported
 */

__int64 __fastcall InitMonitorMWaitSupport(__int64 a1)
{
  unsigned int v2; // ebx
  PVOID ContiguousNodeMemory; // rax
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0LL;
  v2 = 0;
  if ( IsMonitorMWaitSupported() )
  {
    GetCpuIdInfo(5u, &v5);
    if ( (_WORD)v5 )
    {
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                               (unsigned __int16)v5,
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               0LL,
                               (ULONG)4,
                               (NODE_REQUIREMENT)0x80000000);
      if ( !ContiguousNodeMemory )
      {
        return (unsigned int)-1073741670;
      }
      *(_QWORD *)(a1 + 200) = ContiguousNodeMemory;
    }
    if ( (BYTE8(v5) & 1) != 0 && (BYTE8(v5) & 2) != 0 )
    {
      *(_DWORD *)(a1 + 288) |= 0x80000u;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
