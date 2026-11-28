/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000A080
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800D0C50 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

ULONG __fastcall ARI::ProcessToken::SysAppId::Open(
        HANDLE TokenHandle,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS v8; // eax
  PVOID Heap; // rax
  PVOID v11; // rbx
  int v12; // eax
  char v13; // r15
  bool v14; // r14
  unsigned int v15; // edi
  __int64 v16; // rax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v17; // rbp
  ULONG v18; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-38h] BYREF
  ULONG TokenInformationLength; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
    *(_BYTE *)a4 = 0;
  TokenInformationLength = 0;
  v8 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v8 == -1073741789 )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( is_mul_ok(TokenInformationLength, 0x10uLL)
      && (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength), (v11 = Heap) != 0LL) )
    {
      memset_0(Heap, 0, TokenInformationLength);
      v12 = NtQueryInformationToken(
              TokenHandle,
              TokenSecurityAttributes,
              v11,
              TokenInformationLength,
              &TokenInformationLength);
      if ( v12 < 0 )
      {
        v18 = RtlNtStatusToDosErrorNoTeb(v12);
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
        return v18;
      }
      else
      {
        if ( *((_DWORD *)v11 + 1) )
        {
          v13 = 1;
          v14 = a4 != 0LL;
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
          String1 = 0LL;
          if ( a4 )
            RtlInitUnicodeString(&String1, L"WIN://PKG");
          v15 = 0;
          while ( v15 < *((_DWORD *)v11 + 1) )
          {
            v16 = *((_QWORD *)v11 + 1);
            v17 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)(v16 + 40LL * v15);
            if ( v13 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v16 + 40LL * v15), 1u) )
            {
              *a3 = v17;
              if ( !v14 )
                goto LABEL_24;
              v13 = 0;
              ++v15;
            }
            else
            {
              if ( v14 && !RtlCompareUnicodeString(&String1, (PCUNICODE_STRING)v17, 1u) )
              {
                *(_BYTE *)a4 = 1;
                if ( !v13 )
                {
LABEL_24:
                  *a2 = v11;
                  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
                  return 0;
                }
                v14 = 0;
              }
              ++v15;
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        return 1168;
      }
    }
    else
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 8;
    }
  }
  else if ( v8 )
  {
    return RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    return 1359;
  }
}
