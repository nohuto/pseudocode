/*
 * XREFs of HalpMcaResumeProcessorConfig
 * Callers:
 *     HalpDpPostReplaceInitialization
 *     HalpPostSleepMP
 * Callees:
 *     __security_check_cookie
 *     HalpCmciInitProcessor
 *     HalpIsCmciImplemented
 *     HalpMcaSetProcessorConfig
 *     memset_0
 */

void __fastcall HalpMcaResumeProcessorConfig(int a1)
{
  __int64 i; // rdi
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE v6[976]; // [rsp+20h] [rbp-3E8h] BYREF

  memset_0(v6, 0, 0x3CCuLL);
  if ( (HalpFeatureBits & 0xC) != 0 )
  {
    for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
    {
      v3 = *(_QWORD *)(i + 172);
      if ( a1 )
      {
        if ( a1 == 1 )
        {
          HalpMcaSetProcessorConfig((__int64)HalpMceErrorSource, *(_QWORD *)(i + 172));
          if ( HalpIsCmciImplemented(v5, v4) )
          {
            HalpCmciInitProcessor((__int64)HalpCmcErrorSource, v3);
          }
        }
      }
      else
      {
        memset_0(v6, 0, 0x3CCuLL);
        PshedGetErrorSourceInfo(0LL, (__int64)v6);
        HalpMcaSetProcessorConfig((__int64)v6, v3);
      }
    }
  }
}
