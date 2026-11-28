/*
 * XREFs of CreateFileMapping2 @ 0x18018E5D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 */

HANDLE __cdecl CreateFileMapping2(
        HANDLE File,
        SECURITY_ATTRIBUTES *SecurityAttributes,
        ULONG DesiredAccess,
        ULONG PageProtection,
        ULONG AllocationAttributes,
        ULONG64 MaximumSize,
        PCWSTR Name,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  HANDLE FileHandle; // rbx
  NTSTATUS v12; // eax
  ULONG v14; // edi
  LARGE_INTEGER *v15; // r14
  ULONG i; // edx
  _UNICODE_STRING *p_DestinationString; // r8
  ULONG v18; // ecx
  LARGE_INTEGER v19; // [rsp+50h] [rbp-61h] BYREF
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-59h] BYREF
  HANDLE SectionHandle; // [rsp+60h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-49h] BYREF
  _OWORD v23[7]; // [rsp+78h] [rbp-39h] BYREF

  SectionHandle = 0LL;
  v19.QuadPart = 0LL;
  ObjectAttributes = 0LL;
  FileHandle = File;
  memset(v23, 0, 44);
  DestinationString = 0LL;
  if ( (AllocationAttributes & 0x2271FFFF) != 0 )
  {
LABEL_2:
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = 0x8000000;
  if ( AllocationAttributes )
    v14 = AllocationAttributes;
  if ( (v14 & 0x40000) == 0 && File == (HANDLE)-1LL )
    FileHandle = 0LL;
  if ( MaximumSize )
  {
    v19.QuadPart = MaximumSize;
    v15 = &v19;
  }
  else
  {
    v15 = 0LL;
  }
  if ( ExtendedParameters )
  {
    for ( i = 0; i < ParameterCount; ++i )
    {
      if ( (unsigned __int64)*(_BYTE *)&ExtendedParameters[i].0 - 1 > 1 )
        goto LABEL_2;
    }
  }
  if ( Name )
  {
    RtlInitUnicodeString(&DestinationString, Name);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v12 = BaseFormatObjectAttributes(
          (__int64)v23,
          (__int64)SecurityAttributes,
          (__int64)p_DestinationString,
          &ObjectAttributes);
  if ( v12 < 0 )
    goto LABEL_3;
  v12 = NtCreateSectionEx(
          &SectionHandle,
          DesiredAccess,
          ObjectAttributes,
          v15,
          PageProtection,
          v14,
          FileHandle,
          ExtendedParameters,
          ParameterCount);
  if ( v12 < 0 )
  {
    if ( v12 == -1073740702 || (unsigned int)(v12 + 1073740674) <= 1 )
      v12 = LdrAppxHandleIntegrityFailure((unsigned int)v12);
    goto LABEL_3;
  }
  if ( v12 == 0x40000000 )
    v18 = 183;
  else
    v18 = 0;
  RtlSetLastWin32Error(v18);
  return SectionHandle;
}
