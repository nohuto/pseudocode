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
  __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // esi
  __int64 v9; // r14
  char v10; // cl
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 result; // rax
  unsigned __int64 v15; // rax

  if ( HalpMcaEnabled )
  {
    if ( (guard_dispatch_icall_no_overrides(a2, 377LL, 0LL) & 0x100) != 0 )
    {
      guard_dispatch_icall_no_overrides(a2, 379LL, *(_QWORD *)(a1 + 56));
    }
    if ( HalpIsLmceSupported(v5, v4) )
    {
      ++HalpLmceSupportedCount;
      v6 = guard_dispatch_icall_no_overrides(a2, 1232LL, 0LL);
      guard_dispatch_icall_no_overrides(a2, 1232LL, v6 | 1);
    }
    else
    {
      ++HalpLmceNotSupportedCount;
    }
    if ( !HalpMcaNumberOfBanks )
    {
      v15 = __readmsr(0x179u);
      HalpMcaNumberOfBanks = v15;
    }
    v7 = 0;
    v8 = (unsigned __int8)HalpMcaNumberOfBanks;
    if ( HalpMcaNumberOfBanks )
    {
      v9 = a1 + 84;
      do
      {
        if ( !HalpMcaBanksValidOnBoot || PshedIsSystemWheaEnabled() )
        {
          HalpWheaWriteMsrStatus(a2, v7);
        }
        HalpWheaWriteMsrControl(a2, v7);
        HalpMcaProcessorBankConfig(a2, v7++);
        v9 += 28LL;
      }
      while ( v7 < v8 );
    }
  }
  v10 = HalpMceEnabled;
  v11 = __readcr4();
  v12 = v11;
  v13 = v11 | 0x40;
  result = v12 ^ 0x40;
  if ( !v10 )
  {
    v13 = result;
  }
  __writecr4(v13);
  return result;
}
