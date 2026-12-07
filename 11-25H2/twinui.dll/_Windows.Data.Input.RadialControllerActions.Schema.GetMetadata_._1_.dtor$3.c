/*
 * XREFs of _Windows::Data::Input::RadialControllerActions::Schema::GetMetadata_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 */

void __fastcall Windows::Data::Input::RadialControllerActions::Schema::GetMetadata_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 64));
  }
}
