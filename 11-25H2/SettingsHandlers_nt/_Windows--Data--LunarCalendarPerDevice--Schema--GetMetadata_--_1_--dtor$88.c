/*
 * XREFs of _Windows::Data::LunarCalendarPerDevice::Schema::GetMetadata_::_1_::dtor$88 @ 0x1802C8752
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180016434 (--1Metadata@bond@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::LunarCalendarPerDevice::Schema::GetMetadata_::_1_::dtor_88(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~0x20u;
    bond::Metadata::~Metadata(*(bond::Metadata **)(a2 + 144));
  }
}
