/*
 * XREFs of ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180333938
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180090BF0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v4; // rdx
  __int16 *result; // rax
  __int64 v6; // r8
  const char *v7; // r9
  _QWORD *v8; // rdx
  __int16 *v9; // rax
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // [rsp+20h] [rbp-79h] BYREF
  __int128 v14; // [rsp+30h] [rbp-69h] BYREF
  __int128 v15; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v16[8]; // [rsp+50h] [rbp-49h] BYREF
  char v17; // [rsp+90h] [rbp-9h]
  _QWORD v18[7]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD *v19; // [rsp+D8h] [rbp+3Fh]

  v13 = 0;
  v16[0] = off_1803A6B70;
  v16[1] = a3;
  v16[7] = v16;
  v17 = 1;
  v18[0] = off_1803A6BA0;
  v18[1] = &v13;
  v18[2] = a3;
  v19 = v18;
  *(_QWORD *)&v14 = L"*.etl*";
  *((_QWORD *)&v14 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"*.etl*");
  v15 = *v4;
  result = (__int16 *)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
                        &v15,
                        &v14,
                        (__int64)v18,
                        (__int64)v16);
  if ( v19 )
  {
    v8 = v18;
    LOBYTE(v8) = v19 != v18;
    result = (__int16 *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*v19 + 32LL))(v19, v8);
  }
  if ( v13 )
  {
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(a3 + 168),
           L"Merge succeeded, but some events were lost: ",
           v6,
           v7);
    v10 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, v13);
    return Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"\r\n", v11, v12);
  }
  return result;
}
