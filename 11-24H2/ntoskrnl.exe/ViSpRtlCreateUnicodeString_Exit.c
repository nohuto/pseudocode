/*
 * XREFs of ViSpRtlCreateUnicodeString_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSpRtlReplaceStringBuffer
 */

void __fastcall ViSpRtlCreateUnicodeString_Exit(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    ViSpRtlReplaceStringBuffer(*(_QWORD *)(a1 + 16), *(_QWORD *)a1);
  }
}
