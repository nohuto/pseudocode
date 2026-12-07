/*
 * XREFs of _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_11_::_parameters_::__parameters_
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$1
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$1
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_InitCoro$2_::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_11_::_parameters_::__parameters_(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 > 7 )
  {
    std::_Deallocate<16,0>(*(void **)(a1 + 8), 2 * v1 + 2);
  }
  result = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  return result;
}
