/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CDDA4
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x1803B9B22 (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$3 @ 0x1803BD6FF (_TryGetRestrictionAccessHKEY_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
