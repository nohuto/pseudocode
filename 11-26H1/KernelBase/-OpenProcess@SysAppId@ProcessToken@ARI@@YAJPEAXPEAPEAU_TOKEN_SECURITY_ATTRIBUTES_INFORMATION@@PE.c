/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800095B8
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     GetApplicationUserModelId @ 0x1800D0B90 (GetApplicationUserModelId.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        ARI::ProcessToken::SysAppId *this,
        _QWORD *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  NTSTATUS v6; // eax
  ULONG LastErrorValue; // ebx
  __int64 v8; // rbx
  NTSTATUS v9; // eax
  PVOID Heap; // rax
  PVOID v12; // rdi
  int v13; // eax
  char v14; // r12
  bool v15; // r15
  __int64 i; // rbx
  __int64 v17; // rax
  const UNICODE_STRING *v18; // r14
  HANDLE TokenHandle; // [rsp+30h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING String1; // [rsp+48h] [rbp-18h] BYREF
  ULONG TokenInformationLength; // [rsp+A0h] [rbp+40h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **v23; // [rsp+B0h] [rbp+50h]

  v23 = a3;
  TokenHandle = 0LL;
  if ( this == (ARI::ProcessToken::SysAppId *)-1LL )
  {
    v8 = -4LL;
    TokenHandle = (HANDLE)-4LL;
  }
  else
  {
    v6 = NtOpenProcessToken(this, 8u, &TokenHandle);
    if ( v6 < 0 )
    {
      BaseSetLastNTError((unsigned int)v6);
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue )
        return LastErrorValue;
    }
    v8 = (__int64)TokenHandle;
  }
  if ( a4 )
    *(_BYTE *)a4 = 0;
  TokenInformationLength = 0;
  v9 = NtQueryInformationToken((HANDLE)v8, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v9 == -1073741789 )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( is_mul_ok(TokenInformationLength, 0x10uLL)
      && (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength), (v12 = Heap) != 0LL) )
    {
      memset_0(Heap, 0, TokenInformationLength);
      v13 = NtQueryInformationToken(
              (HANDLE)v8,
              TokenSecurityAttributes,
              v12,
              TokenInformationLength,
              &TokenInformationLength);
      if ( v13 < 0 )
      {
        LastErrorValue = RtlNtStatusToDosErrorNoTeb(v13);
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
      }
      else
      {
        if ( *((_DWORD *)v12 + 1) )
        {
          v14 = 1;
          v15 = a4 != 0LL;
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
          String1 = 0LL;
          if ( a4 )
            RtlInitUnicodeString(&String1, L"WIN://PKG");
          for ( i = 0LL; (unsigned int)i < *((_DWORD *)v12 + 1); i = (unsigned int)(i + 1) )
          {
            v17 = *((_QWORD *)v12 + 1);
            v18 = (const UNICODE_STRING *)(v17 + 40 * i);
            if ( v14 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v17 + 40 * i), 1u) )
            {
              *v23 = (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *)v18;
              if ( !v15 )
                goto LABEL_29;
              v14 = 0;
            }
            else if ( v15 && !RtlCompareUnicodeString(&String1, v18, 1u) )
            {
              *(_BYTE *)a4 = 1;
              if ( !v14 )
              {
LABEL_29:
                *a2 = v12;
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
                LastErrorValue = 0;
                goto LABEL_10;
              }
              v15 = 0;
            }
          }
        }
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
        LastErrorValue = 1168;
      }
    }
    else
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      LastErrorValue = 8;
    }
  }
  else if ( v9 )
  {
    LastErrorValue = RtlNtStatusToDosErrorNoTeb(v9);
  }
  else
  {
    LastErrorValue = 1359;
  }
LABEL_10:
  if ( TokenHandle != (HANDLE)-4LL )
    CloseHandle(TokenHandle);
  return LastErrorValue;
}
