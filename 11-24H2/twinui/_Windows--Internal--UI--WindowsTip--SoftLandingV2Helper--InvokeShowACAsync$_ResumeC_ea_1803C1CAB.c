/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::dtor$29 @ 0x1803C1CAB
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801108F8 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::dtor_29(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 440) = *(_QWORD *)(a2 + 48) + 1104LL;
  winrt::hstring::~hstring(*(void ***)(a2 + 440));
}
