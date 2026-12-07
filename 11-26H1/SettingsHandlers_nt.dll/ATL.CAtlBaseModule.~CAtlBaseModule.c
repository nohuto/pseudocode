/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__
 * Callees:
 *     ??1_ATL_BASE_MODULE70@ATL@@QEAA@XZ
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this + 1);
  ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70((ATL::_ATL_BASE_MODULE70 *)this);
}
