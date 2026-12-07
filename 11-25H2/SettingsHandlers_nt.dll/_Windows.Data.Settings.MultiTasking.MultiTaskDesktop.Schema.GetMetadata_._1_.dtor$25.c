/*
 * XREFs of _Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::GetMetadata_::_1_::dtor$25
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 */

void __fastcall Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::GetMetadata_::_1_::dtor_25(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 64));
  }
}
