/*
 * XREFs of _Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::GetMetadata_::_1_::dtor$5 @ 0x1802C85E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180016434 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::GetMetadata_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 64));
  }
}
