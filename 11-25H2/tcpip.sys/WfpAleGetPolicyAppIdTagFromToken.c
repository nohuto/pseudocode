/*
 * XREFs of WfpAleGetPolicyAppIdTagFromToken
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopyString
 *     WfpAleFree
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleGetPolicyAppIdTagFromToken(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  PUNICODE_STRING v4; // rbx
  USHORT v5; // r14
  int v6; // r13d
  __int64 v7; // rdi
  const UNICODE_STRING **v8; // rsi
  int SecurityAttributesToken; // eax
  __int64 v10; // rcx
  const UNICODE_STRING *v11; // r15
  unsigned int v12; // r12d
  USHORT Length; // ax
  __int64 v15; // rax
  PWCH *p_Buffer; // r8
  int v17; // r12d
  unsigned int v18; // r15d
  const UNICODE_STRING *v19; // r14
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  const char *v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-20h]
  __int64 v24; // [rsp+20h] [rbp-20h]
  PUNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  void *v26; // [rsp+38h] [rbp-8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+50h] BYREF
  int v29; // [rsp+98h] [rbp+58h]

  v2 = a2;
  v26 = 0LL;
  v4 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  v5 = 0;
  v29 = 0;
  v6 = 0;
  v7 = WfpAllocateFromPerProcessorLookasideList((__int64)allAttributesLookasideList, &v26);
  if ( v7 )
  {
    goto LABEL_15;
  }
  v8 = (const UNICODE_STRING **)v26;
  v29 = 1;
  memset(v26, 0, 0x800uLL);
  LODWORD(v23) = 2048;
  SecurityAttributesToken = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, (__int64)v8, v23, (__int64)&NumberOfBytes);
  if ( SecurityAttributesToken == -1073741789 )
  {
    PplFreeToLookasideList((__int64)allAttributesLookasideList, v8);
    v29 = 0;
    v7 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 'aalA', &v26);
    if ( v7 )
    {
      goto LABEL_15;
    }
    v8 = (const UNICODE_STRING **)v26;
    LODWORD(v24) = NumberOfBytes;
    SecurityAttributesToken = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, (__int64)v26, v24, (__int64)&NumberOfBytes);
    if ( !SecurityAttributesToken )
    {
      goto LABEL_4;
    }
LABEL_21:
    v7 = WfpReportSysErrorAsNtStatus(v10, "SeQuerySecurityAttributesToken", SecurityAttributesToken);
    goto LABEL_11;
  }
  if ( SecurityAttributesToken < 0 )
  {
    goto LABEL_21;
  }
LABEL_4:
  if ( !*((_DWORD *)v8 + 1) )
  {
    goto LABEL_11;
  }
  v11 = v8[1];
  v12 = 0;
  do
  {
    if ( v11[1].Length == 3 && RtlPrefixUnicodeString(&AlePolicyAppIdAttributeNamePrefix, v11, 1u) )
    {
      Length = v11->Length;
      if ( v5 )
      {
        v5 += Length - 26;
      }
      else
      {
        v5 = Length - 26;
      }
      ++v6;
    }
    else
    {
      v11->Length = 0;
    }
    ++v12;
    v11 = (const UNICODE_STRING *)((char *)v11 + 40);
  }
  while ( v12 < *((_DWORD *)v8 + 1) );
  v4 = DestinationString;
  if ( !v5 )
  {
    goto LABEL_10;
  }
  if ( v5 >= 0x400u )
  {
    v15 = WfpPoolAllocNonPaged(0x10uLL, 'PplA', &DestinationString);
    v4 = DestinationString;
    v7 = v15;
    if ( v15
      || (p_Buffer = &DestinationString->Buffer,
          *DestinationString = 0LL,
          (v7 = WfpPoolAllocNonPaged(v5, 'PplA', p_Buffer)) != 0) )
    {
LABEL_10:
      v2 = a2;
      goto LABEL_11;
    }
    memset(v4->Buffer, 0, v5);
    goto LABEL_34;
  }
  v2 = a2;
  v7 = WfpAllocateFromPerProcessorLookasideList((__int64)tagsLookasideList, &DestinationString);
  if ( v7 )
  {
    v4 = DestinationString;
    goto LABEL_11;
  }
  v4 = DestinationString;
  *(_DWORD *)(a2 + 28) |= 0x10u;
  *v4 = 0LL;
  v7 = WfpAllocateFromPerProcessorLookasideList((__int64)tagsLookasideList, &v4->Buffer);
  if ( v7 )
  {
LABEL_15:
    v8 = (const UNICODE_STRING **)v26;
    goto LABEL_11;
  }
  memset(v4->Buffer, 0, v5);
  v8 = (const UNICODE_STRING **)v26;
LABEL_34:
  v4->Length = v5 - 2;
  v17 = 1;
  v4->MaximumLength = v5;
  v18 = 0;
  v19 = v8[1];
  while ( v18 < *((_DWORD *)v8 + 1) && v6 )
  {
    if ( v19->Length )
    {
      --v6;
      if ( v17 )
      {
        v20 = RtlUnicodeStringCopyString(v4, (NTSTRSAFE_PCWSTR)v19->Buffer + 14);
        v21 = 0LL;
        if ( v20 )
        {
          v22 = "RtlUnicodeStringCopyString";
LABEL_46:
          v7 = WfpReportSysErrorAsNtStatus(v21, v22, v20);
          goto LABEL_10;
        }
        v17 = 0;
      }
      else
      {
        v20 = RtlUnicodeStringCatString(v4, L",");
        if ( v20 || (v20 = RtlUnicodeStringCatString(v4, (NTSTRSAFE_PCWSTR)v19->Buffer + 14), v21 = 0LL, v20) )
        {
          v22 = "RtlUnicodeStringCatString";
          goto LABEL_46;
        }
      }
    }
    ++v18;
    v19 = (const UNICODE_STRING *)((char *)v19 + 40);
  }
  v4->Buffer[(unsigned __int64)v4->Length >> 1] = 0;
  v2 = a2;
  *(_WORD *)(a2 + 192) = v4->Length;
  *(_WORD *)(a2 + 194) = v4->MaximumLength;
  *(_QWORD *)(a2 + 200) = v4->Buffer;
  v4->Buffer = 0LL;
LABEL_11:
  if ( v8 )
  {
    WfpAleFree(v29, (__int64)allAttributesLookasideList, v8);
  }
  if ( v4 )
  {
    if ( v4->Buffer )
    {
      WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, (__int64)tagsLookasideList, DestinationString->Buffer);
    }
    WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, (__int64)tagsLookasideList, DestinationString);
  }
  return v7;
}
