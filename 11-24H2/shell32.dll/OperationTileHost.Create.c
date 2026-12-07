/*
 * XREFs of ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 * Callees:
 *     ??0OperationTileHost@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall OperationTileHost::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  OperationTileHost *v7; // rax
  struct DirectUI::Element *v8; // rdi
  __int64 v9; // r8
  int Element; // ebx
  HWND v11; // rbx
  HRESULT v12; // eax
  __int64 *Value; // rax
  unsigned __int16 v14; // ax
  __int64 Descendent; // rdi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int Sheet; // eax
  __int64 StyleSheet; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  __int64 v22; // [rsp+30h] [rbp-28h] BYREF
  __int64 v23; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a6 = 0LL;
  v7 = (OperationTileHost *)wil::details::heap_allocator::allocate(0x138uLL);
  v8 = v7;
  if ( !v7 )
  {
    return (unsigned int)-2147024882;
  }
  OperationTileHost::OperationTileHost(v7);
  LOBYTE(v9) = 1;
  Element = DirectUI::HWNDElement::Initialize((__int64)v8, a1, v9, 0LL, 0LL, 0LL);
  if ( Element < 0 )
  {
    goto LABEL_18;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v11 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v8 + 360LL))(v8);
    SetDarkModeForWindows::AllowDarkModeForWindow((struct DirectUI::Element *)((char *)v8 + 272), (__int64)v11, 1, 3u);
    v12 = SetWindowTheme(v11, L"Explorer", 0LL);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        11287LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  v22 = 0LL;
  if ( dword_180740C30 == -1 || (Value = (__int64 *)TlsGetValue(dword_180740C30)) == 0LL || !*Value )
  {
    Element = -2147467259;
    goto LABEL_18;
  }
  Element = DirectUI::DUIXmlParser::CreateElement(*Value, (__int64)L"idTileHost", (__int64)v8, 0LL, 0LL, (__int64)&v22);
  if ( Element < 0 )
  {
LABEL_18:
    DirectUI::Element::Destroy((__int64)v8, 0LL);
    return (unsigned int)Element;
  }
  *a6 = v8;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v14 = StrToID((__int64)L"eltRoot");
    Descendent = DirectUI::Element::FindDescendent(v22, v14);
    if ( Descendent )
    {
      v23 = 0LL;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI);
      Sheet = DirectUI::DUIXmlParser::GetSheet(
                (__int64)ParserForThread,
                (__int64)L"idTileStyle_DarkModeAware",
                (__int64)&v23);
      if ( Sheet >= 0 )
      {
        StyleSheet = DirectUI::Value::GetStyleSheet(v23);
        DirectUI::Element::SetSheet(Descendent, StyleSheet);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          11305LL,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)Sheet);
      }
    }
  }
  v19 = StrToID((__int64)L"eltDisplayModeBtn");
  v20 = DirectUI::Element::FindDescendent(v22, v19);
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 168LL))(v20);
  }
  return (unsigned int)Element;
}
