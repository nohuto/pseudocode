/*
 * XREFs of WdmlibRtlInitUnicodeStringEx
 * Callers:
 *     CmRegUtilCreateWstrKey
 *     CmRegUtilOpenExistingWstrKey
 *     CmRegUtilWstrValueGetDword
 *     CmRegUtilWstrValueSetWstrString
 *     ndisMiniportQueryDeviceProperty
 *     PiRegStateReadStackCreationSettingsFromKey
 *     PpRegStateReadCreateClassCreationSettings
 *     PpRegStateUpdateStackCreationSettings
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall WdmlibRtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned __int64 v3; // rax
  NTSTATUS result; // eax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx

  if ( SourceString )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( SourceString[v3] );
    if ( v3 > 0x7FFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    v5 = 2 * v3;
    v6 = v5 + 2;
  }
  else
  {
    v6 = 0;
    v5 = 0;
  }
  DestinationString->Length = v5;
  result = 0;
  DestinationString->MaximumLength = v6;
  DestinationString->Buffer = (wchar_t *)SourceString;
  return result;
}
