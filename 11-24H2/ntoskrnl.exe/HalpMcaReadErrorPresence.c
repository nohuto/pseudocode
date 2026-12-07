/*
 * XREFs of HalpMcaReadErrorPresence
 * Callers:
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpMcaReadErrorPresence(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v3; // esi
  int v4; // ebp
  int v5; // r14d
  unsigned int v6; // edi
  unsigned int v7; // r15d
  unsigned __int64 v9; // rax

  v2 = a2;
  v3 = -1073741275;
  if ( !HalpMcaNumberOfBanks )
  {
    a1 = 377LL;
    v9 = __readmsr(0x179u);
    a2 = (unsigned __int64)HIDWORD(v9) << 32;
    HalpMcaNumberOfBanks = v9;
  }
  v4 = 1025;
  v5 = -1073733631;
  v6 = 0;
  v7 = (unsigned __int8)HalpMcaNumberOfBanks;
  while ( v6 < v7 )
  {
    HalpGetCpuVendor(a1, a2);
    if ( guard_dispatch_icall_no_overrides(v2) < 0 )
    {
      return 0;
    }
    ++v6;
    v5 += 16;
    v4 += 4;
  }
  return v3;
}
