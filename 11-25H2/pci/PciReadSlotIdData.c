/*
 * XREFs of PciReadSlotIdData @ 0x14000DD80
 * Callers:
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x14000CD90 (PciUpdateSaveRestoreData.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x14000EA0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000ED58 (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciCollectAerErrorInfo @ 0x140020818 (PciCollectAerErrorInfo.c)
 *     PciDevice_SurpriseRemoval @ 0x140026760 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_Eject @ 0x140057190 (PciDevice_Eject.c)
 *     ExpressRootPortRecoveryReset @ 0x140061FB4 (ExpressRootPortRecoveryReset.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x14007D964 (PciBuildCurrentResourceList.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, char a3, unsigned __int8 *a4)
{
  unsigned int v6; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // r9d
  unsigned __int8 v12; // al
  unsigned __int8 v14[4]; // [rsp+34h] [rbp-24h] BYREF
  unsigned __int8 v15[32]; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int8 v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0;
  *(_QWORD *)a4 = 0LL;
  *((_DWORD *)a4 + 2) = 0;
  *((_WORD *)a4 + 6) = 0;
  v6 = 0;
  *(_WORD *)v14 = 0;
  *(_WORD *)v15 = 0;
  PciReadSlotConfig(a1, a2, a4, 0, 2u);
  if ( (unsigned __int16)(*(_WORD *)a4 - 1) <= 0xFFFDu )
  {
    if ( a3 )
    {
      if ( !KeGetCurrentIrql() )
      {
        v9 = *(_QWORD *)(a1 + 144);
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9 + 1008);
          if ( v10 )
          {
            switch ( *(_DWORD *)v10 )
            {
              case 4:
                goto LABEL_13;
              case 5:
                v10 = *(_QWORD *)(v10 + 2360);
                break;
              case 6:
                v10 = *(_QWORD *)(v10 + 2544);
                break;
              default:
                goto LABEL_16;
            }
            if ( v10 )
            {
LABEL_13:
              if ( (*(_BYTE *)(v10 + 2548) & 0x10) != 0 && *(_WORD *)a4 == 1 )
              {
                while ( v6 <= 0xF4240 )
                {
                  KeStallExecutionProcessor(0x186A0u);
                  v6 += 100000;
                  PciReadSlotConfig(a1, a2, a4, 0, 2u);
                  if ( *(_WORD *)a4 != 1 )
                    goto LABEL_16;
                }
                return 3221225664LL;
              }
            }
          }
        }
      }
    }
LABEL_16:
    PciReadSlotConfig(a1, a2, a4 + 2, 2u, 2u);
    PciReadSlotConfig(a1, a2, a4 + 4, 8u, 1u);
    PciReadSlotConfig(a1, a2, a4 + 5, 9u, 1u);
    PciReadSlotConfig(a1, a2, a4 + 6, 0xAu, 1u);
    PciReadSlotConfig(a1, a2, a4 + 7, 0xBu, 1u);
    PciReadSlotConfig(a1, a2, a4 + 12, 0xEu, 1u);
    if ( (a4[12] & 0x7F) != 0 )
    {
      if ( (a4[12] & 0x7F) == 1 )
      {
        PciReadSlotConfig(a1, a2, v15, 6u, 2u);
        if ( (v15[0] & 0x10) == 0 )
          return 0LL;
        PciReadSlotConfig(a1, a2, &v16, 0x34u, 1u);
        v12 = v16;
        if ( !v16 )
          return 0LL;
        while ( v12 >= 0x40u && (v12 & 3) == 0 && v12 != 0xFF )
        {
          PciReadSlotConfig(a1, a2, v14, v12, 2u);
          if ( v14[0] == 13 )
          {
            PciReadSlotConfig(a1, a2, a4 + 8, v16 + 4, 2u);
            v11 = v16 + 6;
            goto LABEL_31;
          }
          v12 = v14[1];
          v16 = v14[1];
          if ( !v14[1] )
            return 0LL;
        }
      }
      else if ( (a4[12] & 0x7F) == 2 )
      {
        PciReadSlotConfig(a1, a2, a4 + 8, 0x40u, 2u);
        v11 = 66;
LABEL_31:
        PciReadSlotConfig(a1, a2, a4 + 10, v11, 2u);
        return 0LL;
      }
      return 3221225862LL;
    }
    PciReadSlotConfig(a1, a2, a4 + 8, 0x2Cu, 2u);
    v11 = 46;
    goto LABEL_31;
  }
  return 3221225664LL;
}
