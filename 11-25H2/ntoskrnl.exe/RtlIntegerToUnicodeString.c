/*
 * XREFs of RtlIntegerToUnicodeString
 * Callers:
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildReplacementString
 *     AdtpBuildUserAccountControlString
 *     AdtpFormatPrefix
 *     AdtpObjsInitialize
 *     BapdpMarshallBootDataToRegistry
 *     ExProcessCounterSetCallback
 *     ObCreateSiloRootDirectory
 *     ObGetSiloRootDirectoryPath
 *     pIoQueryDeviceDescription
 *     PopReadSimulatedHGSClasses
 *     RtlpInitNlsFileName
 * Callees:
 *     __security_check_cookie
 *     RtlAnsiStringToUnicodeString
 *     RtlIntegerToChar
 */

NTSTATUS __stdcall RtlIntegerToUnicodeString(ULONG Value, ULONG Base, PUNICODE_STRING String)
{
  NTSTATUS result; // eax
  __int64 v5; // rax
  STRING SourceString; // [rsp+20h] [rbp-48h] BYREF
  CHAR Stringa[40]; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  result = RtlIntegerToChar(Value, Base, 33, Stringa);
  if ( result >= 0 )
  {
    SourceString.MaximumLength = 33;
    SourceString.Buffer = Stringa;
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( Stringa[v5] );
    SourceString.Length = v5;
    return RtlAnsiStringToUnicodeString(String, &SourceString, 0);
  }
  return result;
}
