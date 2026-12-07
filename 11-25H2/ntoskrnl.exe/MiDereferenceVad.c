/*
 * XREFs of MiDereferenceVad
 * Callers:
 *     MiDeprioritizeVad
 *     MiRemoveVad
 *     MiUnlockAndDereferenceNestedVad
 *     NtAreMappedFilesTheSame
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiDereferenceVad(__int64 a1)
{
  signed __int32 v1; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 36));
  if ( v1 == -1 )
  {
    __fastfail(0xEu);
  }
  return v1 == 0;
}
