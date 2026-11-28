/*
 * XREFs of __dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata___::_1_::dtor$3 @ 0x1802CBD2F
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180016434 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata___::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~2u;
    bond::Metadata::~Metadata((bond::Metadata *)&Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata);
  }
}
