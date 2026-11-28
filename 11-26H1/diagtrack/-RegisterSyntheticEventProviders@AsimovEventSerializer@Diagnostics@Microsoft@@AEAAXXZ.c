/*
 * XREFs of ?RegisterSyntheticEventProviders@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180234928
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3F90 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180097F28 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801D6A44 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1801D6A44.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::RegisterSyntheticEventProviders(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  HMODULE ModuleHandleW; // rax
  const char *v2; // r9
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  const char *v6; // r9
  __int64 *v7; // [rsp+20h] [rbp-248h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  memset_0(Filename, 0, 0x208uLL);
  ModuleHandleW = GetModuleHandleW(L"diagtrack.dll");
  if ( ModuleHandleW && GetModuleFileNameW(ModuleHandleW, Filename, 0x104u) )
  {
    v3 = *(__int64 **)Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
    v7 = *(__int64 **)Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
    while ( !*((_BYTE *)v3 + 25) )
    {
      v8[0] = Filename;
      v4 = std::_WChar_traits<wchar_t>::length((__int64)Filename);
      try
      {
        v8[1] = v4;
        Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath((char *)&qword_180488298, v5 + 48, v8, 1);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring_view const,_GUID>>>,std::_Iterator_base0>::operator++(&v7);
        v3 = v7;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x113,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
          v6);
        return;
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
      v2);
  }
}
