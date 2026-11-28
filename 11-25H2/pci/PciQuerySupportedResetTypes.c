/*
 * XREFs of PciQuerySupportedResetTypes @ 0x1400749E8
 * Callers:
 *     PciDeviceResetInterface_Constructor @ 0x140060630 (PciDeviceResetInterface_Constructor.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciSendPnpIrp @ 0x140074BE4 (PciSendPnpIrp.c)
 *     PciIsFunctionLevelResetSupported @ 0x140074E70 (PciIsFunctionLevelResetSupported.c)
 */

__int64 __fastcall PciQuerySupportedResetTypes(__int64 a1)
{
  BOOL v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD v7[10]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v8[10]; // [rsp+78h] [rbp+7h] BYREF

  memset(v7, 0, 0x48uLL);
  v2 = (int)PciIsFunctionLevelResetSupported(a1) >= 0;
  v3 = v2;
  if ( !*(_BYTE *)(a1 + 52) )
  {
    memset(v8, 0, sizeof(v8));
    v4 = *(_QWORD *)(a1 + 144);
    v7[4] = 0LL;
    v7[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
    LOWORD(v7[0]) = 2075;
    v5 = *(_QWORD *)(v4 + 264);
    LODWORD(v7[2]) = 196688;
    v7[3] = v8;
    if ( (int)PciSendPnpIrp(v5, v7) >= 0 )
    {
      if ( v8[4] )
      {
        LODWORD(v8[5]) = v8[5] & 2;
        v3 = v2 | LODWORD(v8[5]);
      }
      if ( v8[3] )
        ((void (__fastcall *)(_QWORD))v8[3])(v8[1]);
    }
  }
  return v3;
}
