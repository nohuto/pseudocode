/*
 * XREFs of ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1802A9878
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A9390 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18002C2F0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800695E4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E78E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180189484 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180189484.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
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
  wchar_t **v9; // r14
  wchar_t **v10; // rax
  _QWORD *v11; // rax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  bool v14; // bl
  __int64 v15; // rax
  __int128 v17; // [rsp+20h] [rbp-79h] BYREF
  HKEY v18; // [rsp+30h] [rbp-69h] BYREF
  __int128 v19; // [rsp+38h] [rbp-61h] BYREF
  __int64 v20; // [rsp+48h] [rbp-51h]
  __int16 Src[24]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v22[32]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v23[32]; // [rsp+A8h] [rbp+Fh] BYREF

  v2 = 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v17 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v17, v3, v4);
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v6, v7);
  v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)qword_180473112 - 2) & 0xFFFD) != 0 )
    v10 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v17 = *(_OWORD *)&v10[2 * *((unsigned __int8 *)this + 360)];
  Microsoft::Diagnostics::WideStringStream::AppendString(
    v8,
    &v17,
    (__int64)v8,
    (const char *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames);
  v11 = Microsoft::Diagnostics::WideStringStream::str((__int64)Src, &v19);
  std::operator+<wchar_t>((__int64)v23, (__int64)v11, L"\\Normal");
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v19);
  std::operator+<wchar_t>((__int64)v22, (__int64)Src, L"\\Boot");
  v18 = 0LL;
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v23);
  v12 = (unsigned int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v17, &v18, 0xF003Fu) >> 31;
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v22);
  v13 = (unsigned int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v17, &v18, 0xF003Fu) >> 31;
  if ( !(_BYTE)v12 || !(_BYTE)v13 )
    v2 = 1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  v14 = 0;
  v19 = 0LL;
  v20 = 0LL;
  if ( (((_WORD)qword_180473112 - 2) & 0xFFFD) != 0 )
    v9 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v17 = *(_OWORD *)&v9[2 * *((unsigned __int8 *)this + 360)];
  if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v17, (__int64 *)&v19) >= 0 )
    v14 = (_QWORD)v19 != *((_QWORD *)&v19 + 1);
  std::vector<std::wstring>::_Tidy((char **)&v19);
  v15 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v15 )
    v15 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v15 )
  {
    if ( v2 && v14 )
      return 1;
  }
  else if ( !v2 )
  {
    return !v14;
  }
  return 0;
}
