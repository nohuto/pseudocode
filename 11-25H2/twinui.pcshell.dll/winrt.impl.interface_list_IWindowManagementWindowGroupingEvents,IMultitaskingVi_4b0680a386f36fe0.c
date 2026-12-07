/*
 * XREFs of ??$find@U?$find_iid_traits@VGamingPosturePositioner@@@impl@winrt@@@?$interface_list@UIWindowManagementWindowGroupingEvents@@UIMultitaskingViewVisibilityNotification@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VGamingPosturePositioner@@@12@@Z
 * Callers:
 *     ??$find@U?$find_iid_traits@VGamingPosturePositioner@@@impl@winrt@@@?$interface_list@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@UIMultitaskingViewVisibilityNotification@@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@VGamingPosturePositioner@@@12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::interface_list<IWindowManagementWindowGroupingEvents,IMultitaskingViewVisibilityNotification>::find<winrt::impl::find_iid_traits<GamingPosturePositioner>>(
        __int64 *a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = (_QWORD *)a1[1];
  if ( *v1 == winrt::impl::guid_v<IWindowManagementWindowGroupingEvents> && v1[1] == 0xA2AFFA052B9D4FBAuLL )
  {
    v2 = *a1;
    v3 = *a1 + 64;
    return v3 & -(__int64)(v2 != 0);
  }
  if ( *v1 == winrt::impl::guid_v<IMultitaskingViewVisibilityNotification> && v1[1] == 0x959BB8F90B5D9281uLL )
  {
    v2 = *a1;
    v3 = *a1 + 72;
    return v3 & -(__int64)(v2 != 0);
  }
  return 0LL;
}
