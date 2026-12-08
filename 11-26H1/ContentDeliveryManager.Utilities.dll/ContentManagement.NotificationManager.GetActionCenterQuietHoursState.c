/*
 * XREFs of ?GetActionCenterQuietHoursState@NotificationManager@ContentManagement@@AEAAJPEA_N@Z
 * Callers:
 *     ?QueryNotificationsBlockingState@NotificationManager@ContentManagement@@UEAAJPEAW4NotificationsBlockingStateFlags@2@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::NotificationManager::GetActionCenterQuietHoursState(
        ContentManagement::NotificationManager *this,
        bool *a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ContentManagement::NotificationManager *v8; // [rsp+40h] [rbp+8h] BYREF
  HSTRING_HEADER ppv; // [rsp+48h] [rbp+10h] BYREF

  v8 = this;
  *a2 = 0;
  ppv.Reserved.Reserved1 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &GUID_d18705be_fc2f_44c8_aeff_1cd49aea8fc1,
               0LL,
               0x17u,
               &GUID_443b1739_3779_4aba_953b_9e4ff84dd4b6,
               &ppv.Reserved.Reserved1);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    LODWORD(v8) = 0;
    Instance = (*(__int64 (__fastcall **)(PVOID, __int64, ContentManagement::NotificationManager **))(*(_QWORD *)ppv.Reserved.Reserved1 + 32LL))(
                 ppv.Reserved.Reserved1,
                 7LL,
                 &v8);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      *a2 = (_DWORD)v8 == 0;
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 287LL;
  }
  else
  {
    v5 = 284LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
  return v4;
}
