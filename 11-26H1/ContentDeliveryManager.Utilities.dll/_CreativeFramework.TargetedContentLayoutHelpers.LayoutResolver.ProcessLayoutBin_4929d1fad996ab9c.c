/*
 * XREFs of _CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ProcessLayoutBindings_::_1_::catch$11
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ?Get@HString@Wrappers@WRL@Microsoft@@QEBAPEAUHSTRING__@@XZ
 *     ?Get@HStringReference@Wrappers@WRL@Microsoft@@QEBAPEAUHSTRING__@@XZ
 *     ?SetBoundedLayoutType@Settings@TargetedContentLayoutHelpers@CreativeFramework@@YAJPEAUHSTRING__@@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall __noreturn CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ProcessLayoutBindings_::_1_::catch_11(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  HSTRING v4; // rax
  __int64 v5; // r9
  unsigned int v6; // eax
  int v7; // eax
  HSTRING_HEADER *v8; // rax
  CreativeFramework::TargetedContentLayoutHelpers::Settings *v9; // rax
  HSTRING v10; // rdx
  HSTRING v11; // r8
  HSTRING v12; // r9
  unsigned int v13; // eax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-28h]

  Microsoft::WRL::Wrappers::HString::Get((Microsoft::WRL::Wrappers::HString *)(a2 + 72));
  v3 = *(_QWORD *)(a2 + 96);
  v4 = Microsoft::WRL::Wrappers::HString::Get((Microsoft::WRL::Wrappers::HString *)(v3 + 8));
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v5 + 72LL))(v5, v4);
  v7 = wil::verify_hresult<long>(v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 584),
      280LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v7,
      v15);
  }
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         (HSTRING_HEADER *)(a2 + 488),
         (const WCHAR **)&off_1800DF620);
  Microsoft::WRL::Wrappers::HStringReference::Get((Microsoft::WRL::Wrappers::HStringReference *)v8);
  v9 = (CreativeFramework::TargetedContentLayoutHelpers::Settings *)Microsoft::WRL::Wrappers::HString::Get((Microsoft::WRL::Wrappers::HString *)(v3 + 8));
  v13 = CreativeFramework::TargetedContentLayoutHelpers::Settings::SetBoundedLayoutType(v9, v10, v11, v12);
  v14 = wil::verify_hresult<long>(v13);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 584),
      281LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v14,
      v15);
  }
  throw;
}
