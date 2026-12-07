/*
 * XREFs of _CAudioProcessor2::AddAPOOutputConnection_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 */

void __fastcall CAudioProcessor2::AddAPOOutputConnection_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)(a2 + 80));
}
