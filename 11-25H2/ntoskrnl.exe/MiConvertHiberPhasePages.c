/*
 * XREFs of MiConvertHiberPhasePages
 * Callers:
 *     PopInvokeSystemStateHandler
 *     PopMarkComponentsBootPhase
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiIssueFlushTbEntire
 *     MiWalkPageTables
 */

void __fastcall MiConvertHiberPhasePages(__int64 a1)
{
  char *AnyMultiplexedVm; // rax
  _DWORD v3[2]; // [rsp+20h] [rbp-C8h] BYREF
  char v4; // [rsp+29h] [rbp-BFh]
  char *v5; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v6; // [rsp+48h] [rbp-A0h]
  __int64 v7; // [rsp+50h] [rbp-98h]
  void *v8; // [rsp+C8h] [rbp-20h]
  __int64 v9; // [rsp+D8h] [rbp-10h]

  memset_0(v3, 0, 0xC0uLL);
  v3[0] = 8961;
  v8 = &MiConvertHiberPhasePte;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v7 = -1LL;
  v5 = AnyMultiplexedVm;
  v6 = 0xFFFF800000000000uLL;
  v4 = 17;
  v9 = a1;
  MiWalkPageTables((__int64)v3);
  if ( a1 )
  {
    MiIssueFlushTbEntire(0, -1);
  }
}
