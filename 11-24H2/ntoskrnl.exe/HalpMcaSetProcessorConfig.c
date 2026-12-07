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
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // r14
  char v9; // cl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 result; // rax
  unsigned __int64 v14; // rax

  if ( HalpMcaEnabled )
  {
    if ( (guard_dispatch_icall_no_overrides(a2) & 0x100) != 0 )
    {
      guard_dispatch_icall_no_overrides(a2);
    }
    if ( HalpIsLmceSupported(v5, v4) )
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
      v14 = __readmsr(0x179u);
      HalpMcaNumberOfBanks = v14;
    }
    v6 = 0;
    v7 = (unsigned __int8)HalpMcaNumberOfBanks;
    if ( HalpMcaNumberOfBanks )
    {
      v8 = a1 + 84;
      do
      {
        if ( !HalpMcaBanksValidOnBoot || PshedIsSystemWheaEnabled() )
        {
          HalpWheaWriteMsrStatus(a2, v6);
        }
        HalpWheaWriteMsrControl(a2, v6);
        HalpMcaProcessorBankConfig(a2, v6++);
        v8 += 28LL;
      }
      while ( v6 < v7 );
    }
  }
  v9 = HalpMceEnabled;
  v10 = __readcr4();
  v11 = v10;
  v12 = v10 | 0x40;
  result = v11 ^ 0x40;
  if ( !v9 )
  {
    v12 = result;
  }
  __writecr4(v12);
  return result;
}
