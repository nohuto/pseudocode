/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD@Z
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__
 * Callees:
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??2@YAPEAX_K@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall bond::reflection::MetadataInit(__int64 a1, _BYTE *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  size_t v7; // rbx
  void *v8; // rsi

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 15LL;
  *(_BYTE *)(a1 + 32) = 0;
  v4 = (_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v5 = operator new(96LL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v4 = v5;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 15LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_OWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 7LL;
  *(_WORD *)(a1 + 144) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  if ( v7 > *(_QWORD *)(a1 + 24) )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(a1, v7, v6, a2);
  }
  else
  {
    v8 = (void *)a1;
    if ( *(_QWORD *)(a1 + 24) > 0xFuLL )
    {
      v8 = *(void **)a1;
    }
    *(_QWORD *)(a1 + 16) = v7;
    memmove_0(v8, a2, v7);
    *((_BYTE *)v8 + v7) = 0;
  }
  return a1;
}
