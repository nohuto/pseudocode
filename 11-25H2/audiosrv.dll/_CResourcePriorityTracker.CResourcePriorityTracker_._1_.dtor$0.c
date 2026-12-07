/*
 * XREFs of _CResourcePriorityTracker::CResourcePriorityTracker_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall CResourcePriorityTracker::CResourcePriorityTracker_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CCriticalSection::~CCriticalSection(*(LPCRITICAL_SECTION *)(a2 + 48));
}
