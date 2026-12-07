/*
 * XREFs of HalpCmciInitProcessor
 * Callers:
 *     HalpCmciInit
 *     HalpInitializeCmc
 *     HalpMcaResumeProcessorConfig
 * Callees:
 *     HalpCmciPollProcessor
 *     HalpCmciSetProcessorConfig
 *     HalpGetCpuVendor
 *     HalpGetMcaPcrContext
 *     HalpIsCmciImplementedAMD
 *     KeInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpCmciInitProcessor(__int64 a1, unsigned __int64 a2)
{
  char v4; // si
  unsigned __int8 CurrentIrql; // bp
  __int64 v6; // rdx
  __int64 McaPcrContext; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi

  v4 = 1;
  if ( (unsigned __int8)HalpGetCpuVendor(a1, a2) == 1 && !HalpIsCmciImplementedAMD() )
  {
    HalpMcaPollForCmc = 1;
    v4 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  v6 = 15LL;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( !HalpCmciRevertToPolledMode )
  {
    if ( *(_BYTE *)(a1 + 48) == 5 )
    {
      goto LABEL_6;
    }
    HalpMcaPollForCmc = 1;
  }
  v4 = 0;
LABEL_6:
  LOBYTE(v6) = v4;
  HalpCmciSetProcessorConfig(a1, v6, a2);
  McaPcrContext = HalpGetMcaPcrContext(a2);
  v9 = McaPcrContext;
  if ( McaPcrContext && v4 )
  {
    *(_DWORD *)(McaPcrContext + 120) = 0;
    *(_BYTE *)(McaPcrContext + 128) = 0;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v4 && HalpMcaWheaReady )
  {
    if ( KeGetCurrentIrql() > 2u )
    {
      if ( v9 && *(_QWORD *)(v9 + 16) )
      {
        if ( *(_QWORD *)(v9 + 24) )
        {
          KeInsertQueueDpc((PRKDPC)(v9 + 48), 0LL, 0LL);
        }
      }
    }
    else
    {
      HalpCmciPollProcessor(a2, v8);
    }
  }
}
