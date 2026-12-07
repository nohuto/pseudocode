/*
 * XREFs of NvmeValidateProtocolCommandIoctl
 * Callers:
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageProtocolCommandIoctl
 * Callees:
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeValidateProtocolCommandIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // r9d
  __int64 v4; // rbx
  unsigned __int64 v6; // rax
  int v7; // r14d
  unsigned __int64 v8; // r8
  __int64 v9; // r10
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  int v24; // edx
  unsigned __int64 v25; // rax
  int v26; // ecx
  char v27; // al

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 24);
  v6 = *(unsigned int *)(v2 + 16);
  if ( (unsigned int)v6 >= 0x54 )
  {
    if ( *(_QWORD *)v4 != 0x5400000001LL || *(_DWORD *)(v4 + 8) != 3 || (v7 = *(_DWORD *)(v4 + 24), v7 != 64) )
    {
      if ( a1 )
      {
        StorEtwNvmeControllerEvent(
          a1,
          0,
          2,
          (__int64)L"Invalid protocol command version or type. Only NVMe protocol commands are supported at this time.",
          L"Version",
          *(_DWORD *)v4,
          L"Length",
          *(_DWORD *)(v4 + 4),
          L"ProtocolType",
          *(_DWORD *)(v4 + 8),
          L"CommandLength",
          *(_DWORD *)(v4 + 24),
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0);
      }
      goto LABEL_71;
    }
    v8 = *(unsigned int *)(v2 + 16);
    if ( v6 < 0x90 )
    {
      if ( a1 )
      {
        StorEtwNvmeControllerEvent(
          a1,
          0,
          2,
          (__int64)L"Invalid protocol command. Not enough input buffer for an NVMe protocol command.",
          L"InputLength",
          v6,
          L"CommandLength",
          64,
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
      }
      v3 = -1073741820;
      goto LABEL_72;
    }
    v9 = *(unsigned int *)(v4 + 28);
    if ( (_DWORD)v9 )
    {
      v10 = *(unsigned int *)(v4 + 44);
      if ( v10 < 0x90 || (v10 & 7) != 0 || *(unsigned int *)(v2 + 8) < v10 + v9 )
      {
        if ( a1 )
        {
          StorEtwNvmeControllerEvent(
            a1,
            0,
            2,
            (__int64)L"Invalid protocol command. ErrorInfo buffer formatting is invalid.",
            L"ErrorInfoOffset",
            v10,
            L"ErrorInfoLength",
            *(_DWORD *)(v4 + 28),
            L"CommandLength",
            64,
            L"OutputLength",
            *(_DWORD *)(v2 + 8),
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0);
        }
LABEL_71:
        v3 = -1073741811;
LABEL_72:
        *(_DWORD *)(v4 + 16) = 3;
        return v3;
      }
    }
    v11 = *(unsigned int *)(v4 + 32);
    if ( (_DWORD)v11 )
    {
      v12 = *(unsigned int *)(v4 + 48);
      if ( v12 < 0x90 || (v12 & 7) != 0 || v8 < v12 + v11 )
      {
        if ( a1 )
        {
          StorEtwNvmeControllerEvent(
            a1,
            0,
            2,
            (__int64)L"Invalid protocol command. DataToDeviceTransfer buffer formatting is invalid (1).",
            L"DataToDeviceTransferLength",
            v11,
            L"DataToDeviceBufferOffset",
            v12,
            L"CommandLength",
            64,
            L"InputLength",
            v8,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0);
        }
        goto LABEL_71;
      }
    }
    v13 = *(unsigned int *)(v4 + 36);
    if ( (_DWORD)v13 )
    {
      v14 = *(unsigned int *)(v4 + 52);
      if ( v14 < 0x90 || (v14 & 7) != 0 || *(unsigned int *)(v2 + 8) < v13 + v14 )
      {
        if ( a1 )
        {
          StorEtwNvmeControllerEvent(
            a1,
            0,
            2,
            (__int64)L"Invalid protocol command. DataFromDeviceTransfer buffer formatting is invalid (1).",
            L"DataFromDeviceTransferLength",
            v13,
            L"DataFromDeviceBufferOffset",
            v14,
            L"CommandLength",
            v7,
            L"OutputLength",
            *(_DWORD *)(v2 + 8),
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0,
            (void *)&word_140155038,
            0);
        }
        goto LABEL_71;
      }
    }
    if ( (_DWORD)v11 )
    {
      v15 = *(unsigned int *)(v4 + 28);
      if ( (_DWORD)v15 )
      {
        v16 = *(unsigned int *)(v4 + 44);
        v17 = *(unsigned int *)(v4 + 48);
        if ( v17 < v16 + v15 )
        {
          if ( a1 )
          {
            StorEtwNvmeControllerEvent(
              a1,
              0,
              2,
              (__int64)L"Invalid protocol command. DataToDeviceTransfer buffer formatting is invalid (2).",
              L"DataToDeviceTransferLength",
              v11,
              L"DataToDeviceBufferOffset",
              v17,
              L"ErrorInfoLength",
              *(_DWORD *)(v4 + 28),
              L"ErrorInfoOffset",
              v16,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0);
          }
          goto LABEL_71;
        }
      }
    }
    if ( (_DWORD)v13 )
    {
      v18 = *(unsigned int *)(v4 + 28);
      if ( (_DWORD)v18 )
      {
        v19 = *(unsigned int *)(v4 + 44);
        v20 = *(unsigned int *)(v4 + 52);
        if ( v20 < v19 + v18 )
        {
          if ( a1 )
          {
            StorEtwNvmeControllerEvent(
              a1,
              0,
              2,
              (__int64)L"Invalid protocol command. DataFromDeviceTransfer buffer formatting is invalid (2).",
              L"DataFromDeviceTransferLength",
              v13,
              L"DataFromDeviceBufferOffset",
              v20,
              L"ErrorInfoLength",
              *(_DWORD *)(v4 + 28),
              L"ErrorInfoOffset",
              v19,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0,
              (void *)&word_140155038,
              0);
          }
          goto LABEL_71;
        }
      }
      if ( (_DWORD)v11 )
      {
        v21 = *(unsigned int *)(v4 + 48);
        v22 = *(unsigned int *)(v4 + 32);
        v23 = *(unsigned int *)(v4 + 52);
        if ( v23 < v21 + v22 )
        {
          if ( a1 )
          {
            StorEtwNvmeControllerEvent(
              a1,
              0,
              2,
              (__int64)L"Invalid protocol command. DataToDeviceTransfer buffer formatting is invalid (3).",
              L"DataToDeviceTransferLength",
              v22,
              L"DataToDeviceBufferOffset",
              v21,
              L"DataFromDeviceBufferOffset",
              v23,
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
          }
          goto LABEL_71;
        }
      }
    }
    if ( *(_DWORD *)(v4 + 8) != 3 )
    {
      return v3;
    }
    v24 = *(_DWORD *)(v4 + 56);
    if ( v24 == 1 )
    {
      if ( (unsigned __int8)*(_DWORD *)(v4 + 80) == 2 )
      {
        v25 = *(unsigned int *)(v4 + 36);
        if ( 4 * (*(unsigned __int16 *)(v4 + 122) | (unsigned __int64)(unsigned int)(*(_DWORD *)(v4 + 124) << 16)) + 4 > v25 )
        {
          if ( a1 )
          {
            StorEtwNvmeControllerEvent(
              a1,
              0,
              2,
              (__int64)L"Invalid protocol command. NVMe command specifies transfer size bigger than supplied buffer.",
              L"DataFromDeviceTransferLength",
              v25,
              L"RequestedTransferLength",
              4 * *(_WORD *)(v4 + 122) + 4,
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
          }
          goto LABEL_71;
        }
      }
    }
    else if ( v24 != 2 )
    {
      if ( a1 )
      {
        StorEtwNvmeControllerEvent(
          a1,
          0,
          2,
          (__int64)L"Invalid protocol command. Only Admin and NVM protocol commands are supported.",
          L"CommandSpecific",
          v24,
          &word_140155038,
          0,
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
      }
      goto LABEL_71;
    }
    if ( g_InWinPE )
    {
      return v3;
    }
    if ( v24 == 1 )
    {
      v26 = *(_DWORD *)(v4 + 80);
      if ( (unsigned __int8)v26 >= 0xC0u )
      {
        return v3;
      }
    }
    else
    {
      v26 = *(_DWORD *)(v4 + 80);
      if ( (unsigned __int8)v26 >= 0x80u )
      {
        return v3;
      }
    }
    if ( (unsigned __int8)v26 != 2 )
    {
      if ( (unsigned __int8)v26 == 4 )
      {
        v27 = StorageTestFlags & 1;
LABEL_64:
        if ( v27 )
        {
          return v3;
        }
        goto LABEL_65;
      }
      if ( (unsigned __int8)v26 != 20 )
      {
LABEL_65:
        if ( a1 )
        {
          StorEtwNvmeControllerEvent(
            a1,
            0,
            2,
            (__int64)L"Invalid protocol command. This protocol command is disallowed outside of WinPE environment.",
            L"Opcode",
            *(_DWORD *)(v4 + 80),
            &word_140155038,
            0,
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
        }
        v3 = -1056964602;
        goto LABEL_72;
      }
    }
    v27 = 1;
    goto LABEL_64;
  }
  if ( a1 )
  {
    StorEtwNvmeControllerEvent(
      a1,
      0,
      2,
      (__int64)L"Invalid protocol command. Not enough input buffer to contain STORAGE_PROTOCOL_COMMAND.",
      L"InputLength",
      v6,
      L"MinimumLength",
      84,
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
  }
  if ( *(_DWORD *)(v2 + 16) >= 0x14u )
  {
    *(_DWORD *)(v4 + 16) = 3;
  }
  return (unsigned int)-1073741820;
}
