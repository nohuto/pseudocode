/*
 * XREFs of ?RegisterSyntheticEventProviders@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D44A4
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D3E4C (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180103538 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190C34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C72DC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1801C72DC.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::RegisterSyntheticEventProviders(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  HMODULE ModuleHandleW; // rax
  const char *v2; // r9
  __int64 *v3; // rdx
  __int64 v4; // rax
  const char *v5; // r9
  __int64 *v6; // [rsp+20h] [rbp-258h] BYREF
  __int128 v7; // [rsp+30h] [rbp-248h]
  __int128 v8; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  memset_0(Filename, 0, 0x208uLL);
  ModuleHandleW = GetModuleHandleW(L"diagtrack.dll");
  if ( ModuleHandleW && GetModuleFileNameW(ModuleHandleW, Filename, 0x104u) )
  {
    v3 = *(__int64 **)Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
    v6 = *(__int64 **)Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap;
    while ( !*((_BYTE *)v3 + 25) )
    {
      *(_QWORD *)&v7 = Filename;
      v4 = -1LL;
      do
        ++v4;
      while ( Filename[v4] );
      try
      {
        *((_QWORD *)&v7 + 1) = v4;
        v8 = v7;
        Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath(
          byte_180472F58,
          (__int64)(v3 + 6),
          (const void **)&v8,
          1);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring_view const,_GUID>>>,std::_Iterator_base0>::operator++(&v6);
        v3 = v6;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x113,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
          v5);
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
