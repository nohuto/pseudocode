/*
 * XREFs of CreateFunctionList @ 0x140028B54
 * Callers:
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1400112CC (ParseUSBInterfaceAssociationDescriptors.c)
 *     InvokeDeviceClassCallback @ 0x140028C90 (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x1400294E8 (LegacyGroupInterfaces.c)
 */

__int64 __fastcall CreateFunctionList(__int64 a1)
{
  int v2; // edx
  int v3; // edi
  int v4; // r9d
  int v6; // [rsp+40h] [rbp+10h] BYREF
  char *v7; // [rsp+48h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v3 = InvokeDeviceClassCallback(a1);
  if ( v3 < 0 )
    goto LABEL_10;
  if ( v6 && v7 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_11;
    v4 = 66;
    goto LABEL_8;
  }
  v3 = ParseUSBInterfaceAssociationDescriptors(a1, &v7, &v6);
  if ( v3 < 0 )
  {
LABEL_10:
    if ( v3 < 0 )
    {
      *(_QWORD *)(a1 + 1144) = 0LL;
      *(_DWORD *)(a1 + 116) = 0;
      return (unsigned int)v3;
    }
    goto LABEL_11;
  }
  if ( !v6 || !v7 )
  {
    v3 = LegacyGroupInterfaces(a1);
    if ( v3 >= 0 && v6 && v7 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 68;
      goto LABEL_8;
    }
    goto LABEL_10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = 67;
LABEL_8:
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v2, 1, v4, (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids);
  }
LABEL_11:
  *(_QWORD *)(a1 + 1144) = v7;
  *(_DWORD *)(a1 + 116) = v6;
  return (unsigned int)v3;
}
