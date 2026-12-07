/*
 * XREFs of RtlWriteULong64ToUser
 * Callers:
 *     PspCopyAndFixupParameters
 *     PspCopyUserAttributes
 * Callees:
 *     ProbeForRead
 */

void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead(a1, 8uLL, 1u);
  *a1 = a2;
}
