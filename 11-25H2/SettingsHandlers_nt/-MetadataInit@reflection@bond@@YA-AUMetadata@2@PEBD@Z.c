/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD@Z @ 0x18004E780
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__ @ 0x180011FF0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_displayName_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__ @ 0x180012020 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_triggers_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__ @ 0x180012050 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_imagePat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__ @ 0x180012080 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--s_appConf.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__ @ 0x1800120B0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_virtualKeyAction.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__ @ 0x1800120E0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_iconPath.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__ @ 0x180012110 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_appTools_met.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__ @ 0x180012140 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_iconText_metadat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__ @ 0x180012170 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_defaultActio.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__ @ 0x1800121A0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_displayN.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__ @ 0x18003C320 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_actions_metad.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x1800A9C1C (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall bond::reflection::MetadataInit(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  size_t v7; // rbx
  void *v8; // rsi

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 15LL;
  *((_BYTE *)a1 + 32) = 0;
  v4 = a1 + 8;
  a1[8] = 0LL;
  a1[9] = 0LL;
  v5 = operator new(0x60uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v4 = v5;
  *((_DWORD *)a1 + 20) = 0;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  *((_OWORD *)a1 + 7) = 0LL;
  a1[16] = 0LL;
  a1[17] = 15LL;
  *((_BYTE *)a1 + 112) = 0;
  *((_OWORD *)a1 + 9) = 0LL;
  a1[20] = 0LL;
  a1[21] = 7LL;
  *((_WORD *)a1 + 72) = 0;
  *((_BYTE *)a1 + 176) = 0;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( v7 > a1[3] )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(a1, v7, v6, a2);
  }
  else
  {
    v8 = a1;
    if ( a1[3] > 0xFuLL )
      v8 = (void *)*a1;
    a1[2] = v7;
    memmove_0(v8, a2, v7);
    *((_BYTE *)v8 + v7) = 0;
  }
  return a1;
}
