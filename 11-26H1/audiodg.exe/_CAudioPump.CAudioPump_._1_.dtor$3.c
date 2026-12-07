/*
 * XREFs of _CAudioPump::CAudioPump_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall CAudioPump::CAudioPump_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  ATL::CCriticalSection::~CCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 128LL));
}
