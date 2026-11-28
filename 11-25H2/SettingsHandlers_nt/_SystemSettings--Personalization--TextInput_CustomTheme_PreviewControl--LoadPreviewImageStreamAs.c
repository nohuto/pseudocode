/*
 * XREFs of _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_11_::_parameters_::__parameters_ @ 0x180057BC4
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1802D7AF4 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallAsync$_InitCoro$2_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1802DE8D3 (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_InitCoro$2_--.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1802DEF16 (_SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreview_ea_1802DEF16.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_11_::_parameters_::__parameters_(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 > 7 )
    std::_Deallocate<16,0>(*(void **)(a1 + 8), 2 * v1 + 2);
  result = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  return result;
}
