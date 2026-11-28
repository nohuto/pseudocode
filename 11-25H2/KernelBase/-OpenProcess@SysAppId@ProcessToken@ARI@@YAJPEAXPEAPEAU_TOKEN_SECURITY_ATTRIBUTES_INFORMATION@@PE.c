/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180023CB0
 * Callers:
 *     GetApplicationUserModelId @ 0x180003BB0 (GetApplicationUserModelId.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        ARI::ProcessToken::SysAppId *this,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  ULONG LastErrorValue; // ebx
  __int64 v7; // rbx
  NTSTATUS v8; // eax
  PVOID v9; // rdi
  PVOID Heap; // rax
  int v12; // eax
  char v13; // r12
  bool v14; // r15
  __int64 i; // rbx
  __int64 v16; // rax
  const UNICODE_STRING *v17; // r14
  HANDLE TokenHandle; // [rsp+30h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING String1; // [rsp+48h] [rbp-18h] BYREF
  ULONG TokenInformationLength; // [rsp+A0h] [rbp+40h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **v22; // [rsp+B0h] [rbp+50h]

  v22 = a3;
  TokenHandle = 0LL;
  if ( this == (ARI::ProcessToken::SysAppId *)-1LL )
  {
    v7 = -4LL;
    TokenHandle = (HANDLE)-4LL;
  }
  else
  {
    if ( !OpenProcessToken(this, 8u, &TokenHandle) )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue )
        return LastErrorValue;
    }
    v7 = (__int64)TokenHandle;
  }
  if ( a4 )
    *(_BYTE *)a4 = 0;
  TokenInformationLength = 0;
  v8 = NtQueryInformationToken((HANDLE)v7, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v8 == -1073741789 )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength);
      v9 = Heap;
      if ( Heap )
      {
        memset_0(Heap, 0, TokenInformationLength);
        v12 = NtQueryInformationToken(
                (HANDLE)v7,
                TokenSecurityAttributes,
                v9,
                TokenInformationLength,
                &TokenInformationLength);
        if ( v12 < 0 )
        {
          LastErrorValue = RtlNtStatusToDosErrorNoTeb(v12);
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
        }
        else
        {
          if ( *((_DWORD *)v9 + 1) )
          {
            v13 = 1;
            v14 = a4 != 0LL;
            DestinationString = 0LL;
            RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
            String1 = 0LL;
            if ( a4 )
              RtlInitUnicodeString(&String1, L"WIN://PKG");
            for ( i = 0LL; (unsigned int)i < *((_DWORD *)v9 + 1); i = (unsigned int)(i + 1) )
            {
              v16 = *((_QWORD *)v9 + 1);
              v17 = (const UNICODE_STRING *)(v16 + 40 * i);
              if ( v13 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v16 + 40 * i), 1u) )
              {
                *v22 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)v17;
                if ( !v14 )
                  goto LABEL_30;
                v13 = 0;
              }
              else if ( v14 && !RtlCompareUnicodeString(&String1, v17, 1u) )
              {
                *(_BYTE *)a4 = 1;
                if ( !v13 )
                {
LABEL_30:
                  *a2 = v9;
                  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
                  LastErrorValue = 0;
                  goto LABEL_11;
                }
                v14 = 0;
              }
            }
          }
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
          LastErrorValue = 1168;
        }
        goto LABEL_11;
      }
    }
    else
    {
      v9 = 0LL;
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
    LastErrorValue = 8;
  }
  else if ( v8 )
  {
    LastErrorValue = RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    LastErrorValue = 1359;
  }
LABEL_11:
  if ( TokenHandle != (HANDLE)-4LL )
    CloseHandle(TokenHandle);
  return LastErrorValue;
}
