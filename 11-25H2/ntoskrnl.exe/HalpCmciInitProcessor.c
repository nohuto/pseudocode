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

void __fastcall HalpCmciInitProcessor(__int64 a1, __int64 a2)
{
  char v4; // si
  unsigned __int8 CurrentIrql; // bp
  __int64 McaPcrContext; // rax
  __int64 v7; // rdi

  v4 = 1;
  if ( HalpGetCpuVendor() == 1 && !HalpIsCmciImplementedAMD() )
  {
    HalpMcaPollForCmc = 1;
    v4 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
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
  HalpCmciSetProcessorConfig(a1);
  McaPcrContext = HalpGetMcaPcrContext(a2);
  v7 = McaPcrContext;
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
      if ( v7 && *(_QWORD *)(v7 + 16) )
      {
        if ( *(_QWORD *)(v7 + 24) )
        {
          KeInsertQueueDpc((PRKDPC)(v7 + 48), 0LL, 0LL);
        }
      }
    }
    else
    {
      HalpCmciPollProcessor(a2);
    }
  }
}
