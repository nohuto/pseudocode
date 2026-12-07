/*
 * XREFs of HalpCmciSetProcessorConfigIntel
 * Callers:
 *     HalpCmciSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall HalpCmciSetProcessorConfigIntel(__int64 a1, char a2, __int64 a3)
{
  int v5; // eax
  int v6; // edi
  __int64 v7; // rbp
  unsigned __int64 v8; // rax

  if ( !HalpMcaNumberOfBanks )
  {
    v8 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v8;
  }
  LOBYTE(v5) = HalpMcaNumberOfBanks;
  if ( HalpMcaNumberOfBanks )
  {
    v6 = 640;
    v7 = (unsigned __int8)HalpMcaNumberOfBanks;
    do
    {
      LOBYTE(v5) = guard_dispatch_icall_no_overrides(a3);
      if ( a2 )
      {
        v5 = guard_dispatch_icall_no_overrides(a3);
        if ( (v5 & 0x40000000) != 0 )
        {
          LOBYTE(v5) = guard_dispatch_icall_no_overrides(a3);
        }
      }
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  return v5;
}
