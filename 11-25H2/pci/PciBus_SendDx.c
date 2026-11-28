/*
 * XREFs of PciBus_SendDx @ 0x140002B14
 * Callers:
 *     PciBus_SxArmed @ 0x140002AB0 (PciBus_SxArmed.c)
 *     PciBus_S0DozingArmed @ 0x140002AE0 (PciBus_S0DozingArmed.c)
 * Callees:
 *     PciBus_HandleDirectedDripsTransitions @ 0x140002DBC (PciBus_HandleDirectedDripsTransitions.c)
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PciBus_SendDx(int *Context, __int64 a2)
{
  __int64 v2; // rax
  void (__fastcall *v4)(__int64, __int64); // r8
  __int64 v5; // rax
  POWER_STATE v6; // ebx
  __int64 v7; // rsi
  __int64 v9; // rcx
  POWER_STATE PowerState[4]; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v2 = *((_QWORD *)Context + 51);
  if ( v2 )
  {
    v7 = *(_QWORD *)(v2 + 184);
    if ( (Context[184] & 0x4000LL) != 0 )
    {
      v6.SystemState = Context[98];
      if ( v6.SystemState )
        goto LABEL_8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_d(
          *((_QWORD *)Context + 111),
          a2,
          6,
          27,
          (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
          Context[73]);
      }
    }
    v6.SystemState = PowerSystemSleeping3;
LABEL_8:
    PciBus_HandleDirectedDripsTransitions(Context, v7, (unsigned int)v6.SystemState);
    return PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 33), 2u, v6, PciBus_PowerCompletion, Context, 0LL);
  }
  v4 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)Context + 116);
  if ( (Context[184] & 0x4000LL) != 0 )
  {
    if ( v4 )
    {
      v9 = *((_QWORD *)Context + 113);
      if ( Context[99] == 5 )
        LOBYTE(a2) = 1;
      else
        a2 = 0LL;
      v4(v9, a2);
    }
    v5 = Context[99];
    v11 = 4;
    v12 = 4;
    *(__m128i *)&PowerState[0].SystemState = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v5 > 5 )
      v6.SystemState = PowerSystemUnspecified;
    else
      v6.SystemState = (_SYSTEM_POWER_STATE)PowerState[v5];
  }
  else
  {
    if ( v4 )
    {
      LOBYTE(a2) = 1;
      v4(*((_QWORD *)Context + 113), a2);
    }
    v6.SystemState = PowerSystemSleeping3;
  }
  return PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 33), 2u, v6, PciBus_PowerCompletion, Context, 0LL);
}
