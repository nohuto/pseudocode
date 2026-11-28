/*
 * XREFs of _Microsoft::Diagnostics::Exporter::ShouldExportEvent_::_1_::dtor$3 @ 0x180377203
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Exporter::ShouldExportEvent_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)(a2 + 56));
  }
}
