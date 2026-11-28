/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800538D0
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180053670 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NXZ @ 0x1801F8AA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NXZ.c)
 *     ?IsResizeKeyCombo@KeyboardPaneResizer@@SA_NAEBUtagMSG@@_N@Z @ 0x18023276C (-IsResizeKeyCombo@KeyboardPaneResizer@@SA_NAEBUtagMSG@@_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18029048C (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18042BC64 (--1-$com_ptr_t@V-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_r.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18042BCD8 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@1@XZ @ 0x18042BD1C (--C-$tip_test@V-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18042CC70 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip.c)
 *     ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804BF16C (-HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // esi
  UINT message; // ecx
  SHORT KeyState; // ax
  _QWORD *v7; // rax
  const char *v8; // rdx
  const char *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  const char *v13; // rdx
  const char *v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  __int64 KeyFocusedElement; // rax
  __int64 *v19; // rbx
  __int64 v20; // rax
  __int16 v21; // di
  bool v22; // [rsp+30h] [rbp-30h] BYREF
  bool v23; // [rsp+31h] [rbp-2Fh] BYREF
  struct DirectUI::Element *v24[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  int v26; // [rsp+50h] [rbp-10h] BYREF

  v4 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl) )
  {
    message = a2->message;
    if ( ((message - 256) & 0xFFFFFFFB) != 0 || a2->wParam != 18 )
    {
      if ( *((_BYTE *)this + 364) && ((message - 257) & 0xFFFFFFFB) == 0 && a2->wParam == 18 )
      {
        *((_BYTE *)this + 364) = 0;
        return 0LL;
      }
    }
    else if ( (a2->lParam & 0x40000000) == 0 )
    {
      *((_BYTE *)this + 364) = 0;
    }
    KeyState = GetKeyState(16);
    if ( KeyboardPaneResizer::IsResizeKeyCombo(a2, KeyState < 0) )
    {
      v25 = 0LL;
      v7 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::ensure_data(&v25);
      tip2::details::shared_data<0,0,0>::start(*v7 + 8LL, v24);
      v22 = 0;
      v23 = 0;
      if ( KeyboardPaneResizer::HandleKeyPress(a2, (CDUIViewFrame *)((char *)this - 16), &v22, &v23) )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::operator->(
          &v25,
          v24);
        v9 = tip2::details::reason_string(
               (tip2::details *)"FileExplorerKeyboardPaneResizeTest::reason::resize_succeeded",
               v8);
        v11 = 1LL;
      }
      else if ( v22 )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::operator->(
          &v25,
          v24);
        v9 = tip2::details::reason_string(
               (tip2::details *)"FileExplorerKeyboardPaneResizeTest::reason::no_focused_pane",
               v13);
        v11 = 2LL;
      }
      else
      {
        if ( !v23 )
        {
LABEL_19:
          if ( v25 )
            tip2::details::shared_data<0,0,0>::complete_without_lock(v25 + 8);
          *((_BYTE *)this + 364) = 1;
          wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>,wil::err_returncode_policy>(&v25);
          return 0LL;
        }
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::operator->(
          &v25,
          v24);
        v9 = tip2::details::reason_string(
               (tip2::details *)"FileExplorerKeyboardPaneResizeTest::reason::no_sizer_found",
               v14);
        v11 = 3LL;
      }
      tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v10 + 8, v11, v9);
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>>(v24);
      goto LABEL_19;
    }
  }
  v15 = *((_QWORD *)this + 14);
  if ( !v15 || a2->message != 262 )
  {
    if ( a2->message != 256 )
      return v4;
    if ( !v15 )
      return v4;
    if ( LOWORD(a2->wParam) != 13 )
      return v4;
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v19 = (__int64 *)KeyFocusedElement;
    if ( !KeyFocusedElement )
      return v4;
    v20 = *(_QWORD *)(KeyFocusedElement + 80);
    if ( !v20 )
      return v4;
    v21 = *(_WORD *)(v20 + 144);
    if ( !v21 || v21 != (unsigned __int16)StrToID(L"FolderBandModuleInner") )
      return v4;
    v17 = *v19;
    goto LABEL_36;
  }
  if ( LOWORD(a2->wParam) <= 0x20u )
    return v4;
  v16 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
  v24[0] = 0LL;
  v26 = 0;
  LODWORD(v25) = 0;
  DirectUI::HWNDElement::FindShortcut(v16, *((struct DirectUI::Element **)this + 14), v24, &v26, (int *)&v25, 1);
  if ( !v24[0] )
    return v4;
  (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v24[0] + 168LL))(v24[0]);
  if ( !v26 )
  {
    v17 = *(_QWORD *)v24[0];
LABEL_36:
    (*(void (**)(void))(v17 + 296))();
  }
  return 0;
}
