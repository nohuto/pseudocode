/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180024570
 * Callers:
 *     GetApplicationUserModelIdFromToken @ 0x180003C70 (GetApplicationUserModelIdFromToken.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  unsigned int v8; // edi
  NTSTATUS v9; // eax
  PVOID v10; // rbx
  PVOID Heap; // rax
  int v13; // eax
  char v14; // r15
  bool v15; // r14
  __int64 v16; // rax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v17; // rbp
  ULONG v18; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-38h] BYREF
  ULONG TokenInformationLength; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
    *(_BYTE *)a4 = 0;
  v8 = 0;
  TokenInformationLength = 0;
  v9 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v9 == -1073741789 )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( !is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      v10 = 0LL;
LABEL_6:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
      return 8;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength);
    v10 = Heap;
    if ( !Heap )
      goto LABEL_6;
    memset_0(Heap, 0, TokenInformationLength);
    v13 = NtQueryInformationToken(
            TokenHandle,
            TokenSecurityAttributes,
            v10,
            TokenInformationLength,
            &TokenInformationLength);
    if ( v13 < 0 )
    {
      v18 = RtlNtStatusToDosErrorNoTeb(v13);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
      return v18;
    }
    else
    {
      if ( *((_DWORD *)v10 + 1) )
      {
        v14 = 1;
        v15 = a4 != 0LL;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
        String1 = 0LL;
        if ( a4 )
          RtlInitUnicodeString(&String1, L"WIN://PKG");
        while ( v8 < *((_DWORD *)v10 + 1) )
        {
          v16 = *((_QWORD *)v10 + 1);
          v17 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)(v16 + 40LL * v8);
          if ( v14 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v16 + 40LL * v8), 1u) )
          {
            *a3 = v17;
            if ( !v15 )
              goto LABEL_24;
            v14 = 0;
            ++v8;
          }
          else
          {
            if ( v15 && !RtlCompareUnicodeString(&String1, (PCUNICODE_STRING)v17, 1u) )
            {
              *(_BYTE *)a4 = 1;
              if ( !v14 )
              {
LABEL_24:
                *a2 = v10;
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
                return 0;
              }
              v15 = 0;
            }
            ++v8;
          }
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return 1168;
    }
  }
  else if ( v9 )
  {
    return RtlNtStatusToDosErrorNoTeb(v9);
  }
  else
  {
    return 1359;
  }
}
