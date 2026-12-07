/*
 * XREFs of RssRefreshLinkState
 * Callers:
 *     RssBindingWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RssDereferenceAdapter
 *     RssLockBindingPortList
 *     RssReleaseControlHandle
 *     RssStartStaticAdapter
 *     RssUnlockBindingPortList
 *     RssUpdateAdapterLinkSpeed
 *     WPP_SF_DDDDd
 */

void __fastcall RssRefreshLinkState(__int64 a1)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx
  __int64 v3; // r13
  int v4; // r14d
  __int64 v5; // r15
  unsigned int v6; // esi
  __int64 v7; // rcx
  unsigned int v8; // r12d
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r12d
  WPP_TRACE_CONTROL_BLOCK *v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-60h]
  __int64 v15; // [rsp+28h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-50h]
  __int64 v17; // [rsp+38h] [rbp-48h]
  int v18; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-3Ch]
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+68h] [rbp-18h]

  if ( a1 )
  {
    v2 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    v20 = 0LL;
    v22 = 0LL;
    v21 = 0LL;
    if ( ExAcquireRundownProtectionCacheAware(v2) )
    {
      v3 = *(_QWORD *)(a1 + 32);
      v4 = 0;
    }
    else
    {
      if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 24)) )
      {
        return;
      }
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
      v18 = 40;
      v8 = *(_DWORD *)(v7 + 16LL * v6);
      v9 = *(_QWORD *)(v7 + 16LL * v6 + 8);
      v19 = v8;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 + 112)) <= 1 )
      {
        __fastfail(0xEu);
      }
      RssUnlockBindingPortList(a1);
      v22 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *))(RssControl + 8))(
              v3,
              v8,
              7LL,
              66055LL,
              &v20,
              &v18);
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
      {
        LODWORD(v17) = v12;
        LODWORD(v16) = DWORD1(v20);
        LODWORD(v15) = *(_DWORD *)(v9 + 96);
        LODWORD(v14) = *(_DWORD *)(a1 + 52);
        WPP_SF_DDDDd(WPP_GLOBAL_Control->Logger, (__int64)WPP_GLOBAL_Control, v10, v19, v14, v15, v16, v17);
      }
      if ( v12 >= 0 )
      {
        RssUpdateAdapterLinkSpeed(v9, (__int64)&v20);
        if ( DWORD1(v20) == 1 )
        {
          RssStartStaticAdapter(v9);
        }
      }
      RssDereferenceAdapter(v9, (__int64)v13, v10, v11);
      RssLockBindingPortList(a1);
      v7 = *(_QWORD *)(a1 + 56);
      if ( v5 != v7 )
      {
        goto LABEL_5;
      }
      ++v6;
    }
    RssUnlockBindingPortList(a1);
    RssReleaseControlHandle(a1, v4);
  }
}
