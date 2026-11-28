/*
 * XREFs of ?store@?$_Atomic_storage@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAXUWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1801412DC
 * Callers:
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18022EF1C (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18022F114 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_storage<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState,16>::store(
        __int64 a1,
        _OWORD *a2)
{
  int v2; // r9d
  __int64 result; // rax
  int v4; // eax

  v2 = 1;
  while ( 1 )
  {
    result = (unsigned int)_InterlockedExchange((volatile __int32 *)a1, 1);
    if ( !(_DWORD)result )
      break;
    while ( *(_DWORD *)a1 )
    {
      v4 = v2;
      if ( !v2 )
        goto LABEL_9;
      do
      {
        _mm_pause();
        --v4;
      }
      while ( v4 );
      if ( v2 >= 64 )
        v2 = 64;
      else
LABEL_9:
        v2 *= 2;
    }
  }
  *(_OWORD *)(a1 + 8) = *a2;
  _InterlockedExchange((volatile __int32 *)a1, 0);
  return result;
}
