/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009844
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFamilyName @ 0x180009490 (GetPackageFamilyName.c)
 *     GetPackageFullName @ 0x18000A660 (GetPackageFullName.c)
 *     GetPackageId @ 0x1801042F0 (GetPackageId.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000A31C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        HANDLE ProcessHandle)
{
  void *v4; // rcx
  NTSTATUS v5; // eax
  ULONG LastErrorValue; // ebx
  __int64 v7; // rbx
  NTSTATUS v8; // eax
  char v9; // r14
  PVOID Heap; // rax
  PVOID v11; // rdi
  int v12; // eax
  char v13; // r13
  __int64 v14; // rbx
  char v15; // r12
  __int64 v16; // rax
  const UNICODE_STRING *v17; // r15
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-10h] BYREF
  ULONG TokenInformationLength; // [rsp+90h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp+48h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+50h]

  v4 = *(void **)this;
  if ( v4 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
  TokenHandle = 0LL;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    v7 = -4LL;
    TokenHandle = (HANDLE)-4LL;
  }
  else
  {
    v5 = NtOpenProcessToken(ProcessHandle, 8u, &TokenHandle);
    if ( v5 < 0 )
    {
      BaseSetLastNTError((unsigned int)v5);
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue )
        return LastErrorValue;
    }
    v7 = (__int64)TokenHandle;
  }
  TokenInformationLength = 0;
  v8 = NtQueryInformationToken((HANDLE)v7, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v8 != -1073741789 )
  {
    if ( v8 )
      LastErrorValue = RtlNtStatusToDosErrorNoTeb(v8);
    else
      LastErrorValue = 1359;
    goto LABEL_10;
  }
  v23 = 0LL;
  if ( !is_mul_ok(TokenInformationLength, 0x10uLL)
    || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength), (v11 = Heap) == 0LL) )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    LastErrorValue = 8;
LABEL_10:
    v9 = 0;
    goto LABEL_22;
  }
  memset_0(Heap, 0, TokenInformationLength);
  v12 = NtQueryInformationToken(
          (HANDLE)v7,
          TokenSecurityAttributes,
          v11,
          TokenInformationLength,
          &TokenInformationLength);
  if ( v12 < 0 )
  {
    LastErrorValue = RtlNtStatusToDosErrorNoTeb(v12);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
    goto LABEL_10;
  }
  v9 = 0;
  if ( *((_DWORD *)v11 + 1) )
  {
    v13 = 1;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
    String1 = 0LL;
    RtlInitUnicodeString(&String1, L"WIN://PKG");
    v14 = 0LL;
    v15 = 1;
    while ( (unsigned int)v14 < *((_DWORD *)v11 + 1) )
    {
      v16 = *((_QWORD *)v11 + 1);
      v17 = (const UNICODE_STRING *)(v16 + 40 * v14);
      if ( v13 && !RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v16 + 40 * v14), 1u) )
      {
        *((_QWORD *)this + 1) = v17;
        if ( !v15 )
          goto LABEL_31;
        v13 = 0;
      }
      else if ( v15 && !RtlCompareUnicodeString(&String1, v17, 1u) )
      {
        v9 = 1;
        if ( !v13 )
        {
LABEL_31:
          *(_QWORD *)this = v11;
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
          LastErrorValue = 0;
          goto LABEL_22;
        }
        v15 = 0;
      }
      v14 = (unsigned int)(v14 + 1);
    }
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
  LastErrorValue = 1168;
LABEL_22:
  if ( TokenHandle != (HANDLE)-4LL )
    CloseHandle(TokenHandle);
  if ( LastErrorValue || v9 )
    return LastErrorValue;
  ARI::ProcessToken::AutoSysAppId::Close(this);
  return 15700LL;
}
