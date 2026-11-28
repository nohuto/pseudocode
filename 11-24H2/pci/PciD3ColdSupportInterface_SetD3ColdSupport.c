/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x140018580
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

void __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, char a2)
{
  void (__fastcall *v4)(_QWORD); // rax
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // eax
  struct _IO_WORKITEM *v8; // rsi

  if ( *(_DWORD *)(a1 + 1420) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        4,
        6,
        46,
        (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        a1);
  }
  else
  {
    v4 = *(void (__fastcall **)(_QWORD))(a1 + 1592);
    if ( v4 )
      v4(*(_QWORD *)(a1 + 1568));
    v5 = *(_DWORD *)(a1 + 1420) - 3;
    if ( a2 )
    {
      if ( v5 > 1 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 144), 0);
      v6 = 2;
      v7 = 3;
    }
    else
    {
      if ( v5 <= 1 )
        PciBus_PowerReference(*(_QWORD *)(a1 + 144), 0);
      v6 = 1;
      v7 = 2;
    }
    *(_DWORD *)(a1 + 1420) = v7;
    *(_DWORD *)(a1 + 1632) = v6;
    v8 = *(struct _IO_WORKITEM **)(a1 + 2184);
    if ( v8 )
    {
      _m_prefetchw((const void *)(a1 + 2192));
      if ( !(unsigned __int8)_InterlockedOr((volatile signed __int32 *)(a1 + 2192), 1u) )
      {
        if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 176), 0LL, File, 1u, 0x20u) < 0 )
          _InterlockedExchange((volatile __int32 *)(a1 + 2192), 0);
        else
          IoQueueWorkItem(v8, PciD3ColdPropertyUpdateWorker, DelayedWorkQueue, 0LL);
      }
    }
  }
}
