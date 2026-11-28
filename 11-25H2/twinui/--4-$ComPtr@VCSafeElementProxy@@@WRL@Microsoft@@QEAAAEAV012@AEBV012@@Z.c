/*
 * XREFs of ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180301028
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803025F0 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x180302890 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180302BA0 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0A88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSafeElementProxy **__fastcall Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(
        CSafeElementProxy **a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // r8
  CSafeElementProxy *v4; // rax
  CSafeElementProxy *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != (CSafeElementProxy *)*a2 )
  {
    if ( v2 )
      _InterlockedIncrement(v2 + 8);
    v4 = *a1;
    *a1 = (CSafeElementProxy *)v2;
    v6 = v4;
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v6);
  }
  return a1;
}
