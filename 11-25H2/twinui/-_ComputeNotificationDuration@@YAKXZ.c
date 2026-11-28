/*
 * XREFs of ?_ComputeNotificationDuration@@YAKXZ @ 0x1800BA44C
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x18035C520 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x18035CA20 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x18035E328 (-_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 _ComputeNotificationDuration(void)
{
  unsigned int v0; // edx
  int v2; // ecx
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v2 = 1000 * pvParam;
    if ( (unsigned int)(1000 * pvParam) <= 0x1388 )
    {
      v2 = 5000;
    }
    else
    {
      v0 = 15000;
      if ( (unsigned int)(v2 - 3000) >= 0x3A98 )
        return v0;
    }
    return (unsigned int)(v2 - 3000);
  }
  else
  {
    return 2000;
  }
}
