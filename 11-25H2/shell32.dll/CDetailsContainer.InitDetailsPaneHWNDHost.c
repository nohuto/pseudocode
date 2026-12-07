/*
 * XREFs of ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDetailsContainer::InitDetailsPaneHWNDHost(DetailsPaneHwndHost **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // r14
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 *v8; // rsi
  int ViewAdapter; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  struct IUnknown *v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  CDUISizerElement *v16; // rax
  CDUISizerElement *v17; // rbx
  int v18; // eax
  int v19; // eax
  _BYTE v21[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v22[48]; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>>((__int64)v21);
  v2 = StrToID((__int64)L"PreviewContainer");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = (__int64)Descendent;
  if ( !Descendent )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 80LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"shell\\shell32\\detailscontainer.cpp", (const char *)v6);
LABEL_23:
    tip2::test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>::~test_watcher<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>>((__int64)v21);
    return v5;
  }
  v8 = (__int64 *)(this + 42);
  ViewAdapter = DirectUI::CreateAndInit<DetailsPaneHwndHost>(Descendent, 0LL, this + 42);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 83LL;
LABEL_5:
    v6 = (unsigned int)ViewAdapter;
    goto LABEL_6;
  }
  v10 = DirectUI::Element::SetLayoutPos(*v8, 0xFFFFFFFFLL);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      84LL,
      (__int64)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = DirectUI::Element::SetID(*v8, (__int64)L"detailspane");
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v11);
  }
  v12 = DirectUI::Element::Add(v4, *v8);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v13 = (struct IUnknown *)this[27];
    if ( !v13 )
    {
      v5 = -2147418113;
      v6 = 2147549183LL;
      v7 = 91LL;
      goto LABEL_6;
    }
    ViewAdapter = DetailsPaneHwndHost::CreateViewAdapter((DetailsPaneHwndHost *)*v8, v13);
    v5 = ViewAdapter;
    if ( ViewAdapter >= 0 )
    {
      v14 = StrToID((__int64)L"DetailsContainerSizer");
      v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
      v16 = (CDUISizerElement *)element_cast<CDUISizerElement>(v15);
      v17 = v16;
      if ( v16 )
      {
        v18 = CDUISizerElement::SetInitialSize(v16, 0x12Eu);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            97LL,
            (__int64)"shell\\shell32\\detailscontainer.cpp",
            (const char *)(unsigned int)v18);
        }
        v19 = CDUISizerElement::SetMinSize(v17, 0x12Eu);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            98LL,
            (__int64)"shell\\shell32\\detailscontainer.cpp",
            (const char *)(unsigned int)v19);
        }
      }
      CDetailsContainer::DestroyDUIDetailsPane((CDetailsContainer *)this);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v23 + 2));
      v5 = 0;
      goto LABEL_23;
    }
    v7 = 92LL;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    89LL,
    (__int64)"shell\\shell32\\detailscontainer.cpp",
    (const char *)(unsigned int)v12);
  wil::com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>,wil::err_returncode_policy>(&v23);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  return v5;
}
