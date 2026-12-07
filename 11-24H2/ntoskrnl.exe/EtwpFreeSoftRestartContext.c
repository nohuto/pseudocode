/*
 * XREFs of EtwpFreeSoftRestartContext
 * Callers:
 *     EtwpFreeLoggerContext
 * Callees:
 *     EtwpCancelMemoryPreservation
 *     ExFreePoolWithTag
 *     RtlFreeAnsiString
 */

void __fastcall EtwpFreeSoftRestartContext(__int64 a1)
{
  UNICODE_STRING *v1; // rdi

  v1 = *(UNICODE_STRING **)(a1 + 1352);
  if ( v1 )
  {
    EtwpCancelMemoryPreservation(a1);
    RtlFreeAnsiString(v1 + 1);
    ExFreePoolWithTag(v1, 0);
    *(_QWORD *)(a1 + 1352) = 0LL;
  }
}
