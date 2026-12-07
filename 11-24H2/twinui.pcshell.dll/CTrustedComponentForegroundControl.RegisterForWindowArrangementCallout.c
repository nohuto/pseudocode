/*
 * XREFs of ?RegisterForWindowArrangementCallout@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTrustedComponentForegroundControl::RegisterForWindowArrangementCallout(
        CTrustedComponentForegroundControl *this,
        HWND a2)
{
  return (*(__int64 (__fastcall **)(PVOID, HWND))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[19].Ptr + 24LL))(
           CApplicationManagerUtility::g_pIAMGlobals[19].Ptr,
           a2);
}
