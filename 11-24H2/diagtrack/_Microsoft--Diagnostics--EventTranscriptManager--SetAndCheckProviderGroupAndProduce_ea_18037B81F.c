/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor$2 @ 0x18037B81F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078058 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)(a2 + 144));
  }
}
