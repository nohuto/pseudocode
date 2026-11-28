/*
 * XREFs of ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802882E0
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180285B60 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180287A64 (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_t.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180287BE4 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput(__int128 *a1)
{
  __int128 v1; // xmm0
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  void *v6; // rdx
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  DWORD v9; // [rsp+50h] [rbp+10h] BYREF

  v1 = *a1;
  v9 = 0;
  v8 = v1;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags((__int64)&v8, &v9) < 0 || (v9 & 8) == 0 )
  {
    if ( (unsigned int)dword_1804643B0 <= 2 || !tlgKeywordOn((__int64)&dword_1804643B0, 131076LL) )
      return 0;
    v6 = &unk_1804043A8;
    goto LABEL_11;
  }
  v8 = *a1;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath((__int64)&v8) == 3 )
    return 1;
  if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 131076LL) )
  {
    v6 = &unk_180404353;
LABEL_11:
    *(_QWORD *)&v8 = *(_QWORD *)a1;
    WORD4(v8) = 2 * *((_WORD *)a1 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v3,
      (__int64)v6,
      v4,
      v5,
      (__int64 *)&v8);
  }
  return 0;
}
