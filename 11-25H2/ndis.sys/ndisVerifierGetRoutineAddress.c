/*
 * XREFs of ?ndisVerifierGetRoutineAddress@@YAPEAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     NdisGetRoutineAddress
 */

PVOID __fastcall ndisVerifierGetRoutineAddress(PNDIS_STRING NdisRoutineName)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < 0x19; i = (unsigned int)(i + 1) )
  {
    if ( RtlEqualUnicodeString(NdisRoutineName, (PCUNICODE_STRING)&asc_1400FA590[12 * i], 1u) )
    {
      return *(PVOID *)&asc_1400FA590[12 * i + 8];
    }
  }
  return NdisGetRoutineAddress(NdisRoutineName);
}
