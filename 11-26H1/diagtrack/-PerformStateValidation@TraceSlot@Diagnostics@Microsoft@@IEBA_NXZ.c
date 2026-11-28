/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1801A5338
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800DDC60 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180052914 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1801213D0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall Microsoft::Diagnostics::TraceSlot::PerformStateValidation(Microsoft::Diagnostics::TraceSlot *this)
{
  char v2; // di
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *appended; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // r8
  const char *v9; // r9
  wchar_t **v10; // r14
  wchar_t **v11; // rcx
  _OWORD *v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int128 *v15; // rax
  unsigned int v16; // ebx
  __int128 *v17; // rdx
  unsigned int v18; // eax
  bool v19; // bl
  __int64 v20; // rax
  HKEY hKey[2]; // [rsp+28h] [rbp-69h] BYREF
  __int128 Src[2]; // [rsp+38h] [rbp-59h] BYREF
  __int128 v24; // [rsp+58h] [rbp-39h] BYREF
  __int64 v25; // [rsp+68h] [rbp-29h]
  unsigned __int64 v26; // [rsp+70h] [rbp-21h]
  __int128 v27; // [rsp+78h] [rbp-19h] BYREF
  __int64 v28; // [rsp+88h] [rbp-9h]
  unsigned __int64 v29; // [rsp+90h] [rbp-1h]
  _QWORD v30[6]; // [rsp+98h] [rbp+7h] BYREF

  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v30);
  Src[0] = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)v30, Src, v3, v4);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v6, v7);
  v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  v11 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 )
    v11 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  Src[0] = *(_OWORD *)&v11[2 * *((unsigned __int8 *)this + 360)];
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, Src, (__int64)v8, v9);
  memset(Src, 0, sizeof(Src));
  v12 = v30;
  if ( v30[3] > 7uLL )
    v12 = (_OWORD *)v30[0];
  std::wstring::_Construct<2,wchar_t const *>(Src, v12, v30[2]);
  v13 = std::wstring::append(Src, L"\\Normal");
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  std::wstring::_Take_contents(&v27, (__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)Src);
  v14 = std::wstring::append(v30, L"\\Boot");
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  std::wstring::_Take_contents(&v24, (__int64)v14);
  hKey[0] = 0LL;
  v15 = &v27;
  if ( v29 > 7 )
    v15 = (__int128 *)v27;
  *(_QWORD *)&Src[0] = v15;
  *((_QWORD *)&Src[0] + 1) = v28;
  v16 = (unsigned int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, Src, hKey, 0xF003Fu) >> 31;
  v17 = &v24;
  if ( v26 > 7 )
    v17 = (__int128 *)v24;
  *(_QWORD *)&Src[0] = v17;
  *((_QWORD *)&Src[0] + 1) = v25;
  v18 = (unsigned int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, Src, hKey, 0xF003Fu) >> 31;
  if ( !(_BYTE)v16 || !(_BYTE)v18 )
    v2 = 1;
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  std::wstring::_Tidy_deallocate((__int64)&v27);
  std::wstring::_Tidy_deallocate((__int64)v30);
  v19 = 0;
  v24 = 0LL;
  v25 = 0LL;
  if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 )
    v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  Src[0] = *(_OWORD *)&v10[2 * *((unsigned __int8 *)this + 360)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(Src, (__int64)&v24) >= 0 )
    v19 = (_QWORD)v24 != *((_QWORD *)&v24 + 1);
  std::vector<std::wstring>::_Tidy(&v24);
  v20 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v20 )
    v20 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v20 )
  {
    if ( v2 && v19 )
      return 1;
  }
  else if ( !v2 )
  {
    return !v19;
  }
  return 0;
}
