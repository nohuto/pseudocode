/*
 * XREFs of ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18014370C
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803C2EA8 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801439AC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18014B244 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0OperationTileHost@@QEAA@XZ @ 0x1803BB2B8 (--0OperationTileHost@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall OperationTileHost::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  OperationTileHost *v7; // rax
  OperationTileHost *v8; // rdi
  int v9; // ebx
  HWND v10; // rbx
  HRESULT v11; // eax
  DirectUI::DUIXmlParser **Value; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rdi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Sheet; // eax
  struct DirectUI::StyleSheet *StyleSheet; // rax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Value *v22; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a6 = 0LL;
  v7 = (OperationTileHost *)wil::details::heap_allocator::allocate(0x138uLL);
  v8 = v7;
  if ( !v7 )
    return (unsigned int)-2147024882;
  OperationTileHost::OperationTileHost(v7);
  v9 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0LL, 0LL);
  if ( v9 < 0 )
    goto LABEL_18;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v10 = (HWND)(*(__int64 (__fastcall **)(OperationTileHost *))(*(_QWORD *)v8 + 360LL))(v8);
    SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileHost *)((char *)v8 + 272), v10, 1, 3u);
    v11 = SetWindowTheme(v10, L"Explorer", 0LL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C17,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v11);
  }
  v21 = 0LL;
  if ( dword_18075BC30 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_18075BC30)) == 0LL || !*Value )
  {
    v9 = -2147467259;
    goto LABEL_18;
  }
  v9 = DirectUI::DUIXmlParser::CreateElement(*Value, L"idTileHost", v8, 0LL, 0LL, &v21);
  if ( v9 < 0 )
  {
LABEL_18:
    DirectUI::Element::Destroy(v8, 0);
    return (unsigned int)v9;
  }
  *a6 = v8;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v13 = StrToID(L"eltRoot");
    Descendent = DirectUI::Element::FindDescendent(v21, v13);
    if ( Descendent )
    {
      v22 = 0LL;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI);
      Sheet = DirectUI::DUIXmlParser::GetSheet(ParserForThread, L"idTileStyle_DarkModeAware", &v22);
      if ( Sheet >= 0 )
      {
        StyleSheet = DirectUI::Value::GetStyleSheet(v22);
        DirectUI::Element::SetSheet(Descendent, StyleSheet);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C29,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)Sheet);
      }
    }
  }
  v18 = StrToID(L"eltDisplayModeBtn");
  v19 = DirectUI::Element::FindDescendent(v21, v18);
  if ( v19 )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v19 + 168LL))(v19);
  return (unsigned int)v9;
}
