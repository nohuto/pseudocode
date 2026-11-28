/*
 * XREFs of ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x1800D4634
 * Callers:
 *     ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x1800D3F70 (-SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800D4D98 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1802C160C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateDirectoryAndGetHandle(__int64 a1, __int64 a2, HANDLE *a3, int a4, ULONG ShareAccess)
{
  unsigned int v5; // ebx
  unsigned __int64 v7; // r8
  const void *v9; // rdx
  const WCHAR *v11; // rcx
  PWCH Buffer; // r15
  HANDLE ContainingDirectory; // rax
  int v14; // edi
  ULONG v15; // ecx
  const WCHAR *v17; // rcx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-98h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  PCWSTR DosName[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v24; // [rsp+E8h] [rbp-18h]

  v5 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v7 = *(_QWORD *)(a1 + 8);
  v9 = *(const void **)a1;
  FileHandle = 0LL;
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  *(_OWORD *)DosName = 0LL;
  v24 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(DosName, v9, v7);
  v11 = (const WCHAR *)DosName;
  if ( *((_QWORD *)&v24 + 1) > 7uLL )
    v11 = DosName[0];
  if ( !RtlDosPathNameToRelativeNtPathName_U(v11, &NtName, 0LL, &RelativeName) )
  {
    v15 = 3;
LABEL_13:
    SetLastError(v15);
    goto LABEL_14;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
    ObjectAttributes.SecurityDescriptor = *(PVOID *)(a2 + 8);
  v14 = NtCreateFile(
          &FileHandle,
          a4 | 0x100001,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          ShareAccess,
          2u,
          0x204021u,
          0LL,
          0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v14 < 0 )
  {
    v17 = (const WCHAR *)DosName;
    if ( *((_QWORD *)&v24 + 1) > 7uLL )
      v17 = DosName[0];
    if ( RtlIsDosDeviceName_U(v17) )
      v14 = -1073741565;
    v15 = RtlNtStatusToDosError(v14);
    goto LABEL_13;
  }
  if ( a3 )
    *a3 = FileHandle;
  else
    NtClose(FileHandle);
  v5 = 1;
LABEL_14:
  std::wstring::_Tidy_deallocate((__int64)DosName);
  return v5;
}
