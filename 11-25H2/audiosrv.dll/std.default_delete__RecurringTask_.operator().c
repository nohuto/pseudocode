/*
 * XREFs of ??R?$default_delete@U_RecurringTask@@@std@@QEBAXPEAU_RecurringTask@@@Z
 * Callers:
 *     ??1?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAA@XZ
 *     ??1CAudioSession@@MEAA@XZ
 *     ??1CBtAudioResourceManagerBase@@QEAA@XZ
 *     ??1CEndpointStore@@UEAA@XZ
 *     ??1CMuteSoftware@@EEAA@XZ
 *     ??1CPerStreamVolumeAudioSession@@EEAA@XZ
 *     ??1CVolumeSoftware@@EEAA@XZ
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     _dynamic_atexit_destructor_for__g_PoTimerCookie___0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::default_delete<_RecurringTask>::operator()(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  if ( a2 )
  {
    if ( *(_QWORD *)a2 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)a2, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)a2, 1);
      CloseThreadpoolTimer(*(PTP_TIMER *)a2);
    }
    *(_QWORD *)(a2 + 8) = 0LL;
    v3 = *(volatile signed __int32 **)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    if ( v3 )
    {
      if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
        if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
        }
      }
    }
    v4 = *(volatile signed __int32 **)(a2 + 16);
    if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
    operator delete((void *)a2, (const struct std::nothrow_t *)0x20);
  }
}
