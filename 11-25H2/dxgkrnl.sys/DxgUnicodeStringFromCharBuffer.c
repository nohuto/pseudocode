/*
 * XREFs of ?DxgUnicodeStringFromCharBuffer@@YAJAEAU_UNICODE_STRING@@PEADG@Z
 * Callers:
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DxgUnicodeStringFromCharBuffer(PUNICODE_STRING DestinationString, char *a2, USHORT a3)
{
  unsigned __int64 i; // rax
  STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  for ( i = 0LL; i < a3; ++i )
  {
    if ( !a2[i] )
    {
      break;
    }
  }
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  SourceString.Buffer = a2;
  SourceString.MaximumLength = a3;
  SourceString.Length = i;
  return RtlAnsiStringToUnicodeString(DestinationString, &SourceString, 1u);
}
