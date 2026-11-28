/*
 * XREFs of ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022CE5C
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022DD30 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022E498 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022E614 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18022EC88 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180110A50 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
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

  v1 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
  v3 = v1;
  if ( !*((_BYTE *)this + 1288) )
  {
    _Mtx_unlock(v1);
    v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
    v3 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304);
    if ( !*((_BYTE *)this + 1336) )
    {
      _Mtx_unlock(v3);
      v5 = *((_DWORD *)this + 304);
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
              std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
              *((_BYTE *)this + 1336) = 1;
              std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)this + 168);
LABEL_17:
              v3 = v4;
              goto LABEL_18;
            }
            v8 = 25 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 544);
          }
          else
          {
            v8 = 5 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 544);
          }
LABEL_13:
          v15 = -1;
          v13 = *(_OWORD *)&off_18039A720;
          v14 = *(_OWORD *)&off_18039A6E0;
          Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, &v13, &v15);
          if ( v15 != -1 )
            v8 = v15;
          v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 192);
          v11 = (_FILETIME)(-10000LL * v8);
          v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1128);
          pftDueTime = v11;
          std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1128));
          v12 = (_TP_TIMER *)*((_QWORD *)this + 145);
          if ( v12 )
            SetThreadpoolTimer(v12, &pftDueTime, 0, v10);
          goto LABEL_17;
        }
        v9 = (char *)this + 544;
      }
      else
      {
        v9 = (char *)this + 368;
      }
      v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v9);
      goto LABEL_13;
    }
  }
LABEL_18:
  _Mtx_unlock(v3);
}
