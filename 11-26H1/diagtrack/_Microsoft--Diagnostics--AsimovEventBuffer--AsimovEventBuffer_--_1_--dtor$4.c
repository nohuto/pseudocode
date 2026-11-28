/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$4 @ 0x18037E000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::unique_ptr<DeflateStream>::~unique_ptr<DeflateStream>((_QWORD *)(*(_QWORD *)(a2 + 64) + 128LL));
}
