/*
 * XREFs of ?QueueActionAfterUnlock@ContentManagementService@ContentManagement@@UEAAJPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VUnlockActionHelper@@V1@AEAPEAUIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAVUnlockActionHelper@@AEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@VUnlockActionHelper@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueActionAfterUnlock@UnlockActionHelper@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::ContentManagementService::QueueActionAfterUnlock(
        ContentManagement::ContentManagementService *this,
        struct IInspectable *a2)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v10; // [rsp+38h] [rbp+10h] BYREF
  UnlockActionHelper *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<UnlockActionHelper>::InternalRelease((__int64 *)&v11);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<UnlockActionHelper,UnlockActionHelper,IInspectable * &>(
         (__int64 *)&v11,
         &v10);
  v6 = v2;
  if ( v2 >= 0 )
  {
    v2 = UnlockActionHelper::QueueActionAfterUnlock(v11, v3, v4, v5);
    v6 = v2;
    if ( v2 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 911LL;
  }
  else
  {
    v7 = 910LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  Microsoft::WRL::ComPtr<UnlockActionHelper>::InternalRelease((__int64 *)&v11);
  return v6;
}
