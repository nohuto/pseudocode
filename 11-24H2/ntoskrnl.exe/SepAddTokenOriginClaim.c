/*
 * XREFs of SepAddTokenOriginClaim
 * Callers:
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeDuplicateTokenWithPredictedClaims
 *     SeSubProcessToken
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     RtlUShortAdd
 */

__int64 __fastcall SepAddTokenOriginClaim(_DWORD *a1, int a2, __int64 a3, char a4)
{
  int appended; // ebx
  _DWORD *v6; // rsi
  UNICODE_STRING v7; // xmm0
  _DWORD *v8; // rcx
  const UNICODE_STRING *v9; // rdi
  USHORT *p_Length; // r14
  __int16 v11; // cx
  SIZE_T v12; // rbx
  wchar_t *Buffer; // rax
  _DWORD *v14; // rcx
  _DWORD *v15; // rcx
  __int128 v17; // [rsp+20h] [rbp-89h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-79h] BYREF
  __int128 v19; // [rsp+40h] [rbp-69h] BYREF
  UNICODE_STRING v20; // [rsp+50h] [rbp-59h] BYREF
  int v21; // [rsp+60h] [rbp-49h]
  int v22; // [rsp+64h] [rbp-45h]
  int v23; // [rsp+68h] [rbp-41h]
  __int128 *v24; // [rsp+70h] [rbp-39h]
  UNICODE_STRING v25; // [rsp+78h] [rbp-31h]
  UNICODE_STRING v26; // [rsp+88h] [rbp-21h]
  UNICODE_STRING String2; // [rsp+98h] [rbp-11h] BYREF
  UNICODE_STRING SourceString; // [rsp+A8h] [rbp-1h] BYREF
  UNICODE_STRING v29; // [rsp+B8h] [rbp+Fh]
  USHORT pusResult; // [rsp+118h] [rbp+6Fh] BYREF
  int v31; // [rsp+120h] [rbp+77h] BYREF

  *(_QWORD *)&v29.Length = 2359330LL;
  *(_QWORD *)&SourceString.Length = 1966108LL;
  v29.Buffer = L"WESP://Permission";
  SourceString.Buffer = L"POLICYAPPID://";
  String2.Buffer = (wchar_t *)L"SYSAGENTID";
  v26.Buffer = L"SMARTLOCKER://SMARTSCREENORIGINCLAIM";
  *(_QWORD *)&String2.Length = 1441812LL;
  v25.Buffer = L"SMARTLOCKER://SMARTSCREENORIGINCLAIMNOTINHERITED";
  *(_QWORD *)&v26.Length = 4849736LL;
  *(_QWORD *)&v25.Length = 6422624LL;
  appended = 0;
  pusResult = 0;
  v6 = 0LL;
  DestinationString = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  if ( a2 == 552 )
  {
    v6 = a1;
    if ( !*a1 )
    {
      a1 = (_DWORD *)v19;
      goto LABEL_7;
    }
    DWORD2(v19) = 524;
  }
  else
  {
    DWORD2(v19) = a2;
  }
  *(_QWORD *)&v19 = a1;
LABEL_7:
  if ( a1 )
  {
    *(_QWORD *)&v17 = 0x100000001LL;
    *((_QWORD *)&v17 + 1) = &v20;
    if ( a4 )
    {
      v7 = v25;
    }
    else
    {
      v7 = v26;
    }
    v8 = *(_DWORD **)(a3 + 776);
    v24 = &v19;
    v21 = 16;
    v20 = v7;
    v23 = 1;
    v22 = 65;
    v31 = 4;
    appended = AuthzBasepSetSecurityAttributesToken(v8, &v31, (__int64)&v17);
    if ( appended < 0 )
    {
      goto LABEL_28;
    }
  }
  if ( !v6 )
  {
LABEL_28:
    Buffer = DestinationString.Buffer;
    goto LABEL_29;
  }
  v9 = (const UNICODE_STRING *)*((_QWORD *)v6 + 66);
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !v9 )
  {
LABEL_24:
    if ( (unsigned int)Feature_Wesp_AccessControl__private_IsEnabledDeviceUsageNoInline() && v6[134] && v6[135] )
    {
      v15 = *(_DWORD **)(a3 + 776);
      *(_QWORD *)&v19 = v6 + 134;
      DWORD2(v19) = 16;
      v24 = &v19;
      *((_QWORD *)&v17 + 1) = &v20;
      v21 = 16;
      v23 = 1;
      v20 = v29;
      v22 = 65;
      *(_QWORD *)&v17 = 0x100000001LL;
      v31 = 4;
      appended = AuthzBasepSetSecurityAttributesToken(v15, &v31, (__int64)&v17);
    }
    goto LABEL_28;
  }
  while ( 1 )
  {
    p_Length = &v9[-2].Length;
    if ( RtlEqualUnicodeString(v9 - 2, &String2, 1u) )
    {
      goto LABEL_23;
    }
    appended = RtlUShortAdd(0x1Cu, *p_Length, &pusResult);
    if ( appended < 0 )
    {
      goto LABEL_28;
    }
    appended = RtlUShortAdd(pusResult, v11 - 26, &pusResult);
    if ( appended < 0 )
    {
      goto LABEL_28;
    }
    v12 = pusResult;
    DestinationString.Length = 0;
    if ( pusResult > DestinationString.MaximumLength )
    {
      if ( DestinationString.Buffer )
      {
        ExFreePoolWithTag(DestinationString.Buffer, 'COeS');
      }
      DestinationString.MaximumLength = v12;
      Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v12, 'COeS');
      DestinationString.Buffer = Buffer;
      if ( !Buffer )
      {
        break;
      }
    }
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    appended = RtlAppendUnicodeStringToString(&DestinationString, v9 - 2);
    if ( appended < 0 )
    {
      goto LABEL_28;
    }
    v14 = *(_DWORD **)(a3 + 776);
    *((_QWORD *)&v17 + 1) = &v20;
    *(_QWORD *)&v17 = 0x100000001LL;
    v24 = (__int128 *)(p_Length + 8);
    v20 = DestinationString;
    v21 = 3;
    v23 = 1;
    v22 = 65;
    v31 = 4;
    appended = AuthzBasepSetSecurityAttributesToken(v14, &v31, (__int64)&v17);
    if ( appended < 0 )
    {
      goto LABEL_28;
    }
LABEL_23:
    v9 = *(const UNICODE_STRING **)&v9->Length;
    if ( !v9 )
    {
      goto LABEL_24;
    }
  }
  appended = -1073741670;
LABEL_29:
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'COeS');
  }
  return (unsigned int)appended;
}
