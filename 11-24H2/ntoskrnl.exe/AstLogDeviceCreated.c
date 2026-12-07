/*
 * XREFs of AstLogDeviceCreated
 * Callers:
 *     IoCreateDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AstIsRecording
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 */

void __fastcall AstLogDeviceCreated(__int64 a1, int a2, int a3)
{
  int v6; // ecx
  int NameStringMode; // eax
  char v8; // di
  UNICODE_STRING *v9; // rax
  UNICODE_STRING *v10; // rbx
  const WCHAR *v11; // rdx
  unsigned int NumberOfBytes; // [rsp+30h] [rbp-99h] BYREF
  int NumberOfBytes_4; // [rsp+34h] [rbp-95h] BYREF
  int v14; // [rsp+38h] [rbp-91h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-89h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+50h] [rbp-79h] BYREF
  __int64 v17; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-59h] BYREF
  __int64 *v19; // [rsp+90h] [rbp-39h]
  __int64 v20; // [rsp+98h] [rbp-31h]
  _DWORD *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  wchar_t *Buffer; // [rsp+B0h] [rbp-19h]
  _DWORD v24[2]; // [rsp+B8h] [rbp-11h] BYREF
  int *p_NumberOfBytes_4; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  int *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]
  UNICODE_STRING *p_DestinationString; // [rsp+E0h] [rbp+17h]
  __int64 v30; // [rsp+E8h] [rbp+1Fh]

  DestinationString = 0LL;
  NumberOfBytes = 0;
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( !AstIsRecording() )
  {
    return;
  }
  NameStringMode = ObQueryNameStringMode(v6, 0, 0, (unsigned int)&NumberOfBytes, 0);
  if ( NumberOfBytes <= 0x10 || NameStringMode != -1073741820 )
  {
    return;
  }
  v8 = 1;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v9 = (UNICODE_STRING *)ExAllocatePool3(POOL_FLAG_PAGED, NumberOfBytes, 'nDcA', &ExtendedParameters, 1u);
  v10 = v9;
  if ( !v9 )
  {
    v11 = L"Storage allocation failed";
LABEL_16:
    RtlInitUnicodeString(&DestinationString, v11);
    goto LABEL_8;
  }
  if ( (int)ObQueryNameStringMode(a1, (_DWORD)v9, NumberOfBytes, (unsigned int)&NumberOfBytes, 0) < 0 )
  {
    v11 = L"Query failed";
    goto LABEL_16;
  }
  DestinationString = *v10;
LABEL_8:
  if ( (unsigned int)dword_140E06F10 > 5 )
  {
    if ( (qword_140E06F20 & 0x200000000000LL) == 0 || (qword_140E06F28 & 0x200000000000LL) != qword_140E06F28 )
    {
      v8 = 0;
    }
    if ( v8 )
    {
      v22 = 2LL;
      v20 = 8LL;
      v17 = 0x80000000LL;
      v30 = 8LL;
      v19 = &v17;
      v24[1] = 0;
      v21 = v24;
      Buffer = DestinationString.Buffer;
      v24[0] = DestinationString.Length;
      p_NumberOfBytes_4 = &NumberOfBytes_4;
      v27 = &v14;
      p_DestinationString = &DestinationString;
      NumberOfBytes_4 = a2;
      v26 = 4LL;
      v14 = a3;
      v28 = 4LL;
      *(_QWORD *)&DestinationString.Length = a1;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E06F10, &word_140046B16, 0LL, 0LL, 8, v18);
    }
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
}
