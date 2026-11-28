/*
 * XREFs of ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ECE40
 * Callers:
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18018AC64 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802754D0 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180275B20 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180275C88 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18003FFD4 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  struct _Mtx_internal_imp_t *v3; // rcx
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  char *v9; // rcx
  DWORD v10; // esi
  _FILETIME v11; // rdx
  _TP_TIMER *v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+58h] [rbp+10h] BYREF

  v1 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736));
  v3 = v1;
  if ( !*((_BYTE *)this + 1816) )
  {
    _Mtx_unlock(v1);
    v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
    v3 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832);
    if ( !*((_BYTE *)this + 1912) )
    {
      _Mtx_unlock(v3);
      v5 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 424);
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 != 1 )
            {
              std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
              *((_BYTE *)this + 1912) = 1;
              std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((__int64)this + 1920);
LABEL_17:
              v3 = v4;
              goto LABEL_18;
            }
            v8 = 25 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 688);
          }
          else
          {
            v8 = 5 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 688);
          }
LABEL_13:
          v15 = -1;
          v13 = *(_OWORD *)&off_1803AABF8;
          v14 = *(_OWORD *)&off_1803AABE8;
          Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, &v13, &v15);
          if ( v15 != -1 )
            v8 = v15;
          v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 240);
          v11 = (_FILETIME)(-10000LL * v8);
          v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1512);
          pftDueTime = v11;
          std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1512));
          v12 = (_TP_TIMER *)*((_QWORD *)this + 199);
          if ( v12 )
            SetThreadpoolTimer(v12, &pftDueTime, 0, v10);
          goto LABEL_17;
        }
        v9 = (char *)this + 688;
      }
      else
      {
        v9 = (char *)this + 464;
      }
      v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v9);
      goto LABEL_13;
    }
  }
LABEL_18:
  _Mtx_unlock(v3);
}
