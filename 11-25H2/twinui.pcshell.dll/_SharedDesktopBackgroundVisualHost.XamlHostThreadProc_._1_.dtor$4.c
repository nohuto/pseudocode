/*
 * XREFs of _SharedDesktopBackgroundVisualHost::XamlHostThreadProc_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall SharedDesktopBackgroundVisualHost::XamlHostThreadProc_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 88));
}
