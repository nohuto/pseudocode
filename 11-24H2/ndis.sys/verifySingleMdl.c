/*
 * XREFs of verifySingleMdl
 * Callers:
 *     verifySingleNb
 * Callees:
 *     datapathVerifierReportProblem
 */

void __fastcall verifySingleMdl(ULONG_PTR a1, ULONG_PTR a2)
{
  if ( *(_WORD *)(a1 + 8) < 0x30u )
  {
    datapathVerifierReportProblem(0x60u, a2, a1);
  }
  if ( (*(_BYTE *)(a1 + 10) & 5) != 0 && *(_QWORD *)(a1 + 24) < (unsigned __int64)MmSystemRangeStart )
  {
    datapathVerifierReportProblem(0x71u, a2, a1);
  }
}
