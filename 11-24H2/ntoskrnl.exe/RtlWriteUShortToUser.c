/*
 * XREFs of RtlWriteUShortToUser
 * Callers:
 *     NtQueryInformationToken
 *     SepQueryAgentIdDescriptor
 * Callees:
 *     ProbeForRead
 */

void __fastcall RtlWriteUShortToUser(_WORD *a1, __int16 a2)
{
  ProbeForRead(a1, 2uLL, 1u);
  *a1 = a2;
}
