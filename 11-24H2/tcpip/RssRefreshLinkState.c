/*
 * XREFs of RssRefreshLinkState @ 0x140260BD0
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x140260AE0 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssLockBindingPortList @ 0x1401246F4 (RssLockBindingPortList.c)
 *     RssUnlockBindingPortList @ 0x140126074 (RssUnlockBindingPortList.c)
 *     RssDereferenceAdapter @ 0x140126B68 (RssDereferenceAdapter.c)
 *     RssReleaseControlHandle @ 0x140127E68 (RssReleaseControlHandle.c)
 *     WPP_SF_DDDDd @ 0x1401ABCD4 (WPP_SF_DDDDd.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     RssUpdateAdapterLinkSpeed @ 0x140286000 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x140286440 (RssStartStaticAdapter.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx
  __int64 v3; // r13
  int v4; // r14d
  __int64 v5; // r15
  unsigned int v6; // esi
  __int64 v7; // rcx
  unsigned int v8; // r12d
  volatile signed __int64 *v9; // rdi
  int v10; // r12d
  int v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+38h] [rbp-48h]
  _DWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+68h] [rbp-18h]

  if ( a1 )
  {
    v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    if ( ExAcquireRundownProtectionCacheAware(v2) )
    {
      v3 = *(_QWORD *)(a1 + 32);
      v4 = 0;
    }
    else
    {
      if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 24)) )
        return;
      v3 = *(_QWORD *)(a1 + 16);
      v4 = 1;
    }
    RssLockBindingPortList(a1);
LABEL_5:
    v5 = *(_QWORD *)(a1 + 56);
    v6 = 0;
    v7 = v5;
    while ( v6 < *(_DWORD *)(a1 + 48) )
    {
      v13[0] = 40;
      v8 = *(_DWORD *)(v7 + 16LL * v6);
      v9 = *(volatile signed __int64 **)(v7 + 16LL * v6 + 8);
      v13[1] = v8;
      if ( _InterlockedIncrement64(v9 + 14) <= 1 )
        __fastfail(0xEu);
      RssUnlockBindingPortList(a1);
      v16 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, _DWORD *, int, int))(RssControl + 8))(
              v3,
              v8,
              7LL,
              66055LL,
              &v14,
              v13,
              v11,
              v12);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
      {
        v12 = v10;
        v11 = DWORD1(v14);
        WPP_SF_DDDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v10 >= 0 )
      {
        RssUpdateAdapterLinkSpeed(v9, &v14);
        if ( DWORD1(v14) == 1 )
          RssStartStaticAdapter(v9);
      }
      RssDereferenceAdapter(v9);
      RssLockBindingPortList(a1);
      v7 = *(_QWORD *)(a1 + 56);
      if ( v5 != v7 )
        goto LABEL_5;
      ++v6;
    }
    RssUnlockBindingPortList(a1);
    RssReleaseControlHandle(a1, v4);
  }
}
