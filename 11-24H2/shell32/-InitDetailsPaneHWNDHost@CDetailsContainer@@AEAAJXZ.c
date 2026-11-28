/*
 * XREFs of ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801C1458
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800D4AF0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008709C (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x1801CAD3C (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180212078 (--1-$test_watcher@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1802120A0 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18021211C (--1-$com_ptr_t@V-$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@Uerr_ret.c)
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180222618 (--$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x18035785C (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x180376900 (-DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x180376B20 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z @ 0x180386918 (-CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDetailsContainer::InitDetailsPaneHWNDHost(struct IUnknown **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // r14
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  DirectUI::Element **v8; // rsi
  int ViewAdapter; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  struct IUnknown *v13; // rdx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  CDUISizerElement *v16; // rax
  CDUISizerElement *v17; // rbx
  int v18; // eax
  int v19; // eax
  _BYTE v21[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v22[48]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>>(v21);
  v2 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  v4 = Descendent;
  if ( !Descendent )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 80LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\detailscontainer.cpp",
      (const char *)v6);
LABEL_23:
    tip2::test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::~test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>(v21);
    return v5;
  }
  v8 = (DirectUI::Element **)(this + 42);
  ViewAdapter = DirectUI::CreateAndInit<DetailsPaneHwndHost>(Descendent, 0LL);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 83LL;
LABEL_5:
    v6 = (unsigned int)ViewAdapter;
    goto LABEL_6;
  }
  v10 = DirectUI::Element::SetLayoutPos(*v8, -1);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x54,
      (int)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v10);
  v11 = DirectUI::Element::SetID(*v8, L"detailspane");
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x55,
      (int)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v11);
  v12 = DirectUI::Element::Add(v4, *v8);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v13 = this[27];
    if ( !v13 )
    {
      v5 = -2147418113;
      v6 = 2147549183LL;
      v7 = 91LL;
      goto LABEL_6;
    }
    ViewAdapter = DetailsPaneHwndHost::CreateViewAdapter(*v8, v13);
    v5 = ViewAdapter;
    if ( ViewAdapter >= 0 )
    {
      v14 = StrToID(L"DetailsContainerSizer");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
      v16 = (CDUISizerElement *)element_cast<CDUISizerElement>(v15);
      v17 = v16;
      if ( v16 )
      {
        v18 = CDUISizerElement::SetInitialSize(v16, 302);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x61,
            (int)"shell\\shell32\\detailscontainer.cpp",
            (const char *)(unsigned int)v18);
        v19 = CDUISizerElement::SetMinSize(v17, 302);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x62,
            (int)"shell\\shell32\\detailscontainer.cpp",
            (const char *)(unsigned int)v19);
      }
      CDetailsContainer::DestroyDUIDetailsPane((CDetailsContainer *)this);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v23 + 8);
      v5 = 0;
      goto LABEL_23;
    }
    v7 = 92LL;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59,
    (int)"shell\\shell32\\detailscontainer.cpp",
    (const char *)(unsigned int)v12);
  wil::com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>(&v23);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  return v5;
}
