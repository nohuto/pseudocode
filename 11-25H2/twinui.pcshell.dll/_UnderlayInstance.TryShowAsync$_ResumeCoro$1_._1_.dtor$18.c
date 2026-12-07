/*
 * XREFs of _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$18
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall UnderlayInstance::TryShowAsync__ResumeCoro_1_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 432) = *(_QWORD *)(a2 + 56) + 920LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(*(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 432));
}
