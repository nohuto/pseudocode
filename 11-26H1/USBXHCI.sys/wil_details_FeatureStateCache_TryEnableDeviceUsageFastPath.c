/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 * Callers:
 *     Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage
 *     Feature_USBEXSVP1__private_IsEnabledPreCheck
 *     wil_details_IsEnabledFallback
 * Callees:
 *     <none>
 */

void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  int v4; // edx
  unsigned int v5; // r10d
  volatile signed __int32 *v6; // r8
  signed __int32 v7; // eax
  int v8; // ecx
  signed __int32 v9; // ett

  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return;
    }
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  v6 = *(volatile signed __int32 **)a3;
  if ( *(_BYTE *)(a3 + 30) || *(_BYTE *)(a3 + 29) )
  {
    _InterlockedOr(v6, v5);
  }
  else
  {
    v7 = *v6;
    v8 = a1 & 1;
    do
    {
      if ( (v7 & 2) == 0 )
      {
        break;
      }
      if ( (v7 & 1) != v8 )
      {
        break;
      }
      v9 = v7;
      v7 = _InterlockedCompareExchange(v6, v5 | v7, v7);
    }
    while ( v9 != v7 );
  }
}
