/*
 * XREFs of ?GetProcessIdentity@TestReportingCache@details@tip2@@QEAA?AUTipProcessIdentity@23@XZ @ 0x180172FB8
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073320 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E15F0 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?capture@TipProcessIdentityProvider@details@tip2@@SA?AUTipProcessIdentity@23@PEAX@Z @ 0x180176A04 (-capture@TipProcessIdentityProvider@details@tip2@@SA-AUTipProcessIdentity@23@PEAX@Z.c)
 */

__int64 __fastcall tip2::details::TestReportingCache::GetProcessIdentity(_RTL_SRWLOCK *a1, __int64 a2)
{
  tip2::details::TestReportingCache *v2; // rbx
  __int64 v4; // rsi
  char *v5; // rcx
  __int64 v6; // rax
  char *v7; // rdx
  _BYTE *v8; // r8
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rdx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _BYTE v25[400]; // [rsp+20h] [rbp-198h] BYREF
  _RTL_SRWLOCK *v26; // [rsp+1C0h] [rbp+8h] BYREF

  v26 = a1;
  v2 = tip2::details::g_ptestReportingCache;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  tip2::details::lock_exclusive_if_not_shutting_down(&v26, (_RTL_SRWLOCK *)v2 + 1);
  v4 = 3LL;
  if ( *((_BYTE *)v2 + 492) && *((_BYTE *)v2 + 493) )
  {
    v5 = (char *)v2 + 100;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
    tip2::details::TipProcessIdentityProvider::capture(v25, -1LL);
    v5 = (char *)v2 + 100;
    v6 = 3LL;
    v7 = (char *)v2 + 100;
    v8 = v25;
    do
    {
      v9 = *((_OWORD *)v8 + 1);
      *(_OWORD *)v7 = *(_OWORD *)v8;
      v10 = *((_OWORD *)v8 + 2);
      *((_OWORD *)v7 + 1) = v9;
      v11 = *((_OWORD *)v8 + 3);
      *((_OWORD *)v7 + 2) = v10;
      v12 = *((_OWORD *)v8 + 4);
      *((_OWORD *)v7 + 3) = v11;
      v13 = *((_OWORD *)v8 + 5);
      *((_OWORD *)v7 + 4) = v12;
      v14 = *((_OWORD *)v8 + 6);
      *((_OWORD *)v7 + 5) = v13;
      v15 = *((_OWORD *)v8 + 7);
      v8 += 128;
      *((_OWORD *)v7 + 6) = v14;
      v7 += 128;
      *((_OWORD *)v7 - 1) = v15;
      --v6;
    }
    while ( v6 );
    *(_QWORD *)v7 = *(_QWORD *)v8;
    *((_DWORD *)v7 + 2) = *((_DWORD *)v8 + 2);
  }
  v16 = a2;
  do
  {
    v17 = *((_OWORD *)v5 + 1);
    *(_OWORD *)v16 = *(_OWORD *)v5;
    v18 = *((_OWORD *)v5 + 2);
    *(_OWORD *)(v16 + 16) = v17;
    v19 = *((_OWORD *)v5 + 3);
    *(_OWORD *)(v16 + 32) = v18;
    v20 = *((_OWORD *)v5 + 4);
    *(_OWORD *)(v16 + 48) = v19;
    v21 = *((_OWORD *)v5 + 5);
    *(_OWORD *)(v16 + 64) = v20;
    v22 = *((_OWORD *)v5 + 6);
    *(_OWORD *)(v16 + 80) = v21;
    v23 = *((_OWORD *)v5 + 7);
    v5 += 128;
    *(_OWORD *)(v16 + 96) = v22;
    v16 += 128LL;
    *(_OWORD *)(v16 - 16) = v23;
    --v4;
  }
  while ( v4 );
  *(_QWORD *)v16 = *(_QWORD *)v5;
  *(_DWORD *)(v16 + 8) = *((_DWORD *)v5 + 2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
  return a2;
}
