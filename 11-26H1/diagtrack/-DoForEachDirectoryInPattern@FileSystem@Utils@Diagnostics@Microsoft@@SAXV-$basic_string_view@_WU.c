/*
 * XREFs of ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180051B4C
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180052370 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180192E44 (-DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180193FF8 (-GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV-$vector@V-$basic.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKKAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@6@@Z @ 0x180353008 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x180051498 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800514F8 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r9
  unsigned __int16 v9; // cx
  __int16 *i; // r8
  __int64 v11; // rdx
  __int16 v13; // [rsp+48h] [rbp-C0h] BYREF
  char v14; // [rsp+4Ah] [rbp-BEh] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-BCh]
  __int128 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v16 = v20;
  v8 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v20, a4);
  *(_QWORD *)&v17 = v19;
  v19[64] = 0;
  v9 = 1;
  v13 = 1;
  v15 = 0;
  for ( i = &v13; ; v9 = *i )
  {
    if ( v9 >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset position");
      __debugbreak();
      JUMPOUT(0x180051C63LL);
    }
    *(&v15 + ((unsigned __int64)v9 >> 5)) |= 1 << (v9 & 0x1F);
    if ( ++i == (__int16 *)&v14 )
      break;
  }
  v17 = *a2;
  v16 = v17;
  v18 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    &v18,
    0,
    &v16,
    &v17,
    v15,
    a3,
    (__int64)v19,
    v8);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(
           a4,
           v11);
}
