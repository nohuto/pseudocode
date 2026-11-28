/*
 * XREFs of ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180192E44
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?DeleteRecordingOutputFolders@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x180192E2C (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Delet.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180051B4C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  __int64 v3; // r8
  const char *v4; // r9
  _QWORD *v5; // rax
  __int128 *v6; // rcx
  _QWORD *v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[72]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+88h] [rbp-78h] BYREF
  __int64 v12; // [rsp+98h] [rbp-68h]
  unsigned __int64 v13; // [rsp+A0h] [rbp-60h]
  _QWORD Src[7]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v15[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+118h] [rbp+18h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v8 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v8, v1, v2);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"*", v3, v4);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v11, L"%DiagtrackStorageRoot%\\TimeTravelDebuggingStorage", 0x31uLL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v11, 1, 0LL);
  v10[64] = 0;
  v15[0] = off_180396350;
  v16 = v15;
  v5 = Src;
  if ( Src[3] > 7uLL )
    v5 = (_QWORD *)Src[0];
  v6 = &v11;
  if ( v13 > 7 )
    v6 = (__int128 *)v11;
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = Src[2];
  *(_QWORD *)&v8 = v6;
  *((_QWORD *)&v8 + 1) = v12;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v8, &v9, (__int64)v15, (__int64)v10);
  if ( v16 )
  {
    v7 = v15;
    LOBYTE(v7) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v7);
  }
  std::wstring::_Tidy_deallocate((__int64)&v11);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
