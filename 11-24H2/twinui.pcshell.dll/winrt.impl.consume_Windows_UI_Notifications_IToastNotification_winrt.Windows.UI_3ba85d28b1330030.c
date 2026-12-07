/*
 * XREFs of ?Failed@?$consume_Windows_UI_Notifications_IToastNotification@UIToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UToastNotification@Notifications@UI@Windows@winrt@@UToastFailedEventArgs@2345@@Foundation@Windows@3@@Z
 * Callers:
 *     ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 *     ?subscribe_to_services@ImeContextMenuManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0AEBUIToastNotification@Notifications@UI@Windows@winrt@@X@?$weak_ref@UIToastNotification@Notifications@UI@Windows@winrt@@@winrt@@QEAA@AEBUIToastNotification@Notifications@UI@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall winrt::impl::consume_Windows_UI_Notifications_IToastNotification<winrt::Windows::UI::Notifications::IToastNotification>::Failed(
        __int64 (__fastcall ****a1)(__int64 a1, const wchar_t *a2, __int64 *a3),
        __int64 *a2,
        __int64 a3,
        const wchar_t **a4)
{
  __int64 (__fastcall ***v5)(__int64, const wchar_t *, __int64 *); // rcx
  const wchar_t *v7; // rdx
  __int64 (__fastcall **v8)(__int64, const wchar_t *, __int64 *); // rax
  signed int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 *result; // rax
  __int64 *v13; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+38h] [rbp-30h]

  v13 = a2;
  v5 = *a1;
  v7 = *a4;
  v13 = 0LL;
  v14 = 0;
  v8 = *v5;
  v15 = 0LL;
  v9 = v8[13]((__int64)v5, v7, (__int64 *)&v13);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, &v14, v10);
  }
  v11 = (__int64)v13;
  winrt::weak_ref<winrt::Windows::UI::Notifications::IToastNotification>::weak_ref<winrt::Windows::UI::Notifications::IToastNotification>(
    a2,
    a1);
  result = a2;
  a2[1] = v11;
  return result;
}
