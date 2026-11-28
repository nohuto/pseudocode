/*
 * XREFs of _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$9 @ 0x1803B766F
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800BA3E8 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 48));
  }
}
