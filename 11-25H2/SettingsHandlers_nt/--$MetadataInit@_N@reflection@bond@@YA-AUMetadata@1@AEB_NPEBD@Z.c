/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBD@Z @ 0x1800524C4
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_titleBarWindowShakeEnabled_metadata__ @ 0x180043630 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskOthers--Schema--s_titl.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_multiTaskingAltTabFilter_metadata__ @ 0x180043690 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskOthers--Schema--s_mult.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__ @ 0x1800436D0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskDesktop--Schema--s_vir.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata__ @ 0x180043710 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schema--s_snapAssi.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsAltTabFilter_metadata__ @ 0x1800437D0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskDesktop--_ea_1800437D0.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_aeroSnapEnabled_metadata__ @ 0x180043810 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schema--s_aeroSnap.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata__ @ 0x180043850 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schema--s_showSnap.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata__ @ 0x180043890 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--SnapWindows--Schem_ea_180043890.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x1800A9C1C (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall bond::reflection::MetadataInit<bool>(_QWORD *a1, unsigned __int8 *a2, _BYTE *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r8
  size_t v9; // rbx
  void *v10; // rsi

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 15LL;
  *((_BYTE *)a1 + 32) = 0;
  v6 = a1 + 8;
  a1[8] = 0LL;
  a1[9] = 0LL;
  v7 = operator new(0x60uLL);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *v6 = v7;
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
  v9 = -1LL;
  do
    ++v9;
  while ( a3[v9] );
  if ( v9 > a1[3] )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(a1, v9, v8, a3);
  }
  else
  {
    v10 = a1;
    if ( a1[3] > 0xFuLL )
      v10 = (void *)*a1;
    a1[2] = v9;
    memmove_0(v10, a3, v9);
    *((_BYTE *)v10 + v9) = 0;
  }
  a1[11] = *a2;
  return a1;
}
