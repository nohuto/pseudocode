/*
 * XREFs of RtlIsStateSeparationEnabled
 * Callers:
 *     RtlCreateBootStatusDataFile
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsStateSeparationEnabled(void)
{
  _DWORD *SharedData; // rax

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    return *((_BYTE *)NtCurrentPeb()->SharedData + 29);
  }
  else
  {
    return (SharedUserData.SharedDataFlags & 0x400) != 0;
  }
}
