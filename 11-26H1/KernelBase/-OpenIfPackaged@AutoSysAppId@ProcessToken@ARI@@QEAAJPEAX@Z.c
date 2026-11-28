/*
 * XREFs of ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009E1C
 * Callers:
 *     GetPackageFullNameFromToken @ 0x18000A360 (GetPackageFullNameFromToken.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000A31C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        HANDLE TokenHandle)
{
  void *v4; // rcx
  NTSTATUS v5; // eax
  ULONG v6; // ebx
  PVOID Heap; // rax
  PVOID v9; // rdi
  int v10; // eax
  char v11; // r13
  __int64 v12; // rbx
  char v13; // r12
  char v14; // r14
  __int64 v15; // rax
  const UNICODE_STRING *v16; // r15
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-10h] BYREF
  ULONG TokenInformationLength; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+50h]

  v4 = *(void **)this;
  if ( v4 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
  TokenInformationLength = 0;
  v5 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v5 == -1073741789 )
  {
    v20 = 0LL;
    if ( !is_mul_ok(TokenInformationLength, 0x10uLL)
      || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength), (v9 = Heap) == 0LL) )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 8;
    }
    memset_0(Heap, 0, TokenInformationLength);
    v10 = NtQueryInformationToken(
            TokenHandle,
            TokenSecurityAttributes,
            v9,
            TokenInformationLength,
            &TokenInformationLength);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)v9 + 1) )
      {
        v11 = 1;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
        String1 = 0LL;
        RtlInitUnicodeString(&String1, L"WIN://PKG");
        v12 = 0LL;
        v13 = 1;
        v14 = 0;
        while ( (unsigned int)v12 < *((_DWORD *)v9 + 1) )
        {
          v15 = *((_QWORD *)v9 + 1);
          v16 = (const UNICODE_STRING *)(v15 + 40 * v12);
          if ( v11 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v15 + 40 * v12), 1u) )
          {
            *((_QWORD *)this + 1) = v16;
            if ( !v13 )
            {
              *(_QWORD *)this = v9;
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              v6 = 0;
              goto LABEL_24;
            }
            v11 = 0;
          }
          else if ( v13 && !RtlCompareUnicodeString(&String1, v16, 1u) )
          {
            if ( !v11 )
            {
              *(_QWORD *)this = v9;
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              return 0;
            }
            v14 = 1;
            v13 = 0;
          }
          v12 = (unsigned int)(v12 + 1);
        }
      }
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
      return 1168;
    }
    v6 = RtlNtStatusToDosErrorNoTeb(v10);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
  }
  else
  {
    if ( !v5 )
      return 1359;
    v6 = RtlNtStatusToDosErrorNoTeb(v5);
  }
  v14 = 0;
  if ( v6 )
    return v6;
LABEL_24:
  if ( v14 )
    return v6;
  ARI::ProcessToken::AutoSysAppId::Close(this);
  return 15700LL;
}
