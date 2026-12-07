/*
 * XREFs of NvmeControllerAsyncEventCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     BuildGetLogPageCommand
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterProcessStorageEventNotification
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerAsyncReset
 *     NvmeControllerGetAERExtendedCommand
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSendAsyncEventCommand
 *     NvmeFreeDmaBuffer
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeControllerAsyncEventCommandCompletion(__int64 SystemArgument2, __int64 a2, __int64 a3)
{
  PHYSICAL_ADDRESS *ExtendedCommand; // r12
  char v7; // bp
  unsigned int v8; // edi
  bool v9; // r13
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // ecx
  unsigned int v13; // edx
  bool v14; // zf
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // r11d
  __int64 v19; // rax
  bool v20; // zf
  int v21; // ecx
  unsigned int v22; // edx
  bool v23; // zf
  char v24; // cl
  __int64 v25; // rcx
  unsigned __int16 v26; // bp
  const char *v27; // r10
  int DmaBuffer; // eax
  unsigned int v29; // r8d
  __int64 QuadPart; // rax
  _IRP *AERExtendedCommand; // rax
  int v32; // [rsp+C8h] [rbp-A0h]
  int v33; // [rsp+D8h] [rbp-90h]
  int v34; // [rsp+E8h] [rbp-80h]
  __int128 v35; // [rsp+110h] [rbp-58h]
  __int128 v36; // [rsp+120h] [rbp-48h] BYREF
  __int128 v37; // [rsp+130h] [rbp-38h] BYREF

  v35 = 0uLL;
  ExtendedCommand = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v36 = 0LL;
  if ( !a2 || !a3 || *(_QWORD *)(SystemArgument2 + 1288) && **(_DWORD **)(SystemArgument2 + 1288) )
  {
    return;
  }
  *(_WORD *)(*(_QWORD *)a2 + 4260LL) = *(_WORD *)(a3 + 14);
  v10 = *(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL);
  if ( ((v10 >> 9) & 7) == 0 )
  {
    v22 = v10 >> 1;
    if ( (unsigned __int8)v22 > 0x80u )
    {
      if ( (unsigned __int8)v22 == 129 )
      {
        goto LABEL_29;
      }
      v17 = (unsigned __int8)v22 - 130;
      if ( (unsigned __int8)v22 == 130 )
      {
        v18 = -1073741661;
        goto LABEL_30;
      }
      goto LABEL_93;
    }
    if ( (unsigned __int8)v22 == 128 )
    {
      goto LABEL_29;
    }
    if ( (unsigned __int8)v22 > 0xEu )
    {
      if ( (unsigned __int8)v22 <= 0x16u )
      {
        if ( (unsigned __int8)v22 == 22
          || (unsigned __int8)v22 == 15
          || (unsigned __int8)v22 == 16
          || (unsigned __int8)v22 == 17
          || (unsigned __int8)v22 == 18
          || (unsigned __int8)v22 == 19 )
        {
          goto LABEL_29;
        }
        v12 = (unsigned __int8)v22 - 20;
        if ( (unsigned __int8)v22 != 20 )
        {
LABEL_104:
          if ( v12 == 1 )
          {
            goto LABEL_105;
          }
LABEL_113:
          v18 = -1073741435;
          goto LABEL_30;
        }
LABEL_65:
        v18 = -1073741436;
        goto LABEL_30;
      }
      if ( (unsigned __int8)v22 == 24 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v22 == 25 || (unsigned __int8)v22 == 26 )
      {
        v18 = -1073741643;
        goto LABEL_30;
      }
      if ( (unsigned __int8)v22 != 27 )
      {
        if ( (unsigned __int8)v22 == 28 )
        {
          goto LABEL_113;
        }
        v23 = (unsigned __int8)v22 == 30;
        goto LABEL_112;
      }
    }
    else
    {
      if ( (unsigned __int8)v22 == 14 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v22 > 7u )
      {
        if ( (unsigned __int8)v22 != 8 && (unsigned __int8)v22 != 9 && (unsigned __int8)v22 != 10 )
        {
          if ( (unsigned __int8)v22 == 11 )
          {
            goto LABEL_29;
          }
          v17 = (unsigned __int8)v22 - 12;
          if ( (unsigned __int8)v22 == 12 )
          {
            v18 = -1073740758;
            goto LABEL_30;
          }
          goto LABEL_93;
        }
      }
      else if ( (unsigned __int8)v22 != 7 )
      {
        if ( !(_BYTE)v22 )
        {
          v18 = 0;
          goto LABEL_30;
        }
        if ( (unsigned __int8)v22 == 1 || (unsigned __int8)v22 == 2 )
        {
          goto LABEL_29;
        }
        if ( (unsigned __int8)v22 == 3 || (unsigned __int8)v22 == 4 )
        {
          goto LABEL_113;
        }
        v21 = (unsigned __int8)v22 - 5;
        v20 = (unsigned __int8)v22 == 5;
LABEL_63:
        if ( !v20 && v21 != 1 )
        {
          goto LABEL_113;
        }
        goto LABEL_65;
      }
    }
    v18 = -1073741248;
    goto LABEL_30;
  }
  if ( ((v10 >> 9) & 7) != 1 )
  {
    if ( ((v10 >> 9) & 7) != 2 )
    {
      goto LABEL_113;
    }
    v11 = v10 >> 1;
    switch ( (unsigned __int8)v11 )
    {
      case 0x80u:
        goto LABEL_113;
      case 0x81u:
        goto LABEL_113;
      case 0x82u:
        goto LABEL_113;
      case 0x83u:
        goto LABEL_113;
      case 0x84u:
        goto LABEL_113;
    }
    v12 = (unsigned __int8)v11 - 133;
    if ( (unsigned __int8)v11 == 133 )
    {
      goto LABEL_113;
    }
    goto LABEL_104;
  }
  v13 = v10 >> 1;
  if ( (unsigned __int8)v13 > 0x80u )
  {
    if ( (unsigned __int8)v13 == 129 )
    {
      goto LABEL_29;
    }
    v17 = (unsigned __int8)v13 - 130;
    if ( (unsigned __int8)v13 == 130 )
    {
      goto LABEL_105;
    }
LABEL_93:
    v23 = v17 == 1;
LABEL_112:
    if ( !v23 )
    {
      goto LABEL_113;
    }
    goto LABEL_29;
  }
  if ( (unsigned __int8)v13 == 128 )
  {
    goto LABEL_29;
  }
  if ( (unsigned __int8)v13 > 0x11u )
  {
    if ( (unsigned __int8)v13 <= 0x1Au )
    {
      switch ( (unsigned __int8)v13 )
      {
        case 0x1Au:
        case 0x12u:
        case 0x13u:
          goto LABEL_65;
        case 0x14u:
          v18 = -1073741800;
          goto LABEL_30;
        case 0x15u:
          goto LABEL_113;
        case 0x16u:
          goto LABEL_65;
      }
      v21 = (unsigned __int8)v13 - 24;
      v20 = (unsigned __int8)v13 == 24;
      goto LABEL_63;
    }
    if ( (unsigned __int8)v13 == 27 )
    {
      v18 = -1073741637;
      goto LABEL_30;
    }
    if ( (unsigned __int8)v13 == 28 )
    {
      goto LABEL_29;
    }
    if ( (unsigned __int8)v13 != 30 )
    {
      v15 = (unsigned __int8)v13 - 31;
      v14 = (unsigned __int8)v13 == 31;
      goto LABEL_26;
    }
LABEL_105:
    v18 = -1073741790;
    goto LABEL_30;
  }
  if ( (unsigned __int8)v13 == 17 )
  {
    goto LABEL_54;
  }
  if ( (unsigned __int8)v13 <= 9u )
  {
    if ( (unsigned __int8)v13 == 9
      || !(_BYTE)v13
      || (unsigned __int8)v13 == 1
      || (unsigned __int8)v13 == 2
      || (unsigned __int8)v13 == 3 )
    {
      goto LABEL_29;
    }
    v15 = (unsigned __int8)v13 - 5;
    v14 = (unsigned __int8)v13 == 5;
LABEL_26:
    if ( v14 )
    {
      goto LABEL_29;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      goto LABEL_29;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      goto LABEL_29;
    }
    goto LABEL_93;
  }
  if ( (unsigned __int8)v13 != 10 )
  {
    if ( (unsigned __int8)v13 != 11 )
    {
      if ( (unsigned __int8)v13 == 12
        || (unsigned __int8)v13 == 13
        || (unsigned __int8)v13 == 14
        || (unsigned __int8)v13 == 15 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v13 != 16 )
      {
        goto LABEL_113;
      }
    }
LABEL_54:
    v18 = -2147483210;
    goto LABEL_30;
  }
LABEL_29:
  v18 = -1073741808;
LABEL_30:
  if ( (*(_QWORD *)(SystemArgument2 + 968) & 1) == 0
    || (*(_QWORD *)(SystemArgument2 + 968) & 2) != 0
    || (*(_QWORD *)(SystemArgument2 + 968) & 4) != 0
    || (*(_QWORD *)(SystemArgument2 + 968) & 8) != 0
    || (*(_QWORD *)(SystemArgument2 + 968) & 0x10) != 0 )
  {
    goto LABEL_152;
  }
  v19 = *(_QWORD *)(SystemArgument2 + 1416);
  if ( v19 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
  }
  v9 = 1;
  if ( v18 < 0 )
  {
    v26 = *(_WORD *)(*(_QWORD *)a2 + 4260LL);
    if ( ((v26 >> 9) & 7) == 1 )
    {
      v9 = (v26 & 0x1FE) != 10;
    }
    if ( (byte_14017651A & 1) != 0 )
    {
      v27 = (const char *)&word_140155038;
      if ( *(_QWORD *)(SystemArgument2 + 752) )
      {
        v27 = *(const char **)(SystemArgument2 + 752);
      }
      McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
        SystemArgument2 + 841,
        SystemArgument2 + 800,
        *(_QWORD *)(SystemArgument2 + 128) + 1032LL,
        *(_DWORD *)(*(_QWORD *)(SystemArgument2 + 128) + 56LL),
        *(_QWORD *)(SystemArgument2 + 128) + 1032LL,
        *(const wchar_t **)(*(_QWORD *)(SystemArgument2 + 128) + 1016LL),
        *(const char **)(SystemArgument2 + 792),
        *(_WORD *)(SystemArgument2 + 4),
        0,
        *(_BYTE *)(SystemArgument2 + 744),
        v27,
        (const char *)(SystemArgument2 + 800),
        (const char *)(SystemArgument2 + 841),
        "Async Event Request Command",
        "DW0",
        *(_DWORD *)a3,
        byte_140155124,
        0,
        byte_140155124,
        0,
        byte_140155124,
        0,
        byte_140155124,
        0,
        byte_140155124,
        v32,
        byte_140155124,
        v33,
        byte_140155124,
        v34,
        v18,
        0,
        (v26 >> 9) & 7,
        v26 >> 1);
      v7 = 0;
    }
    else
    {
      v7 = 0;
    }
    goto LABEL_152;
  }
  v7 = *(_BYTE *)(a3 + 2);
  StorEtwNvmeControllerEvent(
    SystemArgument2,
    1,
    4,
    (__int64)L"Async Event Request completed successfully",
    L"AsyncEventType",
    *(_BYTE *)a3 & 7,
    L"AsyncEventInfo",
    *(_BYTE *)(a3 + 1),
    L"LogPage",
    v7,
    &word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0);
  switch ( *(_DWORD *)a3 & 7 )
  {
    case 0:
      v24 = *(_BYTE *)(a3 + 1);
      v8 = 64;
      if ( v24 )
      {
        switch ( *(_BYTE *)(a3 + 1) )
        {
          case 1:
            StorEtwNvmeControllerEvent(
              SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Invalid Doorbell Write",
              L"Asynchronous Event Info",
              v24,
              L"LogPage",
              v7,
              &word_140155038,
              0,
              &word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0);
            NvmeControllerAsyncReset(SystemArgument2);
            *((_QWORD *)&v35 + 1) = 2LL;
            break;
          case 2:
            StorEtwNvmeControllerEvent(
              SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Diagnostic Failure",
              L"Asynchronous Event Info",
              v24,
              L"LogPage",
              v7,
              &word_140155038,
              0,
              &word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0);
            *(_QWORD *)&v35 = 32LL;
            break;
          case 3:
            StorEtwNvmeControllerEvent(
              SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Persistent Internal Device Error",
              L"Asynchronous Event Info",
              v24,
              L"LogPage",
              v7,
              &word_140155038,
              0,
              &word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0);
            if ( (*(_DWORD *)(*(_QWORD *)(SystemArgument2 + 920) + 28LL) & 2) != 0 )
            {
              NvmeControllerAsyncReset(SystemArgument2);
            }
            *(_QWORD *)&v35 = 64LL;
            break;
          case 4:
            StorEtwNvmeControllerEvent(
              SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Transient Internal Device Error",
              L"Asynchronous Event Info",
              v24,
              L"LogPage",
              v7,
              &word_140155038,
              0,
              &word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0);
            *(_QWORD *)&v35 = 128LL;
            break;
          case 5:
            StorEtwNvmeControllerEvent(
              SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Firmware Image Load Error",
              L"Asynchronous Event Info",
              v24,
              L"LogPage",
              v7,
              &word_140155038,
              0,
              &word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0);
            *(_QWORD *)&v35 = 256LL;
            break;
          default:
            *(_QWORD *)&v35 = 4096LL;
            break;
        }
      }
      else
      {
        StorEtwNvmeControllerEvent(
          SystemArgument2,
          1,
          2,
          (__int64)L"Asynchronous Event Notification : Write to Invalid Doorbell Register",
          L"Asynchronous Event Info",
          0,
          L"LogPage",
          v7,
          &word_140155038,
          0,
          &word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0);
        *((_QWORD *)&v35 + 1) = 1LL;
      }
      v25 = *(_QWORD *)(SystemArgument2 + 128);
      v37 = v35;
      NvmeAdapterProcessStorageEventNotification(v25, &v37, 0LL, 0);
      break;
    case 1:
      goto LABEL_120;
    case 2:
      if ( !*(_BYTE *)(a3 + 1) )
      {
        _interlockedbittestandset((volatile signed __int32 *)(SystemArgument2 + 1072), 1u);
        if ( _interlockedbittestandset((volatile signed __int32 *)(SystemArgument2 + 1072), 2u) )
        {
          break;
        }
        _interlockedbittestandreset((volatile signed __int32 *)(SystemArgument2 + 1072), 1u);
        goto LABEL_126;
      }
      if ( *(_BYTE *)(a3 + 1) == 1 || *(_BYTE *)(a3 + 1) == 2 )
      {
        goto LABEL_120;
      }
      if ( *(unsigned __int8 *)(a3 + 1) == 239 )
      {
LABEL_126:
        v8 = 4096;
      }
      break;
    case 6:
      if ( !*(_BYTE *)(a3 + 1) )
      {
        v8 = 64;
        break;
      }
      if ( (unsigned int)*(unsigned __int8 *)(a3 + 1) - 1 <= 1 )
      {
        goto LABEL_120;
      }
      break;
    default:
      if ( (*(_DWORD *)a3 & 7) != 7 || *(_BYTE *)(a3 + 1) == 1 )
      {
        break;
      }
      if ( *(unsigned __int8 *)(a3 + 1) == 254 )
      {
        if ( (*(_DWORD *)(SystemArgument2 + 136) & 0x800000) != 0 )
        {
          goto LABEL_126;
        }
        break;
      }
LABEL_120:
      v8 = 512;
      break;
  }
LABEL_152:
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
  if ( *(_QWORD *)(SystemArgument2 + 1416) )
  {
    memset_0(*(void **)a2, 0, 0x10B0uLL);
    *(_DWORD *)(a2 + 48) &= ~1u;
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)(SystemArgument2 + 1416) + 16LL), (PSLIST_ENTRY)(a2 + 16));
  }
  if ( !v8 )
  {
    goto LABEL_160;
  }
  if ( !*(_QWORD *)(SystemArgument2 + 1288) )
  {
    goto LABEL_160;
  }
  if ( **(_DWORD **)(SystemArgument2 + 1288) )
  {
    goto LABEL_160;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)SystemArgument2);
  if ( !ExtendedCommand )
  {
    goto LABEL_160;
  }
  DmaBuffer = NvmeAllocateDmaBuffer(SystemArgument2, v8, 0LL, (void **)&v36, (_QWORD *)&v36 + 1, 0);
  v29 = 0;
  if ( DmaBuffer < 0 )
  {
    goto LABEL_160;
  }
  QuadPart = ExtendedCommand->QuadPart;
  WORD2(ExtendedCommand[6].QuadPart) = *(_WORD *)(*(_QWORD *)(SystemArgument2 + 128) + 1092LL);
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = *(_DWORD *)(QuadPart + 4256) | 1;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerGetLogPageCompletionForAER;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v36;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = v8;
  LOBYTE(v29) = v7;
  BuildGetLogPageCommand(
    SystemArgument2,
    ExtendedCommand->QuadPart + 4096,
    v29,
    v8,
    *((__int64 *)&v36 + 1),
    -1,
    0LL,
    0,
    ExtendedCommand->QuadPart,
    ExtendedCommand[1].QuadPart);
  if ( (int)NvmeControllerProcessCommand(SystemArgument2, (_IRP *)ExtendedCommand) < 0 )
  {
LABEL_160:
    if ( (_QWORD)v36 )
    {
      NvmeFreeDmaBuffer(SystemArgument2, v8, 0LL, v36, *((__int64 *)&v36 + 1));
    }
    if ( ExtendedCommand )
    {
      NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)SystemArgument2, (__int64)ExtendedCommand);
    }
    if ( v9 && *(_QWORD *)(SystemArgument2 + 1288) && !**(_DWORD **)(SystemArgument2 + 1288) )
    {
      AERExtendedCommand = (_IRP *)NvmeControllerGetAERExtendedCommand(SystemArgument2);
      if ( (int)NvmeControllerSendAsyncEventCommand(SystemArgument2, AERExtendedCommand) < 0 )
      {
        *(_QWORD *)(SystemArgument2 + 136) |= 0x40000000uLL;
      }
    }
  }
}
