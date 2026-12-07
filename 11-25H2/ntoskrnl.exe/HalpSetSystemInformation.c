/*
 * XREFs of HalpSetSystemInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HaliSetSystemInformation
 *     HalpGetCpuInfo
 *     HalpRegisterPmuNotification
 *     HalpRegisterProcessorTraceInterruptHandler
 *     HalpRegisterProfileSourceInterruptHandler
 *     HalpRegisterTimerInterruptHandler
 *     HalpSetProfileSourceInterval
 *     HalpUnregisterPmuNotification
 */

__int64 __fastcall HalpSetSystemInformation(int a1, unsigned int a2, __int64 *a3)
{
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( !a1 )
  {
    if ( a2 == 8 )
    {
      return HalpSetProfileSourceInterval(*(unsigned int *)a3, (__int64)a3 + 4);
    }
    return 3221225476LL;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 10 )
    {
      if ( a2 == 8 )
      {
        return HalpRegisterTimerInterruptHandler(*a3);
      }
      return 3221225476LL;
    }
    if ( a1 != 19 )
    {
      switch ( a1 )
      {
        case 20:
          if ( a2 - 288 <= 0x1F6 )
          {
            return guard_dispatch_icall_no_overrides((__int64)a3, 0LL);
          }
          break;
        case 21:
          if ( a2 == 272 )
          {
            return guard_dispatch_icall_no_overrides((__int64)a3);
          }
          break;
        case 24:
          if ( a2 >= 0x18 )
          {
            return HalpRegisterPmuNotification((__int64)a3);
          }
          break;
        case 25:
          if ( a2 >= 8 )
          {
            return HalpUnregisterPmuNotification((__int64)a3);
          }
          break;
        default:
          return HaliSetSystemInformation(a1, a2, (__int16 *)a3);
      }
      return 3221225476LL;
    }
    if ( !HalpGetCpuInfo(0LL, 0LL, 0LL, &v6) || v6 != 2 )
    {
      return 3221225659LL;
    }
    if ( a2 == 8 )
    {
      if ( (HalpFeatureBits & 0x41) == 0x41 )
      {
        return HalpRegisterProcessorTraceInterruptHandler(*a3);
      }
      return 3221225659LL;
    }
    return 3221225476LL;
  }
  if ( a2 != 8 )
  {
    return 3221225476LL;
  }
  if ( (HalpFeatureBits & 1) != 0 )
  {
    return HalpRegisterProfileSourceInterruptHandler(*a3);
  }
  else
  {
    return 3221225473LL;
  }
}
