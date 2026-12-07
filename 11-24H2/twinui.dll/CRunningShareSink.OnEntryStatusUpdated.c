/*
 * XREFs of ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRunningShareSink::OnEntryStatusUpdated(
        CRunningShareSink *this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  unsigned int v8; // edi
  __int128 v9; // xmm0
  CSafeElementProxy *v11; // [rsp+20h] [rbp-58h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-50h] BYREF
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+40h] [rbp-38h]
  const unsigned __int16 *v15; // [rsp+48h] [rbp-30h]

  v11 = 0LL;
  v8 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, (RTL_SRWLOCK *)this + 6);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v11, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
  if ( v11 )
  {
    v9 = (__int128)*a2;
    v14 = a3;
    v15 = a4;
    v13 = v9;
    v8 = CSafeElementProxy::Invoke<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>((__int64)v11, &v13);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v11);
  return v8;
}
