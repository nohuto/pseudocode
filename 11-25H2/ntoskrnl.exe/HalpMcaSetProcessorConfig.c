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
  __int64 v4; // rax
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // r14
  char v8; // cl
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  __int64 result; // rax
  unsigned __int64 v13; // rax

  if ( HalpMcaEnabled )
  {
    if ( (guard_dispatch_icall_no_overrides(a2, 377LL, 0LL) & 0x100) != 0 )
    {
      guard_dispatch_icall_no_overrides(a2, 379LL, *(_QWORD *)(a1 + 56));
    }
    if ( HalpIsLmceSupported() )
    {
      ++HalpLmceSupportedCount;
      v4 = guard_dispatch_icall_no_overrides(a2, 1232LL, 0LL);
      guard_dispatch_icall_no_overrides(a2, 1232LL, v4 | 1);
    }
    else
    {
      ++HalpLmceNotSupportedCount;
    }
    if ( !HalpMcaNumberOfBanks )
    {
      v13 = __readmsr(0x179u);
      HalpMcaNumberOfBanks = v13;
    }
    v5 = 0;
    v6 = (unsigned __int8)HalpMcaNumberOfBanks;
    if ( HalpMcaNumberOfBanks )
    {
      v7 = a1 + 84;
      do
      {
        if ( !HalpMcaBanksValidOnBoot || PshedIsSystemWheaEnabled() )
        {
          HalpWheaWriteMsrStatus(a2);
        }
        HalpWheaWriteMsrControl(a2);
        HalpMcaProcessorBankConfig(a2);
        ++v5;
        v7 += 28LL;
      }
      while ( v5 < v6 );
    }
  }
  v8 = HalpMceEnabled;
  v9 = __readcr4();
  v10 = v9;
  v11 = v9 | 0x40;
  result = v10 ^ 0x40;
  if ( !v8 )
  {
    v11 = result;
  }
  __writecr4(v11);
  return result;
}
