/*
 * XREFs of AstLogDeviceSDDLUpdated
 * Callers:
 *     IopGetSetSecurityObject
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AstIsRecording
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ObQuerySecurityObject
 *     RtlInitUnicodeString
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 */

void __fastcall AstLogDeviceSDDLUpdated(SIZE_T a1)
{
  __int64 v2; // rcx
  WCHAR *v3; // rsi
  PVOID v4; // rbx
  char v5; // di
  const WCHAR *v6; // rdx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-59h] BYREF
  PCWSTR SourceString; // [rsp+38h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+50h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11[2]; // [rsp+60h] [rbp-29h] BYREF
  PCWSTR *p_SourceString; // [rsp+80h] [rbp-9h]
  int v13; // [rsp+88h] [rbp-1h]
  int v14; // [rsp+8Ch] [rbp+3h]
  SIZE_T *p_NumberOfBytes; // [rsp+90h] [rbp+7h]
  int v16; // [rsp+98h] [rbp+Fh]
  int v17; // [rsp+9Ch] [rbp+13h]
  _DWORD *v18; // [rsp+A0h] [rbp+17h]
  int v19; // [rsp+A8h] [rbp+1Fh]
  int v20; // [rsp+ACh] [rbp+23h]
  wchar_t *Buffer; // [rsp+B0h] [rbp+27h]
  _DWORD v22[2]; // [rsp+B8h] [rbp+2Fh] BYREF

  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  if ( AstIsRecording() )
  {
    v3 = 0LL;
    SourceString = 0LL;
    v4 = 0LL;
    v5 = 1;
    if ( (unsigned int)ObQuerySecurityObject(v2, -1, 0LL, 0, &NumberOfBytes) == -1073741789 )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v4 = ExAllocatePool3(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'sDcA', &ExtendedParameters, 1u);
      if ( v4 )
      {
        if ( (int)ObQuerySecurityObject(a1, -1, (__int64)v4, NumberOfBytes, &NumberOfBytes) < 0 )
        {
          v6 = L"Query failed";
        }
        else
        {
          SeConvertSecurityDescriptorToStringSecurityDescriptor(
            (__int64)v4,
            1LL,
            0xFFFFFFFFLL,
            (wchar_t **)&SourceString,
            0LL);
          v3 = (WCHAR *)SourceString;
          v6 = SourceString;
        }
      }
      else
      {
        v6 = L"Storage allocation failed";
      }
    }
    else
    {
      v6 = L"Length query failed";
    }
    RtlInitUnicodeString(&DestinationString, v6);
    if ( (unsigned int)dword_140E06F10 > 5 )
    {
      if ( (qword_140E06F20 & 0x200000000000LL) == 0 || (qword_140E06F28 & 0x200000000000LL) != qword_140E06F28 )
      {
        v5 = 0;
      }
      if ( v5 )
      {
        v14 = 0;
        v17 = 0;
        v20 = 0;
        v22[1] = 0;
        SourceString = (PCWSTR)0x80000000LL;
        v13 = 8;
        p_SourceString = &SourceString;
        p_NumberOfBytes = &NumberOfBytes;
        v18 = v22;
        Buffer = DestinationString.Buffer;
        v22[0] = DestinationString.Length;
        v16 = 8;
        NumberOfBytes = a1;
        v19 = 2;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F10,
          (unsigned __int8 *)&word_140046D96,
          0LL,
          0LL,
          6u,
          v11);
      }
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
