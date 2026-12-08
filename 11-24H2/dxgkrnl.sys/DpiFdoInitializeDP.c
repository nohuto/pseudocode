/*
 * XREFs of DpiFdoInitializeDP
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupDP
 *     DpiQueryMiniportInterface
 *     memset
 */

__int64 __fastcall DpiFdoInitializeDP(struct _DEVICE_OBJECT *a1)
{
  _QWORD *DeviceExtension; // rsi
  __int64 v2; // rdi
  int MiniportInterface; // eax
  int v5; // [rsp+20h] [rbp-18h]

  DeviceExtension = a1->DeviceExtension;
  LODWORD(v2) = 0;
  if ( !*((_WORD *)DeviceExtension + 2832) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int128 *)&GUID_DXGK_DP_INTERFACE,
                          72,
                          1,
                          v5,
                          (__int64)(DeviceExtension + 708));
    v2 = MiniportInterface;
    if ( MiniportInterface < 0 )
    {
      memset(DeviceExtension + 708, 0, 0x48uLL);
      WdLogSingleEntry1(4LL, v2);
      WdLogGlobalForLineNumber = 13976;
    }
    else if ( *((_WORD *)DeviceExtension + 2832) != 72
           || !DeviceExtension[712]
           || !DeviceExtension[713]
           || !DeviceExtension[714]
           || !DeviceExtension[715]
           || !DeviceExtension[716] )
    {
      DpiFdoCleanupDP(DeviceExtension);
      LODWORD(v2) = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 13968;
    }
  }
  return (unsigned int)v2;
}
