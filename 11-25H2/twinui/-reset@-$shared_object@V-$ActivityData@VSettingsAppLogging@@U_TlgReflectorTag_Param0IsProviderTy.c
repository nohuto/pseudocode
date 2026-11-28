/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18022A21C
 * Callers:
 *     ??1?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18021F54C (--1-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18021F9F0 (-Destroy@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18021F584 (--1-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsAppLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        operator delete((void *)v3, (const struct std::nothrow_t *)0x110);
      }
    }
    *a1 = 0LL;
  }
}
