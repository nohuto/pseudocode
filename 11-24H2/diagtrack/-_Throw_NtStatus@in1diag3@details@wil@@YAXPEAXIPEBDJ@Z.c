/*
 * XREFs of ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801DBBB0
 * Callers:
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800165A4 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003B384 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8EB0 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026A56C (-LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetupHandle@IdleCPUResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x18026B870 (-SetupHandle@IdleCPUResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z @ 0x1801D74EC (--$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<0>((int)this, (int)a2, a3, (__int64)a4, v5, retaddr, v6);
}
