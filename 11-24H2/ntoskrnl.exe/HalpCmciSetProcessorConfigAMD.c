/*
 * XREFs of HalpCmciSetProcessorConfigAMD
 * Callers:
 *     HalpCmciHandler
 *     HalpCmciPollProcessor
 *     HalpCmciSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCmciSetProcessorMiscConfigAMD
 *     HalpWheaReadMsrMisc
 */

char __fastcall HalpCmciSetProcessorConfigAMD(__int64 a1, char a2, __int64 a3)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // rax
  __int64 MsrMisc; // rax
  unsigned int v8; // r14d
  unsigned int v9; // r13d
  unsigned int v10; // esi
  unsigned int v11; // r12d
  __int64 v12; // r9
  __int64 v13; // rdi
  unsigned int v14; // ebp
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v24; // [rsp+30h] [rbp-48h]
  unsigned int v26; // [rsp+98h] [rbp+20h]

  v5 = a1;
  if ( HalpMcaScalableRasSupported )
  {
    guard_dispatch_icall_no_overrides(a3);
    guard_dispatch_icall_no_overrides(a3);
  }
  if ( !HalpMcaNumberOfBanks )
  {
    v6 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v6;
  }
  LOBYTE(MsrMisc) = HalpMcaNumberOfBanks;
  v8 = 0;
  v9 = (unsigned __int8)HalpMcaNumberOfBanks;
  v26 = (unsigned __int8)HalpMcaNumberOfBanks;
  if ( HalpMcaNumberOfBanks )
  {
    v10 = -1073733622;
    v11 = 1027;
    do
    {
      MsrMisc = HalpWheaReadMsrMisc(a3, v8);
      v24 = MsrMisc;
      v13 = MsrMisc;
      if ( MsrMisc < 0 )
      {
        if ( BYTE3(MsrMisc) )
        {
          if ( HalpMcaScalableRasSupported )
          {
            v14 = v10;
          }
          else
          {
            v14 = 8 * BYTE3(MsrMisc) - 1073740800;
          }
          v15 = 4LL;
          do
          {
            v16 = guard_dispatch_icall_no_overrides(a3);
            LOBYTE(v17) = a2;
            HalpCmciSetProcessorMiscConfigAMD(a1, v14++, v16, v17, a3);
            --v15;
          }
          while ( v15 );
          v13 = v24;
          v9 = v26;
          v5 = a1;
        }
        v18 = v10 - 7;
        if ( !HalpMcaScalableRasSupported )
        {
          v18 = v11;
        }
        LOBYTE(v12) = a2;
        LOBYTE(MsrMisc) = HalpCmciSetProcessorMiscConfigAMD(v5, v18, v13, v12, a3);
        if ( HalpMcaScalableRasSupported )
        {
          guard_dispatch_icall_no_overrides(a3);
          guard_dispatch_icall_no_overrides(a3);
          v19 = guard_dispatch_icall_no_overrides(a3);
          LOBYTE(v20) = a2;
          HalpCmciSetProcessorMiscConfigAMD(v5, v10, v19, v20, a3);
          v21 = guard_dispatch_icall_no_overrides(a3);
          LOBYTE(v22) = a2;
          LOBYTE(MsrMisc) = HalpCmciSetProcessorMiscConfigAMD(v5, v10 + 1, v21, v22, a3);
        }
      }
      ++v8;
      v11 += 4;
      v10 += 16;
    }
    while ( v8 < v9 );
  }
  return MsrMisc;
}
