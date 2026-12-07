/*
 * XREFs of PciBus_SendDx
 * Callers:
 *     PciBus_S0DozingArmed
 *     PciBus_SxArmed
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     PciBus_HandleDirectedDripsTransitions
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall PciBus_SendDx(int *Context, __int64 a2)
{
  __int64 v2; // rax
  void (__fastcall *v4)(__int64, __int64); // r8
  __int64 v5; // rax
  int SystemState; // ebx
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
      SystemState = Context[98];
      if ( SystemState )
      {
        goto LABEL_8;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_d(
          *((PVOID *)Context + 111),
          2u,
          6u,
          0x1Bu,
          (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
          Context[73]);
      }
    }
    SystemState = 4;
LABEL_8:
    PciBus_HandleDirectedDripsTransitions((__int64)Context, v7, SystemState);
    return PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 33),
             2u,
             (POWER_STATE)SystemState,
             PciBus_PowerCompletion,
             Context,
             0LL);
  }
  v4 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)Context + 116);
  if ( (Context[184] & 0x4000LL) != 0 )
  {
    if ( v4 )
    {
      v9 = *((_QWORD *)Context + 113);
      if ( Context[99] == 5 )
      {
        LOBYTE(a2) = 1;
      }
      else
      {
        a2 = 0LL;
      }
      v4(v9, a2);
    }
    v5 = Context[99];
    v11 = 4;
    v12 = 4;
    *(__m128i *)&PowerState[0].SystemState = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v5 > 5 )
    {
      SystemState = 0;
    }
    else
    {
      SystemState = PowerState[v5].SystemState;
    }
  }
  else
  {
    if ( v4 )
    {
      LOBYTE(a2) = 1;
      v4(*((_QWORD *)Context + 113), a2);
    }
    SystemState = 4;
  }
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 33),
           2u,
           (POWER_STATE)SystemState,
           PciBus_PowerCompletion,
           Context,
           0LL);
}
