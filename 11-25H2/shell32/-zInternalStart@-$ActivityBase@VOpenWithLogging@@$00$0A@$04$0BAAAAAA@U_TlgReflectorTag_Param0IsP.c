/*
 * XREFs of ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180124EB8
 * Callers:
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x180124E2C (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803B8D10 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ @ 0x1805E34C0 (-StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180048AD0 (-LockExclusive@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180124F24 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)OpenWithLogging::Provider() > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v3 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
