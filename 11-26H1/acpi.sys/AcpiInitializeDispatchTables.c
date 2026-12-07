/*
 * XREFs of AcpiInitializeDispatchTables
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 (__fastcall *AcpiInitializeDispatchTables())(__int64 a1)
{
  unsigned int v0; // edx
  __int64 (__fastcall *v1)(ULONG_PTR, PIRP); // rcx
  __int64 v2; // rax
  unsigned int i; // ecx
  __int64 v4; // rax
  unsigned int v5; // ecx
  __int64 v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax
  unsigned int j; // eax
  __int64 v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  unsigned int v21; // ecx
  __int64 v22; // rdx
  void *v23; // rax
  unsigned int k; // eax
  __int64 v25; // rdx
  void *v26; // rcx
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 (__fastcall *result)(__int64); // rax

  v0 = 0;
  v1 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
  do
  {
    if ( v0 > 6 )
    {
      switch ( v0 )
      {
        case 7u:
          v1 = ACPIRootIrpQueryDeviceRelations;
          break;
        case 8u:
          v1 = ACPIRootIrpQueryInterface;
          break;
        case 9u:
          v1 = ACPIRootIrpQueryCapabilities;
          break;
        case 0x16u:
          v1 = ACPIFilterIrpDeviceUsageNotification;
          break;
        default:
          if ( v0 != 25 )
          {
            v1 = ACPIDispatchForwardIrp;
          }
          break;
      }
    }
    else
    {
      if ( v0 == 6 )
      {
        goto LABEL_11;
      }
      if ( v0 )
      {
        switch ( v0 )
        {
          case 1u:
            goto LABEL_9;
          case 2u:
            v1 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIRootIrpRemoveDevice;
            break;
          case 3u:
LABEL_11:
            v1 = ACPIRootIrpCancelRemoveOrStopDevice;
            break;
          case 4u:
            v1 = ACPIRootIrpStopDevice;
            break;
          default:
LABEL_9:
            v1 = ACPIRootIrpQueryRemoveOrStopDevice;
            break;
        }
      }
      else
      {
        v1 = 0LL;
      }
    }
    v2 = v0++;
    ACPIDispatchFdoPnpTable[v2] = (__int64)v1;
    v1 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
  }
  while ( v0 <= 0x1A );
  for ( i = 0; i <= 0x1A; ++i )
  {
    while ( i <= 0xA )
    {
      if ( i == 10 )
      {
        off_1400887E0 = ACPIBusIrpQueryResources;
LABEL_41:
        ++i;
      }
      else if ( i > 5 )
      {
        switch ( i )
        {
          case 6u:
            off_1400887C0 = ACPIBusIrpCancelRemoveOrStopDevice;
            break;
          case 7u:
            off_1400887C8 = (__int64 (__fastcall *)(PVOID, char))ACPIBusIrpQueryDeviceRelations;
            break;
          case 8u:
            off_1400887D0 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpQueryInterface;
            break;
          default:
            off_1400887D8 = (__int64 (__fastcall *)())ACPIBusIrpQueryCapabilities;
            break;
        }
LABEL_39:
        ++i;
      }
      else
      {
        switch ( i )
        {
          case 5u:
            off_1400887B8 = ACPIBusIrpQueryRemoveOrStopDevice;
            goto LABEL_41;
          case 0u:
            ACPIDispatchPdoPnpTable[0] = 0LL;
            goto LABEL_39;
          case 1u:
            off_140088798 = ACPIBusIrpQueryRemoveOrStopDevice;
            goto LABEL_39;
          case 2u:
            off_1400887A0 = ACPIBusIrpRemoveDevice;
            goto LABEL_39;
          case 3u:
            off_1400887A8 = ACPIBusIrpCancelRemoveOrStopDevice;
            goto LABEL_39;
        }
        off_1400887B0 = ACPIBusIrpStopDevice;
        i = 5;
      }
    }
    switch ( i )
    {
      case 0xBu:
        off_1400887E8 = ACPIBusIrpQueryResourceRequirements;
        goto LABEL_39;
      case 0x11u:
        off_140088818[0] = (__int64 (__fastcall *)())ACPIBusIrpEject;
        goto LABEL_39;
      case 0x12u:
        off_140088820 = (__int64 (__fastcall *)())ACPIBusIrpSetLock;
        goto LABEL_39;
      case 0x13u:
        off_140088828 = ACPIBusIrpQueryId;
        goto LABEL_39;
      case 0x14u:
        off_140088830 = (__int64 (__fastcall *)())ACPIBusIrpQueryPnpDeviceState;
        goto LABEL_39;
      case 0x15u:
        off_140088838 = ACPIBusIrpQueryBusInformation;
        goto LABEL_39;
      case 0x16u:
        off_140088840 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIBusIrpDeviceUsageNotification;
        goto LABEL_39;
      case 0x17u:
        off_140088848 = ACPIBusIrpSurpriseRemoval;
        goto LABEL_39;
      case 0x19u:
        off_140088858 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
        goto LABEL_39;
    }
    v4 = i;
    ACPIDispatchPdoPnpTable[v4] = (__int64)ACPIBusIrpUnhandled;
  }
  v5 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        if ( v5 <= 9 )
        {
          if ( v5 == 9 )
          {
            off_1400886F8 = ACPIFilterIrpQueryCapabilities;
          }
          else if ( v5 )
          {
            switch ( v5 )
            {
              case 1u:
                off_1400886B8 = ACPIRootIrpQueryRemoveOrStopDevice;
                break;
              case 2u:
                off_1400886C0 = ACPIFilterIrpRemoveDevice;
                break;
              case 3u:
                off_1400886C8 = ACPIRootIrpCancelRemoveOrStopDevice;
                break;
              case 4u:
                off_1400886D0 = ACPIFilterIrpStopDevice;
                break;
              case 5u:
                off_1400886D8 = ACPIRootIrpQueryRemoveOrStopDevice;
                break;
              case 6u:
                off_1400886E0 = ACPIRootIrpCancelRemoveOrStopDevice;
                break;
              case 7u:
                off_1400886E8 = ACPIFilterIrpQueryDeviceRelations;
                break;
              default:
                v5 = 9;
                off_1400886F0[0] = ACPIFilterIrpQueryInterface;
                continue;
            }
          }
          else
          {
            ACPIDispatchFilterPnpTable[0] = 0LL;
          }
          goto LABEL_89;
        }
        break;
      }
      switch ( v5 )
      {
        case 0xBu:
          off_140088708[0] = ACPIFilterIrpQueryResourceRequirements;
          goto LABEL_89;
        case 0xDu:
          off_140088718 = ACPIFilterIrpFilterResourceRequirements;
          goto LABEL_89;
        case 0x11u:
          off_140088738[0] = (__int64 (__fastcall *)())ACPIFilterIrpEject;
          goto LABEL_89;
        case 0x12u:
          off_140088740[0] = (__int64 (__fastcall *)())ACPIFilterIrpSetLock;
          goto LABEL_89;
        case 0x13u:
          off_140088748[0] = (__int64 (__fastcall *)())ACPIFilterIrpQueryId;
          goto LABEL_89;
        case 0x14u:
          off_140088750 = (__int64 (__fastcall *)())ACPIFilterIrpQueryPnpDeviceState;
          goto LABEL_89;
        case 0x16u:
          off_140088760 = ACPIFilterIrpDeviceUsageNotification;
          goto LABEL_89;
        case 0x17u:
          off_140088768 = ACPIFilterIrpSurpriseRemoval;
          goto LABEL_89;
        case 0x19u:
          off_140088778[0] = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
LABEL_89:
          ++v5;
          continue;
      }
    }
    v6 = v5++;
    ACPIDispatchFilterPnpTable[v6] = (__int64)ACPIDispatchForwardIrp;
    if ( v5 <= 0x1A )
    {
      continue;
    }
    break;
  }
  v7 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v7 <= 0xA )
      {
        if ( v7 == 10 )
        {
          off_140088620 = ACPIBusIrpQueryResources;
          goto LABEL_126;
        }
        if ( v7 <= 5 )
        {
          if ( v7 != 5 )
          {
            if ( v7 )
            {
              switch ( v7 )
              {
                case 1u:
                  off_1400885D8 = ACPIBusIrpQueryRemoveOrStopDevice;
                  break;
                case 2u:
                  off_1400885E0 = ACPIBusIrpRemoveDevice;
                  break;
                case 3u:
                  off_1400885E8 = ACPIBusIrpCancelRemoveOrStopDevice;
                  break;
                default:
                  off_1400885F0 = ACPIBusIrpStopDevice;
                  v7 = 5;
                  continue;
              }
            }
            else
            {
              ACPIDispatchBusFilterPnpTable[0] = 0LL;
            }
            goto LABEL_124;
          }
          off_1400885F8 = ACPIBusIrpQueryRemoveOrStopDevice;
LABEL_126:
          ++v7;
          continue;
        }
        switch ( v7 )
        {
          case 6u:
            off_140088600 = ACPIBusIrpCancelRemoveOrStopDevice;
            break;
          case 7u:
            off_140088608 = (__int64 (__fastcall *)(PVOID, char))ACPIBusIrpQueryDeviceRelations;
            break;
          case 8u:
            off_140088610 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpQueryInterface;
            break;
          default:
            off_140088618 = (__int64 (__fastcall *)())ACPIBusIrpQueryCapabilities;
            break;
        }
LABEL_124:
        ++v7;
        continue;
      }
      break;
    }
    switch ( v7 )
    {
      case 0xBu:
        off_140088628 = ACPIBusIrpQueryResourceRequirements;
        goto LABEL_124;
      case 0x11u:
        off_140088658[0] = (__int64 (__fastcall *)())ACPIBusIrpEject;
        goto LABEL_124;
      case 0x12u:
        off_140088660 = (__int64 (__fastcall *)())ACPIBusIrpSetLock;
        goto LABEL_124;
      case 0x13u:
        off_140088668 = ACPIBusIrpQueryId;
        goto LABEL_124;
      case 0x14u:
        off_140088670 = (__int64 (__fastcall *)())ACPIBusIrpQueryPnpDeviceState;
        goto LABEL_124;
      case 0x15u:
        off_140088678 = ACPIBusIrpQueryBusInformation;
        goto LABEL_124;
      case 0x16u:
        off_140088680 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIBusIrpDeviceUsageNotification;
        goto LABEL_124;
      case 0x17u:
        off_140088688 = ACPIBusIrpSurpriseRemoval;
        goto LABEL_124;
      case 0x19u:
        off_140088698 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
        goto LABEL_124;
    }
    v8 = v7++;
    ACPIDispatchBusFilterPnpTable[v8] = (__int64)ACPIBusIrpUnhandled;
    if ( v7 <= 0x1A )
    {
      continue;
    }
    break;
  }
  v9 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        if ( v9 <= 9 )
        {
          if ( v9 == 9 )
          {
            off_140088538 = ACPIInternalDeviceQueryCapabilities;
          }
          else if ( v9 )
          {
            switch ( v9 )
            {
              case 1u:
                off_1400884F8 = ACPIBusIrpQueryRemoveOrStopDevice;
                break;
              case 2u:
                off_140088500 = ACPIBusIrpRemoveDevice;
                break;
              case 3u:
                off_140088508 = ACPIBusIrpCancelRemoveOrStopDevice;
                break;
              case 4u:
                off_140088510 = ACPIBusIrpStopDevice;
                break;
              case 5u:
                off_140088518 = ACPIBusIrpQueryRemoveOrStopDevice;
                break;
              case 6u:
                off_140088520 = ACPIBusIrpCancelRemoveOrStopDevice;
                break;
              case 7u:
                off_140088528 = (__int64 (__fastcall *)(PVOID, char))ACPIInternalDeviceQueryDeviceRelations;
                break;
              default:
                v9 = 9;
                off_140088530 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpQueryInterface;
                continue;
            }
          }
          else
          {
            ACPIDispatchRawDevicePnpTable[0] = 0LL;
          }
          goto LABEL_174;
        }
        break;
      }
      switch ( v9 )
      {
        case 0xAu:
          off_140088540 = ACPIBusIrpQueryResources;
          goto LABEL_174;
        case 0xBu:
          off_140088548 = ACPIBusIrpQueryResourceRequirements;
          goto LABEL_174;
        case 0x12u:
          off_140088580 = (__int64 (__fastcall *)())ACPIBusIrpSetLock;
          goto LABEL_174;
        case 0x13u:
          off_140088588 = ACPIBusIrpQueryId;
          goto LABEL_174;
        case 0x14u:
          off_140088590 = (__int64 (__fastcall *)())ACPIBusIrpQueryPnpDeviceState;
          goto LABEL_174;
        case 0x15u:
          off_140088598 = ACPIBusIrpQueryBusInformation;
          goto LABEL_174;
        case 0x16u:
          off_1400885A0 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIBusIrpDeviceUsageNotification;
          goto LABEL_174;
        case 0x17u:
          off_1400885A8 = ACPIBusIrpSurpriseRemoval;
          goto LABEL_174;
        case 0x19u:
          off_1400885B8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
LABEL_174:
          ++v9;
          continue;
      }
    }
    v10 = v9++;
    ACPIDispatchRawDevicePnpTable[v10] = (__int64)ACPIBusIrpUnhandled;
    if ( v9 <= 0x1A )
    {
      continue;
    }
    break;
  }
  v11 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v11 <= 8 )
      {
        if ( v11 == 8 )
        {
          off_140088450 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpQueryInterface;
          v11 = 9;
          continue;
        }
        if ( v11 )
        {
          switch ( v11 )
          {
            case 1u:
              off_140088418 = ACPIBusIrpQueryRemoveOrStopDevice;
              break;
            case 2u:
              off_140088420 = ACPIBusIrpRemoveDevice;
              break;
            case 3u:
              off_140088428 = ACPIBusIrpCancelRemoveOrStopDevice;
              break;
            case 4u:
              off_140088430 = ACPIBusIrpStopDevice;
              break;
            case 5u:
              off_140088438 = ACPIBusIrpQueryRemoveOrStopDevice;
              break;
            case 6u:
              off_140088440 = ACPIBusIrpCancelRemoveOrStopDevice;
              break;
            default:
              off_140088448 = (__int64 (__fastcall *)(PVOID, char))ACPIInternalDeviceQueryDeviceRelations;
              v11 = 8;
              continue;
          }
        }
        else
        {
          ACPIDispatchInternalDevicePnpTable[0] = 0LL;
        }
LABEL_213:
        ++v11;
        continue;
      }
      break;
    }
    switch ( v11 )
    {
      case 9u:
        off_140088458 = ACPIInternalDeviceQueryCapabilities;
        goto LABEL_213;
      case 0xBu:
        off_140088468 = (__int64 (__fastcall *)())ACPIInternalDeviceQueryResourceRequirements;
        goto LABEL_213;
      case 0x13u:
        off_1400884A8 = ACPIBusIrpQueryId;
        goto LABEL_213;
      case 0x14u:
        off_1400884B0 = (__int64 (__fastcall *)())ACPIBusIrpQueryPnpDeviceState;
        goto LABEL_213;
      case 0x15u:
        off_1400884B8 = ACPIBusIrpQueryBusInformation;
        goto LABEL_213;
      case 0x16u:
        off_1400884C0 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIBusIrpDeviceUsageNotification;
        goto LABEL_213;
      case 0x17u:
        off_1400884C8 = ACPIBusIrpSurpriseRemoval;
        goto LABEL_213;
      case 0x19u:
        off_1400884D8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
        goto LABEL_213;
    }
    v12 = v11++;
    ACPIDispatchInternalDevicePnpTable[v12] = (__int64)ACPIBusIrpUnhandled;
    if ( v11 <= 0x1A )
    {
      continue;
    }
    break;
  }
  v13 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v13 <= 0xA )
      {
        if ( v13 == 10 )
        {
          off_140088380 = ACPIBusIrpQueryResources;
          goto LABEL_248;
        }
        if ( v13 <= 5 )
        {
          if ( v13 != 5 )
          {
            if ( v13 )
            {
              switch ( v13 )
              {
                case 1u:
                  off_140088338 = ACPIBusIrpQueryRemoveOrStopDevice;
                  break;
                case 2u:
                  off_140088340 = ACPIBusIrpRemoveDevice;
                  break;
                case 3u:
                  off_140088348 = ACPIBusIrpCancelRemoveOrStopDevice;
                  break;
                default:
                  off_140088350 = ACPIBusIrpStopDevice;
                  v13 = 5;
                  continue;
              }
            }
            else
            {
              ACPIDispatchEIOBusPnpTable[0] = 0LL;
            }
            goto LABEL_246;
          }
          off_140088358 = ACPIBusIrpQueryRemoveOrStopDevice;
LABEL_248:
          ++v13;
          continue;
        }
        switch ( v13 )
        {
          case 6u:
            off_140088360 = ACPIBusIrpCancelRemoveOrStopDevice;
            break;
          case 7u:
            off_140088368 = (__int64 (__fastcall *)(PVOID, char))ACPIBusIrpQueryDeviceRelations;
            break;
          case 8u:
            off_140088370 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpQueryInterface;
            break;
          default:
            off_140088378 = (__int64 (__fastcall *)())ACPIBusIrpQueryCapabilities;
            break;
        }
LABEL_246:
        ++v13;
        continue;
      }
      break;
    }
    switch ( v13 )
    {
      case 0xBu:
        off_140088388 = ACPIBusIrpQueryResourceRequirements;
        goto LABEL_246;
      case 0x11u:
        off_1400883B8[0] = (__int64 (__fastcall *)())ACPIBusIrpEject;
        goto LABEL_246;
      case 0x12u:
        off_1400883C0 = (__int64 (__fastcall *)())ACPIBusIrpSetLock;
        goto LABEL_246;
      case 0x13u:
        off_1400883C8 = ACPIBusIrpQueryId;
        goto LABEL_246;
      case 0x14u:
        off_1400883D0 = (__int64 (__fastcall *)())ACPIBusIrpQueryPnpDeviceState;
        goto LABEL_246;
      case 0x15u:
        off_1400883D8 = ACPIBusIrpQueryBusInformationEIO;
        goto LABEL_246;
      case 0x16u:
        off_1400883E0 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIBusIrpDeviceUsageNotification;
        goto LABEL_246;
      case 0x17u:
        off_1400883E8 = ACPIBusIrpSurpriseRemoval;
        goto LABEL_246;
      case 0x19u:
        off_1400883F8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
        goto LABEL_246;
    }
    v14 = v13++;
    ACPIDispatchEIOBusPnpTable[v14] = (__int64)ACPIBusIrpUnhandled;
    if ( v13 <= 0x1A )
    {
      continue;
    }
    break;
  }
  v15 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        if ( v15 <= 8 )
        {
          if ( v15 == 8 )
          {
            off_140088290 = ACPIDockIrpQueryInterface;
          }
          else if ( v15 )
          {
            switch ( v15 )
            {
              case 1u:
                off_140088258 = ACPIDispatchIrpSuccess;
                break;
              case 2u:
                off_140088260 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIDockIrpRemoveDevice;
                break;
              case 3u:
                off_140088268 = ACPIDispatchIrpSuccess;
                break;
              case 4u:
                off_140088270 = ACPIDispatchIrpSuccess;
                break;
              case 5u:
                off_140088278 = ACPIDispatchIrpSuccess;
                break;
              case 6u:
                off_140088280 = ACPIDispatchIrpSuccess;
                break;
              default:
                v15 = 8;
                off_140088288 = (__int64 (__fastcall *)(PVOID, char))ACPIDockIrpQueryDeviceRelations;
                continue;
            }
          }
          else
          {
            ACPIDispatchDockPnpTable[0] = 0LL;
          }
          goto LABEL_294;
        }
        break;
      }
      switch ( v15 )
      {
        case 9u:
          off_140088298 = ACPIDockIrpQueryCapabilities;
          goto LABEL_294;
        case 0x11u:
          off_1400882D8 = ACPIDockIrpEject;
          goto LABEL_294;
        case 0x12u:
          off_1400882E0 = ACPIDockIrpSetLock;
          goto LABEL_294;
        case 0x13u:
          off_1400882E8 = ACPIDockIrpQueryID;
          goto LABEL_294;
        case 0x14u:
          off_1400882F0 = ACPIDockIrpQueryPnpDeviceState;
          goto LABEL_294;
        case 0x16u:
          off_140088300 = ACPIDispatchIrpInvalid;
          goto LABEL_294;
        case 0x17u:
          off_140088308 = ACPIDispatchIrpSuccess;
          goto LABEL_294;
        case 0x19u:
          off_140088318 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
LABEL_294:
          ++v15;
          continue;
      }
    }
    v16 = v15++;
    ACPIDispatchDockPnpTable[v16] = (__int64)ACPIBusIrpUnhandled;
    if ( v15 <= 0x1A )
    {
      continue;
    }
    break;
  }
  for ( j = 0; j <= 0x1A; ++j )
  {
    v18 = j;
    if ( j )
    {
      if ( j == 2 )
      {
        v19 = ACPIDispatchIrpDepRemoveDevice;
      }
      else
      {
        v19 = ACPIDispatchIrpDepPdoQueryID;
        if ( j != 19 )
        {
          v19 = ACPIDispatchIrpBlockedOnDep;
        }
      }
    }
    else
    {
      v19 = 0LL;
    }
    ACPIDepPdoPnpTable[j] = (__int64)v19;
    if ( j )
    {
      if ( j == 2 )
      {
        v20 = ACPIDispatchIrpDepFilterRemoveDevice;
      }
      else if ( j == 8 || j == 19 )
      {
        v20 = ACPIDispatchIrpDepFilterQueryID;
      }
      else
      {
        v20 = ACPIDispatchIrpBlockedOnDep;
      }
    }
    else
    {
      v20 = 0LL;
    }
    ACPIDepFilterPnpTable[v18] = (__int64)v20;
  }
  v21 = 0;
  while ( 2 )
  {
    v22 = v21;
    if ( v21 )
    {
      switch ( v21 )
      {
        case 1u:
          goto LABEL_341;
        case 2u:
          v23 = ACPIFilterIrpRemoveDevice;
          break;
        case 3u:
        case 5u:
        case 6u:
LABEL_341:
          v23 = ACPIDispatchIrpSuccess;
          break;
        case 0x17u:
          v23 = ACPIFilterIrpSurpriseRemoval;
          break;
        default:
          v23 = ACPIDispatchIrpSurpriseRemoved;
          break;
      }
    }
    else
    {
      v23 = 0LL;
    }
    ++v21;
    ACPISurpriseRemovedFilterPnPTable[v22] = (__int64)v23;
    if ( v21 <= 0x1A )
    {
      continue;
    }
    break;
  }
  for ( k = 0; k <= 0x1A; ++k )
  {
    v25 = k;
    if ( k )
    {
      v26 = ACPIBusIrpRemoveDevice;
      if ( k != 2 )
      {
        v26 = ACPIDispatchIrpSurpriseRemoved;
      }
    }
    else
    {
      v26 = 0LL;
    }
    ACPIDispatchSurpriseRemovedBusPnpTable[v25] = (__int64)v26;
  }
  v27 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        if ( v27 <= 9 )
        {
          if ( v27 == 9 )
          {
            off_140087E38 = ACPIInternalDeviceQueryCapabilities;
          }
          else if ( v27 )
          {
            switch ( v27 )
            {
              case 1u:
                off_140087DF8 = ACPIBusIrpQueryRemoveOrStopDevice;
                break;
              case 2u:
                off_140087E00 = (__int64 (__fastcall *)())ACPIEcRemoveDevice;
                break;
              case 3u:
                off_140087E08 = ACPIBusIrpCancelRemoveOrStopDevice;
                break;
              case 4u:
                off_140087E10 = (__int64 (__fastcall *)())ACPIEcStopDevice;
                break;
              case 5u:
                off_140087E18 = ACPIBusIrpQueryRemoveOrStopDevice;
                break;
              case 6u:
                off_140087E20 = ACPIBusIrpCancelRemoveOrStopDevice;
                break;
              case 7u:
                off_140087E28 = (__int64 (__fastcall *)(PVOID, char))ACPIBusIrpQueryDeviceRelations;
                break;
              default:
                off_140087E30 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpQueryInterface;
                v27 = 9;
                continue;
            }
          }
          else
          {
            ACPIDispatchEcDevicePnpTable[0] = 0LL;
          }
          goto LABEL_371;
        }
        break;
      }
      switch ( v27 )
      {
        case 0xAu:
          off_140087E40 = ACPIBusIrpQueryResources;
          goto LABEL_371;
        case 0xBu:
          off_140087E48 = ACPIBusIrpQueryResourceRequirements;
          goto LABEL_371;
        case 0x12u:
          off_140087E80 = (__int64 (__fastcall *)())ACPIBusIrpSetLock;
          goto LABEL_371;
        case 0x13u:
          off_140087E88 = ACPIBusIrpQueryId;
          goto LABEL_371;
        case 0x14u:
          off_140087E90 = (__int64 (__fastcall *)())ACPIBusIrpQueryPnpDeviceState;
          goto LABEL_371;
        case 0x15u:
          off_140087E98 = ACPIBusIrpQueryBusInformation;
          goto LABEL_371;
        case 0x16u:
          off_140087EA0 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIBusIrpDeviceUsageNotification;
          goto LABEL_371;
        case 0x17u:
          off_140087EA8 = ACPIBusIrpSurpriseRemoval;
          goto LABEL_371;
        case 0x19u:
          off_140087EB8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIBusIrpDeviceEnumerated;
LABEL_371:
          ++v27;
          continue;
      }
    }
    v28 = v27++;
    ACPIDispatchEcDevicePnpTable[v28] = (__int64)ACPIBusIrpUnhandled;
    if ( v27 <= 0x1A )
    {
      continue;
    }
    break;
  }
  off_140087DC8 = ACPIDispatchPowerIrpUnhandled;
  off_140087DE0 = ACPIDispatchPowerIrpUnhandled;
  off_140087DA0 = ACPIDispatchPowerIrpUnhandled;
  ACPIDispatchBusPowerTable = ACPIWakeWaitIrp;
  off_140087DD0 = (__int64 (__fastcall *)())ACPIBusIrpSetPower;
  off_140087DB8 = ACPIDispatchPowerIrpUnhandled;
  off_140087DD8 = ACPIBusIrpQueryPower;
  ACPIDispatchButtonPowerTable = ACPIWakeWaitIrp;
  off_140087DA8 = (__int64 (__fastcall *)())ACPIDockIrpSetPower;
  off_140087D78 = ACPIDispatchPowerIrpUnhandled;
  off_140087DB0 = ACPIDockIrpQueryPower;
  off_140087D80 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPICMButtonSetPower;
  off_140087D58 = ACPIFilterIrpSetPower;
  off_140087D60 = ACPIFilterIrpQueryPower;
  off_140087D30 = ACPIRootIrpSetPower;
  off_140087D38 = ACPIRootIrpQueryPower;
  off_140087CE0 = (__int64 (__fastcall *)())ACPICMLidSetPower;
  ACPIDepPdoPowerTable = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087CB0 = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087CB8 = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087CC0 = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087CC8 = ACPIDispatchPowerIrpBlockedOnDep;
  ACPIDepFilterPowerTable = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087C88 = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087C90 = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087C98 = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087CA0 = ACPIDispatchPowerIrpBlockedOnDep;
  off_140087D88 = ACPIDispatchPowerIrpSuccess;
  off_140087D90 = ACPIDispatchPowerIrpUnhandled;
  ACPIDispatchFilterPowerTable = ACPIWakeWaitIrp;
  ACPIDispatchFdoPowerTable = ACPIWakeWaitIrp;
  off_140087D00 = ACPIDispatchPowerIrpUnhandled;
  off_140087D08 = ACPIDispatchPowerIrpSuccess;
  off_140087D10 = ACPIDispatchPowerIrpSuccess;
  off_140087D18 = ACPIDispatchPowerIrpUnhandled;
  ACPIDispatchLidPowerTable = ACPIWakeWaitIrp;
  off_140087CD8 = ACPIDispatchPowerIrpUnhandled;
  off_140087CE8 = ACPIDispatchPowerIrpSuccess;
  off_140087CF0 = ACPIDispatchPowerIrpUnhandled;
  off_140087C68 = ACPIDispatchPowerIrpSuccess;
  off_140087C70 = ACPIDispatchPowerIrpSuccess;
  ACPIDispatchSurpriseRemovedBusPowerTable = ACPIDispatchPowerIrpSurpriseRemoved;
  off_140087C60 = ACPIDispatchPowerIrpSurpriseRemoved;
  ACPIDispatchDockPowerTable = ACPIDispatchPowerIrpInvalid;
  off_140087D50 = ACPIDispatchForwardPowerIrp;
  off_140087D68 = ACPIDispatchForwardPowerIrp;
  off_140087D28 = ACPIDispatchForwardPowerIrp;
  off_140087D40 = ACPIDispatchForwardPowerIrp;
  ACPIDispatchInternalDevicePowerTable = ACPIDispatchPowerIrpInvalid;
  off_140087C78 = ACPIDispatchIrpSurpriseRemoved;
  ACPIDispatchSurpriseRemovedFilterPowerTable = ACPIDispatchForwardPowerIrp;
  off_140087C38 = ACPIDispatchForwardPowerIrp;
  off_140087C40 = ACPIDispatchForwardPowerIrp;
  off_140087C48 = ACPIDispatchForwardPowerIrp;
  off_140087C50 = ACPIDispatchForwardPowerIrp;
  AcpiBusFilterIrpDispatch = ACPIDispatchIrpCreateClose;
  off_140087738 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087740 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPIBusIrpStartDevice;
  off_140087758[0] = ACPIDispatchForwardIrp;
  off_140087BF8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087C00 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPIBusIrpStartDevice;
  off_140087C18[0] = ACPIDispatchForwardIrp;
  AcpiBusFilterIrpDispatchSucceedCreate = ACPIDispatchIrpSuccess;
  off_140087760 = ACPIDispatchForwardIrpWithExceptions;
  off_140087C20 = ACPIDispatchForwardIrp;
  off_140087BC0 = ACPIDockIrpStartDevice;
  off_140087B38 = ACPIFanDeviceControl;
  off_140087B40 = (__int64 (__fastcall *)(PDEVICE_OBJECT, char))ACPIFanStartDevice;
  off_140087B68 = (__int64 (__fastcall *)(char))ACPIFanWorker;
  off_140087B00 = (__int64 (__fastcall *)())ACPIEcStartDevice;
  off_140087B20 = (__int64 (__fastcall *)())ACPIEcOtherIrpDispatch;
  off_140087AC0 = ACPIRootIrpStartDevice;
  off_140087AD8[0] = ACPIDispatchWmiLog;
  off_140087AE8 = (__int64 (__fastcall *)())ACPIRootWorker;
  off_140087800 = ACPIFilterIrpStartDevice;
  off_140087A80 = ACPIButtonStartDevice;
  off_140087A00 = (__int64 (__fastcall *)())ACPICMLidStart;
  off_140087A28 = (__int64 (__fastcall *)())ACPICMLidWorker;
  AcpiDockPdoIrpDispatch = ACPIDispatchIrpInvalid;
  off_140087BB8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087BD8 = ACPIBusIrpUnhandled;
  off_140087BE0 = ACPIDispatchIrpInvalid;
  AcpiEIOBusIrpDispatch = ACPIDispatchIrpInvalid;
  off_140087B78 = ACPIDispatchIrpInvalid;
  off_140087B80 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPIBusIrpStartDevice;
  off_140087B98 = ACPIDispatchForwardIrp;
  off_140087BA0 = ACPIDispatchIrpInvalid;
  AcpiFanIrpDispatch = ACPIDispatchIrpSuccess;
  off_140087B58 = ACPIBusIrpUnhandled;
  off_140087B60 = ACPIDispatchIrpInvalid;
  AcpiEmbeddedControllerIrpDispatch = ACPIDispatchIrpInvalid;
  off_140087AF8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087B18 = ACPIDispatchForwardIrp;
  AcpiFdoIrpDispatch = ACPIDispatchIrpSuccess;
  off_140087AB8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087AE0 = ACPIDispatchForwardIrp;
  AcpiFilterIrpDispatch[0] = ACPIDispatchForwardIrp;
  off_1400877F8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087818[0] = ACPIDispatchForwardIrp;
  off_140087820 = ACPIDispatchForwardIrp;
  AcpiFixedButtonIrpDispatch = ACPIDispatchIrpSuccess;
  off_140087A78 = ACPIButtonDeviceControl;
  off_140087A98 = ACPIBusIrpUnhandled;
  off_140087AA0 = ACPIDispatchIrpInvalid;
  AcpiGenericBusIrpDispatch = ACPIDispatchIrpInvalid;
  off_140087A38 = ACPIDispatchIrpInvalid;
  off_140087A40 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPIBusIrpStartDevice;
  off_140087A58 = ACPIDispatchForwardIrp;
  off_140087A60 = ACPIDispatchIrpInvalid;
  AcpiLidIrpDispatch = ACPIDispatchIrpSuccess;
  off_1400879F8 = ACPIButtonDeviceControl;
  off_140087A18 = ACPIBusIrpUnhandled;
  off_140087A20 = ACPIDispatchIrpInvalid;
  AcpiPdoIrpDispatch = ACPIDispatchIrpCreateClose;
  off_140087778 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087780 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPIBusIrpStartDevice;
  off_140087798 = ACPIBusIrpUnhandled;
  off_1400877A0 = ACPIDispatchIrpInvalid;
  AcpiPepIrpDispatch = ACPIDispatchIrpCreateClose;
  off_140087678 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIIrpDispatchDeviceControl;
  off_140087680 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPIBusIrpStartDevice;
  off_140087698 = ACPIBusIrpUnhandled;
  off_1400876A0 = ACPIDispatchIrpInvalid;
  AcpiPowerButtonIrpDispatch = ACPIDispatchIrpSuccess;
  off_1400876A8 = (__int64 (__fastcall *)())ACPIPepWorker;
  off_1400879C0 = (__int64 (__fastcall *)())ACPICMPowerButtonStart;
  off_1400876F8 = ACPIProcessorDeviceControl;
  off_140087700 = (__int64 (__fastcall *)())ACPIProcessorStartDevice;
  off_140087980 = (__int64 (__fastcall *)())ACPIProcessorContainerStartDevice;
  off_140087900 = (__int64 (__fastcall *)())ACPIInternalDeviceClockIrpStartDevice;
  off_1400878C0 = (__int64 (__fastcall *)())ACPICMSleepButtonStart;
  off_1400876B8 = ACPIThermalDeviceControl;
  off_1400876C0 = ACPIThermalStartDevice;
  off_1400876D8 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIThermalWmi;
  off_1400876E8 = (__int64 (__fastcall *)(char))ACPIThermalWorker;
  off_140087880 = (__int64 (__fastcall *)())ACPICMExperienceButtonStart;
  off_1400878A8 = (__int64 (__fastcall *)())ACPICMExperienceButtonWorker;
  off_1400879B8 = ACPIButtonDeviceControl;
  off_1400879D8 = ACPIBusIrpUnhandled;
  off_1400879E0 = ACPIDispatchIrpInvalid;
  AcpiProcessorIrpDispatch = ACPIDispatchIrpInvalid;
  off_140087718 = ACPIBusIrpUnhandled;
  off_140087720 = ACPIDispatchIrpInvalid;
  AcpiProcessorContainerIrpDispatch = ACPIDispatchIrpInvalid;
  off_140087978 = ACPIDispatchIrpInvalid;
  off_140087998 = ACPIDispatchForwardIrp;
  off_1400879A0 = ACPIDispatchIrpInvalid;
  AcpiRawDeviceIrpDispatch = ACPIDispatchIrpInvalid;
  off_140087938 = ACPIDispatchIrpInvalid;
  off_140087940 = (__int64 (__fastcall *)(PDEVICE_OBJECT))ACPIBusIrpStartDevice;
  off_140087958 = ACPIBusIrpUnhandled;
  off_140087960 = ACPIDispatchIrpInvalid;
  AcpiRealTimeClockIrpDispatch = ACPIDispatchIrpSuccess;
  off_1400878F8 = ACPIDispatchIrpInvalid;
  off_140087918 = ACPIBusIrpUnhandled;
  off_140087920 = ACPIDispatchIrpInvalid;
  AcpiSleepButtonIrpDispatch = ACPIDispatchIrpSuccess;
  off_1400878B8 = ACPIButtonDeviceControl;
  off_1400878D8 = ACPIBusIrpUnhandled;
  off_1400878E0 = ACPIDispatchIrpInvalid;
  AcpiDepFilterIrpDispatch[0] = ACPIDispatchForwardIrp;
  off_1400877B8 = ACPIDispatchForwardIrp;
  off_1400877C0 = ACPIDispatchIrpBlockedOnDep;
  off_1400877D8[0] = ACPIDispatchForwardIrp;
  off_1400877E0 = ACPIDispatchForwardIrp;
  AcpiDepPdoIrpDispatch = ACPIDispatchIrpBlockedOnDep;
  off_140087638 = ACPIDispatchIrpBlockedOnDep;
  off_140087640 = ACPIDispatchIrpBlockedOnDep;
  off_140087658 = ACPIDispatchIrpBlockedOnDep;
  off_140087660 = ACPIDispatchIrpInvalid;
  AcpiSurpriseRemovedFilterIrpDispatch[0] = ACPIDispatchForwardIrp;
  off_1400875F8 = ACPIDispatchForwardIrp;
  off_140087600 = ACPIDispatchIrpSurpriseRemoved;
  off_140087618[0] = ACPIDispatchForwardIrp;
  off_140087620 = ACPIDispatchForwardIrp;
  AcpiSurpriseRemovedPdoIrpDispatch = ACPIDispatchIrpSurpriseRemoved;
  off_1400875B8 = ACPIDispatchIrpSurpriseRemoved;
  off_1400875C0 = ACPIDispatchIrpSurpriseRemoved;
  off_1400875D8 = ACPIDispatchIrpSurpriseRemoved;
  off_1400875E0 = ACPIDispatchIrpSurpriseRemoved;
  AcpiThermalZoneIrpDispatch = ACPIDispatchIrpSuccess;
  off_1400876E0 = ACPIDispatchIrpInvalid;
  AcpiExperienceButtonIrpDispatch = ACPIDispatchIrpSuccess;
  off_140087878 = ACPIDispatchIrpInvalid;
  off_140087898 = ACPIBusIrpUnhandled;
  off_1400878A0 = ACPIDispatchIrpInvalid;
  AcpiPccIntIrpDispatch = ACPIDispatchIrpSuccess;
  off_140087838 = ACPIDispatchIrpInvalid;
  off_140087840 = (__int64 (__fastcall *)(ULONG_PTR, PIRP))ACPIPccInterruptDeviceStart;
  off_1400874E0 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEvalStrict;
  off_140087480 = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessDeviceFailure;
  off_1400874F0 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEvalStrict;
  off_140087488 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePep;
  off_140087490 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseDep;
  off_140087498 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseAdr;
  off_1400874A0 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseUidOrHid;
  off_1400874A8 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseHid;
  off_1400874B0 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseUid;
  off_1400874C0 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseSub;
  off_1400874C8 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseHrv;
  off_1400874D0 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseCls;
  off_1400874B8 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseCid;
  off_1400874D8 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseSta;
  off_1400874E8 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseEjd;
  off_1400874F8 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePrw;
  off_140087508 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePrx;
  off_140087518 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePrx;
  off_140087528 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePrx;
  off_140087538 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePr3;
  off_140087548 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhaseCrs;
  off_140087558 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePrs;
  off_140087568 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePsc;
  off_140087578 = (__int64 (__fastcall *)())ACPIBuildProcessDevicePhasePrr;
  off_140087420 = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessPowerResourceFailure;
  off_140087428[0] = (__int64 (__fastcall *)())ACPIBuildProcessPowerResourcePhasePep;
  off_140087430[0] = (__int64 (__fastcall *)())ACPIBuildProcessPowerResourcePhaseDep;
  off_140087438[0] = (__int64 (__fastcall *)())ACPIBuildProcessPowerResourcePhaseSetupOnOff;
  off_140087440 = (__int64 (__fastcall *)())ACPIBuildProcessPowerResourcePhaseSta;
  off_1400873D8[0] = (__int64 (__fastcall *)())ACPIBuildProcessRunMethodPhaseCheckPep;
  off_1400873E0[0] = (__int64 (__fastcall *)())ACPIBuildProcessRunMethodPhaseCheckDep;
  off_1400873E8[0] = (__int64 (__fastcall *)())ACPIBuildProcessRunMethodPhaseCheckSta;
  off_140087500 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEvalStrict;
  off_140087510 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEvalStrict;
  off_140087520 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEvalStrict;
  off_140087530 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEvalStrict;
  off_1400873F0[0] = (__int64 (__fastcall *)())ACPIBuildProcessRunMethodPhaseCheckBridge;
  off_140087858 = ACPIBusIrpUnhandled;
  off_140087860 = ACPIDispatchIrpInvalid;
  AcpiBuildDeviceDispatch = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessGenericComplete;
  off_140087540 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEval;
  off_140087550 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEval;
  off_140087560 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEval;
  off_140087570 = (__int64 (__fastcall *)())ACPIBuildProcessDeviceGenericEval;
  AcpiBuildOperationRegionDispatch = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessGenericComplete;
  AcpiBuildPowerResourceDispatch = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessGenericComplete;
  AcpiBuildRunMethodDispatch = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessGenericComplete;
  off_1400873F8[0] = (__int64 (__fastcall *)())ACPIBuildProcessRunMethodPhaseRunMethod;
  AcpiBuildThermalZoneDispatch = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessGenericComplete;
  off_140087400[0] = (__int64 (__fastcall *)())ACPIBuildProcessRunMethodPhasePostProcessResult;
  off_140087408 = (__int64 (__fastcall *)())ACPIBuildProcessRunMethodPhaseRecurse;
  off_140087380 = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessThermalZoneFailure;
  off_140087388[0] = (__int64 (__fastcall *)())ACPIBuildProcessThermalZonePep;
  off_140087390[0] = (__int64 (__fastcall *)())ACPIBuildProcessThermalZoneDep;
  off_140087398[0] = (__int64 (__fastcall *)())ACPIBuildProcessThermalZoneCheckType;
  off_1400873A0[0] = (__int64 (__fastcall *)())ACPIBuildProcessThermalZoneUid;
  off_1400873A8[0] = (__int64 (__fastcall *)())ACPIBuildProcessThermalZoneHid;
  off_1400873B0[0] = (__int64 (__fastcall *)())ACPIBuildProcessThermalZoneSub;
  off_1400873B8 = (__int64 (__fastcall *)())ACPIBuildProcessThermalZoneHrv;
  off_140087358[0] = (__int64 (__fastcall *)())ACPIBuildProcessDelayedDependencyPhase0;
  off_140087360 = (__int64 (__fastcall *)())ACPIBuildProcessDelayedDependencyPhase1;
  AcpiDevicePowerProcessPhase0Table1[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase0DeviceSubPhase1;
  off_140088C20[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase0SystemSubPhase1;
  AcpiDevicePowerProcessPhase0Table2[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase0DeviceSubPhase2;
  AcpiDevicePowerProcessPhase1Table1 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase1DeviceSubPhase1;
  AcpiDevicePowerProcessPhase1Table2 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase1DeviceSubPhase2;
  AcpiDevicePowerProcessPhase1Table3 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase1DeviceSubPhase3;
  AcpiDevicePowerProcessPhase1Table4[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase1DeviceSubPhase4;
  AcpiBuildDelayedDependencyDispatch = (__int64 (__fastcall *)(PVOID))ACPIBuildProcessGenericComplete;
  off_140088B00 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase2SystemSubPhase1;
  off_140088C28[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088C30[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088C38[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088C40 = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088BF0[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088BF8[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088C00[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088C08[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088C10[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  *(__m128 *)off_140088BC0 = _mm_movelh_ps(
                               (__m128)(unsigned __int64)ACPIDevicePowerProcessForward,
                               (__m128)(unsigned __int64)ACPIDevicePowerProcessForward);
  off_140088BE0[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  *(_OWORD *)off_140088BD0 = *(_OWORD *)off_140088BC0;
  off_140088B90[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B98[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088BA0[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088BA8[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088BB0 = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B60[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B68[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B70[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B78[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B80 = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B30[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B38[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B40[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B48[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088B50 = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  AcpiDevicePowerProcessPhase2Table1 = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088B08[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088B10[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088B18[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088B20[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  AcpiDevicePowerProcessPhase2Table2 = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088AD0 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase2SystemSubPhase2;
  off_140088AA0 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase2SystemSubPhase3;
  off_140088A70 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase2SystemSubPhase4;
  AcpiDevicePowerProcessPhase5Table1 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase5DeviceSubPhase1;
  off_140088A40[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5SystemSubPhase1;
  off_140088A50[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5WarmEjectSubPhase1;
  AcpiDevicePowerProcessPhase5Table2 = (__int64 (__fastcall *)(char))ACPIDevicePowerProcessPhase5DeviceSubPhase2;
  *(__m128 *)off_140088AD8 = _mm_movelh_ps(
                               (__m128)(unsigned __int64)ACPIDevicePowerProcessInvalid,
                               (__m128)(unsigned __int64)ACPIDevicePowerProcessInvalid);
  off_140088A10[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5SystemSubPhase2;
  *(_OWORD *)off_140088AE8 = *(_OWORD *)off_140088AD8;
  off_140088A20[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5WarmEjectSubPhase2;
  AcpiDevicePowerProcessPhase5Table3[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5DeviceSubPhase3;
  *(_OWORD *)off_140088AA8 = *(_OWORD *)off_140088AD8;
  off_1400889E0[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5SystemSubPhase3;
  *(_OWORD *)off_140088AB8 = *(_OWORD *)off_140088AD8;
  AcpiDevicePowerProcessPhase5Table4[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5DeviceSubPhase4;
  off_1400889B0[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5SystemSubPhase4;
  *(_OWORD *)off_1400889E8 = *(_OWORD *)off_140088AD8;
  AcpiDevicePowerProcessPhase5Table5[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5DeviceSubPhase5;
  *(_OWORD *)off_1400889F8 = *(_OWORD *)off_140088AD8;
  off_140088980[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5SystemSubPhase5;
  AcpiDevicePowerProcessPhase5Table6[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5DeviceSubPhase6;
  result = ACPIDevicePowerProcessPhase5SystemSubPhase6;
  *(_OWORD *)off_1400889B8 = *(_OWORD *)off_140088AD8;
  off_140088950[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessPhase5SystemSubPhase6;
  *(_OWORD *)off_1400889C8 = *(_OWORD *)off_140088AD8;
  AcpiDevicePowerProcessPhase2Table3 = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  AcpiDevicePowerProcessPhase2Table4 = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  *(_OWORD *)off_140088988 = *(_OWORD *)off_140088AD8;
  off_140088A78[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  *(_OWORD *)off_140088998 = *(_OWORD *)off_140088AD8;
  off_140088A80[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088A88[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088A90[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088A48[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088A58[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessForward;
  off_140088A60[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088A18[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088A28[0] = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  off_140088A30 = (__int64 (__fastcall *)())ACPIDevicePowerProcessInvalid;
  *(_OWORD *)off_140088958 = *(_OWORD *)off_140088AD8;
  *(_OWORD *)off_140088968 = *(_OWORD *)off_140088AD8;
  return result;
}
