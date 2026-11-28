/*
 * XREFs of OutputDebugStringW @ 0x1800C7C30
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z @ 0x180123170 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4F.c)
 * Callees:
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 *     RaiseException @ 0x1800C8090 (RaiseException.c)
 */

void __stdcall OutputDebugStringW(LPCWSTR lpOutputString)
{
  const WCHAR *v1; // rdi
  NTSTATUS inited; // ebx
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR Arguments[5]; // [rsp+40h] [rbp-28h] BYREF

  DestinationString = 0LL;
  SourceString = 0LL;
  v1 = &word_1802A5FA4;
  if ( lpOutputString )
    v1 = lpOutputString;
  inited = RtlInitUnicodeStringEx(&SourceString, v1);
  if ( inited >= 0 )
    inited = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
  if ( inited < 0 )
    RtlInitAnsiString(&DestinationString, pszBase);
  Arguments[0] = wcslen(v1) + 1;
  Arguments[1] = (ULONG_PTR)v1;
  Arguments[2] = strlen(DestinationString.Buffer) + 1;
  Arguments[3] = (ULONG_PTR)DestinationString.Buffer;
  RaiseException(0x4001000Au, 0, 4u, Arguments);
  if ( inited >= 0 )
    RtlFreeAnsiString(&DestinationString);
}
