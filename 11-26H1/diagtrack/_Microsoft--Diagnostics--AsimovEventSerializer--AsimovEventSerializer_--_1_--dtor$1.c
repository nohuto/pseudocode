/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor$1 @ 0x18037AAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(
    (Microsoft::Diagnostics::EventBlockCache *)(*(_QWORD *)(a2 + 64) + 7104LL),
    a2,
    a3,
    a4);
}
