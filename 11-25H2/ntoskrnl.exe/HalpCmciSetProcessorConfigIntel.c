/*
 * XREFs of HalpCmciSetProcessorConfigIntel
 * Callers:
 *     HalpCmciSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall HalpCmciSetProcessorConfigIntel(__int64 a1, char a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 v9; // rbp
  unsigned __int64 v10; // rax
  __int64 v11; // rcx

  v6 = a2 != 0 ? 0x40000000 : 0;
  if ( !HalpMcaNumberOfBanks )
  {
    v10 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v10;
  }
  LOBYTE(v7) = HalpMcaNumberOfBanks;
  if ( HalpMcaNumberOfBanks )
  {
    v8 = 640;
    v9 = (unsigned __int8)HalpMcaNumberOfBanks;
    do
    {
      LOBYTE(v7) = guard_dispatch_icall_no_overrides(a3, v8, v6);
      if ( a2 )
      {
        v7 = guard_dispatch_icall_no_overrides(a3, v8, 0LL);
        if ( (v7 & 0x40000000) != 0 )
        {
          v11 = *(_DWORD *)(a1 + 68) & 0x3FFF;
          if ( (*(_DWORD *)(a1 + 68) & 0x3FFF) == 0 )
          {
            v11 = 1LL;
          }
          LOBYTE(v7) = guard_dispatch_icall_no_overrides(a3, v8, v11 | v7 & 0xFFFFFFFFFFFFC000uLL);
        }
      }
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  return v7;
}
