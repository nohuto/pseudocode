/*
 * XREFs of _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$5 @ 0x1802893D6
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18005AA94 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::Metadata::~Metadata(*(void ***)(a2 + 48));
  }
}
