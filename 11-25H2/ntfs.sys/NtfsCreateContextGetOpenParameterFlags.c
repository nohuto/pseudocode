/*
 * XREFs of NtfsCreateContextGetOpenParameterFlags
 * Callers:
 *     NtfsEncryptionCreateCallback
 *     NtfsOpenAttributeCheck
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCreateContextGetOpenParameterFlags(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(a1 + 232)) != 0 && *(_WORD *)v1 >= 8u )
  {
    return *(unsigned int *)(v1 + 4);
  }
  else
  {
    return 0LL;
  }
}
