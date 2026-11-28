/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x180077D78
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x1801DFAF0 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?IconCacheReady@@YAHXZ @ 0x18007410C (-IconCacheReady@@YAHXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800755B4 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075678 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180076A2C (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180076A84 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180076B6C (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180077EDC (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180077F20 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x18021B9C8 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 IconCacheHandleAssociationChanged()
{
  __int64 v0; // rcx
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rcx
  CIconCache *v3; // rdi
  struct _DSA *v4; // rcx
  int v5; // ebx
  char *ItemPtr; // rax
  int v7; // ecx
  char *v8; // rax
  _DWORD *v9; // rdi
  int v10; // ebx
  _RTL_CRITICAL_SECTION *v11; // rax
  void **v13; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v14[272]; // [rsp+28h] [rbp-160h] BYREF
  volatile signed __int32 *v15; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v16[48]; // [rsp+140h] [rbp-48h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v13,
    (__int64)"HandleAssociationChange");
  v13 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)&v13);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v0);
  EnterCriticalSection(v1);
  if ( (unsigned int)IconCacheReady() )
  {
    v3 = g_pIconCache;
    v4 = (struct _DSA *)*((_QWORD *)g_pIconCache + 1);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    ItemPtr = (char *)DSA_GetItemPtr(v4, 0);
    v7 = v5 - 1;
    if ( v5 - 1 >= 0 )
    {
      v8 = ItemPtr + 6;
      do
      {
        *(_DWORD *)(v8 + 2) = -1;
        --v7;
        *(_WORD *)v8 = 0x8000;
        v8 += 24;
      }
      while ( v7 >= 0 );
    }
    v9 = (_DWORD *)*((_QWORD *)v3 + 5);
    if ( v9 )
      LODWORD(v9) = *v9;
    v10 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( ++v10 < (int)v9 )
    {
      if ( !IsExemptFromPurging(v10) )
        _BlindPurgeSystemIcon(v10);
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
  LeaveCriticalSection(v11);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v13, 0);
  v13 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v13);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v16);
  wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v15);
  return wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
}
