/*
 * XREFs of ?QueryNotificationsBlockingState@NotificationManager@ContentManagement@@UEAAJPEAW4NotificationsBlockingStateFlags@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActionCenterQuietHoursState@NotificationManager@ContentManagement@@AEAAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ContentManagement::NotificationManager::QueryNotificationsBlockingState(
        ContentManagement::NotificationManager *this,
        enum ContentManagement::NotificationsBlockingStateFlags *a2)
{
  int v2; // ebx
  ContentManagement::NotificationManager *v4; // rcx
  HRESULT ActionCenterQuietHoursState; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)a2 = 0;
  v2 = 0;
  v10 = 0;
  ActionCenterQuietHoursState = SHQueryUserNotificationState((QUERY_USER_NOTIFICATION_STATE *)&v10);
  if ( ActionCenterQuietHoursState < 0 )
  {
    v6 = 203LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)ActionCenterQuietHoursState);
    return (unsigned int)ActionCenterQuietHoursState;
  }
  switch ( v10 )
  {
    case 2:
      v2 = 1;
      break;
    case 4:
      v2 = 4;
      break;
    case 6:
      v2 = 2;
      break;
  }
  v9 = 0;
  ActionCenterQuietHoursState = ContentManagement::NotificationManager::GetActionCenterQuietHoursState(v4, &v9);
  if ( ActionCenterQuietHoursState < 0 )
  {
    v6 = 221LL;
    goto LABEL_3;
  }
  if ( v9 )
  {
    v2 |= 8u;
  }
  *(_DWORD *)a2 = v2;
  return 0LL;
}
