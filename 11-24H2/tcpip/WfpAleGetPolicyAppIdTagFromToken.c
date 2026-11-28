/*
 * XREFs of WfpAleGetPolicyAppIdTagFromToken @ 0x1400C93D4
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAleFree @ 0x1400C95E8 (WfpAleFree.c)
 *     RtlUnicodeStringCatString @ 0x1401181D0 (RtlUnicodeStringCatString.c)
 *     RtlUnicodeStringCopyString @ 0x140169234 (RtlUnicodeStringCopyString.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleGetPolicyAppIdTagFromToken(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  PUNICODE_STRING v4; // rbx
  USHORT v5; // r14
  int v6; // r13d
  __int64 v7; // rdi
  const UNICODE_STRING **v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  const UNICODE_STRING *v11; // r15
  unsigned int v12; // r12d
  USHORT Length; // ax
  __int64 v15; // rax
  __int64 *p_Buffer; // r8
  int v17; // r12d
  unsigned int v18; // r15d
  const UNICODE_STRING *v19; // r14
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  const char *v22; // rdx
  PUNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  void *v24; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v27; // [rsp+98h] [rbp+58h]

  v2 = a2;
  v24 = 0LL;
  v4 = 0LL;
  v26 = 0;
  DestinationString = 0LL;
  v5 = 0;
  v27 = 0;
  v6 = 0;
  v7 = WfpAllocateFromPerProcessorLookasideList((__int64)allAttributesLookasideList, &v24);
  if ( v7 )
    goto LABEL_15;
  v8 = (const UNICODE_STRING **)v24;
  v27 = 1;
  memset(v24, 0, 0x800uLL);
  v9 = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, v8, 2048, &v26);
  if ( v9 == -1073741789 )
  {
    PplFreeToLookasideList((__int64)allAttributesLookasideList, v8);
    v27 = 0;
    v7 = WfpPoolAllocNonPaged(v26, 0x61616C41u, (__int64 *)&v24);
    if ( v7 )
      goto LABEL_15;
    v8 = (const UNICODE_STRING **)v24;
    v9 = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, v24, v26, &v26);
    if ( !v9 )
      goto LABEL_4;
LABEL_21:
    v7 = WfpReportSysErrorAsNtStatus(v10, (int)"SeQuerySecurityAttributesToken", v9);
    goto LABEL_11;
  }
  if ( v9 < 0 )
    goto LABEL_21;
LABEL_4:
  if ( !*((_DWORD *)v8 + 1) )
    goto LABEL_11;
  v11 = v8[1];
  v12 = 0;
  do
  {
    if ( v11[1].Length == 3 && RtlPrefixUnicodeString(&AlePolicyAppIdAttributeNamePrefix, v11, 1u) )
    {
      Length = v11->Length;
      if ( v5 )
        v5 += Length - 26;
      else
        v5 = Length - 26;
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
    goto LABEL_10;
  if ( v5 >= 0x400u )
  {
    v15 = WfpPoolAllocNonPaged(16LL, 0x50706C41u, (__int64 *)&DestinationString);
    v4 = DestinationString;
    v7 = v15;
    if ( v15
      || (p_Buffer = (__int64 *)&DestinationString->Buffer,
          *DestinationString = 0LL,
          (v7 = WfpPoolAllocNonPaged(v5, 0x50706C41u, p_Buffer)) != 0) )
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
    v8 = (const UNICODE_STRING **)v24;
    goto LABEL_11;
  }
  memset(v4->Buffer, 0, v5);
  v8 = (const UNICODE_STRING **)v24;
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
          v7 = WfpReportSysErrorAsNtStatus(v21, (int)v22, v20);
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
    WfpAleFree(v27, allAttributesLookasideList, v8);
  if ( v4 )
  {
    if ( v4->Buffer )
      WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, DestinationString->Buffer);
    WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, DestinationString);
  }
  return v7;
}
