/*
 * XREFs of __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor$3 @ 0x1803B87F8
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800BA3D8 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    bond::Metadata::~Metadata((bond::Metadata *)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata);
  }
}
