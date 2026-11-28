/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x180009B00
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003828 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000A31C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  NTSTATUS v5; // eax
  LONG v6; // ebx
  PVOID Heap; // rax
  PVOID v9; // rdi
  int v10; // eax
  char v11; // r14
  char v12; // r13
  __int64 v13; // rbx
  char v14; // r12
  __int64 v15; // rax
  const UNICODE_STRING *v16; // r15
  UINT32 v17; // edi
  unsigned __int16 *v18; // rbx
  int v19; // r13d
  wchar_t *v20; // rax
  __int64 v21; // r12
  __int64 v22; // r14
  _WORD *v23; // rdi
  const void *v24; // rdx
  size_t v25; // rbx
  __int64 v26; // rax
  PVOID P[2]; // [rsp+30h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING String1; // [rsp+50h] [rbp-10h] BYREF
  ULONG TokenInformationLength; // [rsp+A0h] [rbp+40h] BYREF
  void *v31; // [rsp+B0h] [rbp+50h]
  __int64 v32; // [rsp+B8h] [rbp+58h]

  v31 = packageFamilyName;
  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  TokenInformationLength = 0;
  *(_OWORD *)P = 0LL;
  v5 = NtQueryInformationToken(token, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v5 != -1073741789 )
  {
    if ( !v5 )
    {
      v6 = 1359;
      goto LABEL_10;
    }
    v6 = RtlNtStatusToDosErrorNoTeb(v5);
    goto LABEL_36;
  }
  v32 = 0LL;
  if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength);
    v9 = Heap;
    if ( Heap )
    {
      memset_0(Heap, 0, TokenInformationLength);
      v10 = NtQueryInformationToken(token, TokenSecurityAttributes, v9, TokenInformationLength, &TokenInformationLength);
      if ( v10 >= 0 )
      {
        if ( *((_DWORD *)v9 + 1) )
        {
          v11 = 0;
          DestinationString = 0LL;
          v12 = 1;
          RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
          String1 = 0LL;
          RtlInitUnicodeString(&String1, L"WIN://PKG");
          v13 = 0LL;
          v14 = 1;
          while ( (unsigned int)v13 < *((_DWORD *)v9 + 1) )
          {
            v15 = *((_QWORD *)v9 + 1);
            v16 = (const UNICODE_STRING *)(v15 + 40 * v13);
            if ( v12 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v15 + 40 * v13), 1u) )
            {
              P[1] = (PVOID)v16;
              if ( !v14 )
              {
                P[0] = v9;
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
                goto LABEL_33;
              }
              v12 = 0;
            }
            else if ( v14 && !RtlCompareUnicodeString(&String1, v16, 1u) )
            {
              if ( !v12 )
              {
                P[0] = v9;
                AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
                goto LABEL_28;
              }
              v11 = 1;
              v14 = 0;
            }
            v13 = (unsigned int)(v13 + 1);
          }
        }
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
LABEL_9:
        v6 = 15700;
        goto LABEL_10;
      }
      v6 = RtlNtStatusToDosErrorNoTeb(v10);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
LABEL_36:
      v11 = 0;
      if ( v6 )
      {
        if ( v6 != 1168 )
          goto LABEL_10;
      }
      else
      {
LABEL_33:
        if ( v11 )
        {
LABEL_28:
          v17 = *packageFamilyNameLength;
          v18 = (unsigned __int16 *)*((_QWORD *)P[1] + 4);
          v19 = *v18 >> 1;
          v20 = wcschr(*((const wchar_t **)v18 + 1), 0x5Fu);
          v21 = *((_QWORD *)v18 + 1);
          v22 = ((__int64)v20 - v21 + 2) >> 1;
          if ( v17 < (int)v22 + 14 )
          {
            v6 = 122;
          }
          else
          {
            v23 = v31;
            v24 = (const void *)*((_QWORD *)v18 + 1);
            v25 = (unsigned int)v22;
            memcpy_0(v31, v24, v25 * 2);
            v26 = (unsigned int)(v19 - 13);
            *(_OWORD *)&v23[v25] = *(_OWORD *)(v21 + 2 * v26);
            *(_OWORD *)&v23[v25 + 5] = *(_OWORD *)(v21 + 2 * v26 + 10);
            v23[(unsigned int)(v22 + 13)] = 0;
            v6 = 0;
          }
          *packageFamilyNameLength = v22 + 14;
          goto LABEL_10;
        }
        ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
      }
      goto LABEL_9;
    }
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  v6 = 8;
LABEL_10:
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return v6;
}
