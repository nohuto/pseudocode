/*
 * XREFs of ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004D664
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18004C0D0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004D140 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18004DC00 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x1801AB0C4 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1802AE13C (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v2; // r13
  __int64 v3; // rax
  __int16 v4; // r15
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v5; // rdi
  unsigned int v6; // r14d
  unsigned __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 **v10; // rcx
  __int64 *j; // rcx
  __int64 *i; // rax
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v13; // r14
  int v14; // eax
  int v15; // eax
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 **v17; // rcx
  __int64 *m; // rax
  __int64 *k; // rcx
  __int16 v20[2]; // [rsp+28h] [rbp-49h] BYREF
  unsigned int v21; // [rsp+2Ch] [rbp-45h]
  __int128 v22; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v23; // [rsp+40h] [rbp-31h]
  __int128 Buf2; // [rsp+48h] [rbp-29h] BYREF
  __int16 v25; // [rsp+58h] [rbp-19h]
  __int128 Buf1; // [rsp+60h] [rbp-11h] BYREF
  __int16 v27; // [rsp+70h] [rbp-1h]
  char v28[16]; // [rsp+78h] [rbp+7h] BYREF
  struct _GUID v29; // [rsp+88h] [rbp+17h] BYREF
  __int64 v30; // [rsp+98h] [rbp+27h]

  LOBYTE(v2) = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
    return 0;
  v22 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)(v3 + 16) = v3;
  LOBYTE(v4) = 1;
  *(_WORD *)(v3 + 24) = 257;
  *(_QWORD *)&v22 = v3;
  v5 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120);
  v23 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120);
  v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 120);
  v21 = v6;
  if ( this != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) )
  {
    v7 = v6;
    while ( *(_QWORD *)this <= v7 )
    {
LABEL_5:
      this = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24);
      if ( this == v5 )
      {
        LOBYTE(v4) = 1;
        goto LABEL_7;
      }
    }
    v8 = (__int64 *)**((_QWORD **)this + 1);
LABEL_12:
    if ( *((_BYTE *)v8 + 25) )
    {
      v5 = v23;
      v7 = v6;
      goto LABEL_5;
    }
    v4 = 0;
    while ( 1 )
    {
      if ( (unsigned __int16)v4 >= 0x40uLL )
      {
        std::_Xout_of_range("invalid array<T, N> subscript");
        __debugbreak();
        goto LABEL_47;
      }
      if ( *((unsigned __int16 *)v8 + (unsigned __int16)v4 + 22) > v6 )
        break;
LABEL_16:
      if ( ++v4 >= 64 )
      {
        v10 = (__int64 **)v8[2];
        LOBYTE(v2) = 0;
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v8 = i;
          v8 = i;
        }
        else
        {
          v8 = (__int64 *)v8[2];
          for ( j = *v10; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v8 = j;
        }
        goto LABEL_12;
      }
    }
    v2 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)v22;
    v5 = *(Microsoft::Diagnostics::ConsumerDropRateMonitor **)(v22 + 8);
    HIDWORD(Buf1) = 0;
    v13 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)v22;
    if ( *((_BYTE *)v5 + 25) )
    {
LABEL_28:
      if ( !*((_BYTE *)v13 + 25) )
      {
        Buf1 = *(_OWORD *)((char *)v13 + 28);
        LOWORD(v5) = *((_WORD *)v13 + 22);
        v27 = (__int16)v5;
        Buf2 = *(_OWORD *)((char *)v8 + 28);
        v25 = v4;
        v15 = memcmp_0(&Buf2, &Buf1, 0x10uLL);
        if ( v15 )
        {
          if ( v15 >= 0 )
            goto LABEL_30;
        }
        else if ( v4 >= (__int16)v5 )
        {
          goto LABEL_30;
        }
      }
      v13 = v2;
LABEL_30:
      if ( v13 == v2 )
      {
        v20[0] = 1;
        v29 = *(struct _GUID *)((char *)v8 + 28);
        LOWORD(v30) = v4;
        ((void (__fastcall *)(__int128 *, char *, struct _GUID *, __int16 *))std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Emplace<std::pair<_GUID,short>,unsigned short>)(
          &v22,
          v28,
          &v29,
          v20);
      }
      else
      {
        ++*((_WORD *)v13 + 24);
      }
      v6 = v21;
      goto LABEL_16;
    }
    while ( 1 )
    {
      Buf2 = *(_OWORD *)((char *)v8 + 28);
      v25 = v4;
      Buf1 = *(_OWORD *)((char *)v5 + 28);
      v27 = *((_WORD *)v5 + 22);
      v14 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
      if ( v14 )
      {
        if ( v14 >= 0 )
        {
LABEL_40:
          v13 = v5;
          goto LABEL_37;
        }
      }
      else if ( *((__int16 *)v5 + 22) >= v4 )
      {
        goto LABEL_40;
      }
      v5 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v5 + 16);
LABEL_37:
      v5 = *(Microsoft::Diagnostics::ConsumerDropRateMonitor **)v5;
      if ( *((_BYTE *)v5 + 25) )
        goto LABEL_28;
    }
  }
LABEL_7:
  LOBYTE(v5) = 0;
  v8 = *(__int64 **)v22;
  while ( *((_BYTE *)v8 + 25) == (_BYTE)v2 )
  {
LABEL_47:
    v29 = *(struct _GUID *)((char *)v8 + 28);
    v30 = *(__int64 *)((char *)v8 + 44);
    if ( WORD2(v30) >= 2u )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(ScenarioManager, &v29, v30, v6);
      LOBYTE(v5) = v4;
    }
    v17 = (__int64 **)v8[2];
    if ( *((_BYTE *)v17 + 25) == (_BYTE)v2 )
    {
      v8 = (__int64 *)v8[2];
      for ( k = *v17; *((_BYTE *)k + 25) == (_BYTE)v2; k = (__int64 *)*k )
        v8 = k;
    }
    else
    {
      for ( m = (__int64 *)v8[1]; *((_BYTE *)m + 25) == (_BYTE)v2 && v8 == (__int64 *)m[2]; m = (__int64 *)m[1] )
        v8 = m;
      v8 = m;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>,void *>>>(
    &v22,
    &v22,
    *(_QWORD *)(v22 + 8));
  std::_Deallocate<16>(v22, 56LL);
  return (char)v5;
}
