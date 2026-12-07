/*
 * XREFs of VfZwDeleteValueKey_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckUnicodeString
 *     ViZwShouldCheck
 */

void VfZwDeleteValueKey_Entry()
{
  __int64 v0; // r8

  if ( (unsigned int)ViZwShouldCheck() )
  {
    ViZwCheckUnicodeString(*(unsigned __int16 **)(v0 + 8), *(_QWORD *)v0);
  }
}
