/*
 * XREFs of DwmAsyncMagnSetDesktopMonitorTransform
 * Callers:
 *     MagpResetDesktopMonitorRenderTransforms
 *     MagSetLensContextInformation
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall DwmAsyncMagnSetDesktopMonitorTransform(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        int a6)
{
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-58h] BYREF
  __int16 v13; // [rsp+24h] [rbp-54h]
  int v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+4Ch] [rbp-2Ch]
  __int64 v16; // [rsp+54h] [rbp-24h]
  __int64 v17; // [rsp+5Ch] [rbp-1Ch]
  int v18; // [rsp+64h] [rbp-14h]
  int v19; // [rsp+68h] [rbp-10h]

  if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225474LL;
  }
  v10 = -1073741823;
  if ( Object )
  {
    memset_0(&v12, 0, 0x4CuLL);
    v12 = 4980772;
    v13 = 0x8000;
    v17 = *a4;
    v18 = a5;
    v19 = a6;
    v14 = 1073741985;
    v15 = a2;
    v16 = a3;
    EtwUpdateEvent(0LL, 1073741985LL);
    v10 = LpcRequestPort((__int64)Object, (__int64)&v12);
    ObfDereferenceObject(Object);
  }
  return v10;
}
