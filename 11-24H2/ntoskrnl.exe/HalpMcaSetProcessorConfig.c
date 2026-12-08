/*
 * XREFs of HalpMcaSetProcessorConfig
 * Callers:
 *     HalpMcaResumeProcessorConfig
 *     HalpMceInitProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIsLmceSupported
 *     HalpMcaProcessorBankConfig
 *     HalpWheaWriteMsrControl
 *     HalpWheaWriteMsrStatus
 */

__int64 __fastcall HalpMcaSetProcessorConfig(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // r14
  char v7; // cl
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  unsigned __int64 v12; // rax

  if ( HalpMcaEnabled )
  {
    if ( (guard_dispatch_icall_no_overrides(a2) & 0x100) != 0 )
    {
      guard_dispatch_icall_no_overrides(a2);
    }
    if ( HalpIsLmceSupported() )
    {
      ++HalpLmceSupportedCount;
      guard_dispatch_icall_no_overrides(a2);
      guard_dispatch_icall_no_overrides(a2);
    }
    else
    {
      ++HalpLmceNotSupportedCount;
    }
    if ( !HalpMcaNumberOfBanks )
    {
      v12 = __readmsr(0x179u);
      HalpMcaNumberOfBanks = v12;
    }
    v4 = 0;
    v5 = (unsigned __int8)HalpMcaNumberOfBanks;
    if ( HalpMcaNumberOfBanks )
    {
      v6 = a1 + 84;
      do
      {
        if ( !HalpMcaBanksValidOnBoot || PshedIsSystemWheaEnabled() )
        {
          HalpWheaWriteMsrStatus(a2);
        }
        HalpWheaWriteMsrControl(a2);
        HalpMcaProcessorBankConfig(a2);
        ++v4;
        v6 += 28LL;
      }
      while ( v4 < v5 );
    }
  }
  v7 = HalpMceEnabled;
  v8 = __readcr4();
  v9 = v8;
  v10 = v8 | 0x40;
  result = v9 ^ 0x40;
  if ( !v7 )
  {
    v10 = result;
  }
  __writecr4(v10);
  return result;
}
