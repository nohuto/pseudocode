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
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 MsrMisc; // rax
  unsigned int v9; // r14d
  unsigned int v10; // r13d
  unsigned int v11; // esi
  unsigned int v12; // r12d
  signed __int64 v13; // rdi
  unsigned int v14; // ebp
  __int64 v15; // r13
  signed __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  signed __int64 v19; // rax
  signed __int64 v20; // rax
  signed __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned int v23; // [rsp+30h] [rbp-48h]
  unsigned int v25; // [rsp+98h] [rbp+20h]

  v5 = a1;
  if ( HalpMcaScalableRasSupported )
  {
    v6 = guard_dispatch_icall_no_overrides(a3, 3221226512LL, 0LL);
    guard_dispatch_icall_no_overrides(
      a3,
      3221226512LL,
      (a2 != 0 ? 0x1000uLL : 0) | v6 & 0xFFFFFFFFFFFF0F0FuLL | (a2 != 0 ? 0x20 : 0));
  }
  if ( !HalpMcaNumberOfBanks )
  {
    v7 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v7;
  }
  LOBYTE(MsrMisc) = HalpMcaNumberOfBanks;
  v9 = 0;
  v10 = (unsigned __int8)HalpMcaNumberOfBanks;
  v25 = (unsigned __int8)HalpMcaNumberOfBanks;
  if ( HalpMcaNumberOfBanks )
  {
    v11 = -1073733622;
    v12 = 1027;
    do
    {
      MsrMisc = HalpWheaReadMsrMisc(a3, v9);
      v22 = MsrMisc;
      v13 = MsrMisc;
      if ( MsrMisc < 0 )
      {
        if ( BYTE3(MsrMisc) )
        {
          if ( HalpMcaScalableRasSupported )
          {
            v14 = v11;
          }
          else
          {
            v14 = 8 * BYTE3(MsrMisc) - 1073740800;
          }
          v15 = 4LL;
          do
          {
            v16 = guard_dispatch_icall_no_overrides(a3, v14, 0LL);
            HalpCmciSetProcessorMiscConfigAMD(a1, v14++, v16, a2, a3);
            --v15;
          }
          while ( v15 );
          v13 = v22;
          v10 = v25;
          v5 = a1;
        }
        v17 = v11 - 7;
        if ( !HalpMcaScalableRasSupported )
        {
          v17 = v12;
        }
        v23 = v11 - 6;
        LOBYTE(MsrMisc) = HalpCmciSetProcessorMiscConfigAMD(v5, v17, v13, a2, a3);
        if ( HalpMcaScalableRasSupported )
        {
          v18 = guard_dispatch_icall_no_overrides(a3, v23, 0LL);
          guard_dispatch_icall_no_overrides(a3, v23, v18 & 0xFFFFFF9FFFFFFFFFuLL | -(__int64)(a2 != 0) & 0x2000000000LL);
          v19 = guard_dispatch_icall_no_overrides(a3, v11, 0LL);
          HalpCmciSetProcessorMiscConfigAMD(v5, v11, v19, a2, a3);
          v20 = guard_dispatch_icall_no_overrides(a3, v11 + 1, 0LL);
          LOBYTE(MsrMisc) = HalpCmciSetProcessorMiscConfigAMD(v5, v11 + 1, v20, a2, a3);
        }
      }
      ++v9;
      v12 += 4;
      v11 += 16;
    }
    while ( v9 < v10 );
  }
  return MsrMisc;
}
