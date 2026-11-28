/*
 * XREFs of PciRpRcecInitAerAndWheaSupport @ 0x140067EB4
 * Callers:
 *     PciRcecInitErrorReporting @ 0x140064594 (PciRcecInitErrorReporting.c)
 *     ExpressProcessNewRootPortBridge @ 0x140079BF4 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciClearAerRootErrorStatus @ 0x140020EA8 (PciClearAerRootErrorStatus.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

void __fastcall PciRpRcecInitAerAndWheaSupport(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        char *a8,
        char *a9)
{
  char *v10; // r9
  int v13; // ebp
  unsigned __int8 *v14; // r8
  char v15; // dl
  char v16; // al
  _DWORD v17[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+38h] [rbp-60h]
  int v19; // [rsp+40h] [rbp-58h]
  int v20; // [rsp+44h] [rbp-54h]
  __int64 v21; // [rsp+48h] [rbp-50h]

  v10 = a8;
  v13 = a3;
  v14 = a6;
  if ( (_WORD)v13 )
  {
    v15 = 1;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (v16 = 0, (TestOscOverride & 8) != 0) )
    {
      v16 = 1;
    }
    if ( a8 )
      *a8 = v16;
    if ( v16 )
    {
      if ( (*(_BYTE *)(a4 + 36) & 1) == 0
        || (PciSystemWideHackFlags & 0x80u) != 0
        || PciAcpiMajorVersion != 6
        || (unsigned int)PciAcpiMinorVersion >= 3 )
      {
        v15 = 0;
      }
      if ( a9 )
        *a9 = v15;
      if ( !v15 )
      {
        PciClearAerRootErrorStatus(a1, a2, v13, a6);
        PciReadSlotConfig(a1, a2, a7, v13 + 44, 4u);
      }
      WheaAddErrorSource(a4, a5, v14, v10);
    }
    else
    {
      v17[0] = 1733060695;
      v17[1] = 1;
      v18 = 32LL;
      v20 = -2147483624;
      v19 = 541672272;
      v21 = 2LL;
      WheaLogInternalEvent(v17);
    }
  }
}
