/*
 * XREFs of ?GetTaskbarLayout@CUndockedSearchAppExperienceManagerConfig@@UEAA?AUTaskbarLayout@Shell@UI@WindowsUdk@winrt@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 */

__int64 (__fastcall **__fastcall CUndockedSearchAppExperienceManagerConfig::GetTaskbarLayout(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 a1, __int64 *a2, __int64 *a3)))(__int64 a1, __int64 *a2, __int64 *a3)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 (__fastcall ***v4)(__int64, __int64 *, __int64 *); // rax
  __int64 (__fastcall **v6)(__int64, __int64 *, __int64 *); // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v2 = (RTL_SRWLOCK *)(a1 + 24);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v4 = winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current(&v6);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v2, (struct IUnknown *)v4);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  }
  *a2 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))v2->Ptr;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)a2);
  return a2;
}
