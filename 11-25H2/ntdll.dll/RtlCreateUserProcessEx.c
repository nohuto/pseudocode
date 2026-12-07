/*
 * XREFs of RtlCreateUserProcessEx
 * Callers:
 *     RtlCreateUserProcess
 * Callees:
 *     RtlNormalizeProcessParams
 *     RtlpCreateUserProcess
 */

NTSTATUS RtlCreateUserProcessEx(
        PCUNICODE_STRING NtImagePathName,
        PRTL_USER_PROCESS_PARAMETERS ProcessParameters,
        BOOLEAN InheritHandles,
        PRTL_USER_PROCESS_EXTENDED_PARAMETERS ProcessExtendedParameters,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  PRTL_USER_PROCESS_PARAMETERS v9; // rax
  int v10; // edx
  unsigned int Flags; // r9d
  int v12; // ecx
  int v13; // edx
  ULONG v14; // r8d

  if ( !NtImagePathName )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !ProcessParameters )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = RtlNormalizeProcessParams(ProcessParameters);
  if ( !v9 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = 0;
  if ( InheritHandles )
  {
    v10 = 4;
  }
  else
  {
    v9->CurrentDirectory.Handle = 0LL;
  }
  Flags = v9->Flags;
  v12 = v10 | 0x80;
  if ( (Flags & 0x40000) == 0 )
  {
    v12 = v10;
  }
  v13 = v12 | 0x40;
  if ( (Flags & 0x400000) == 0 )
  {
    v13 = v12;
  }
  v14 = v13 | 0x40000;
  if ( (Flags & 0x800000) == 0 )
  {
    v14 = v13;
  }
  return RtlpCreateUserProcess(
           &NtImagePathName->Length,
           v9,
           v14,
           1u,
           (__int64)ProcessExtendedParameters,
           (__int64)ProcessInformation);
}
