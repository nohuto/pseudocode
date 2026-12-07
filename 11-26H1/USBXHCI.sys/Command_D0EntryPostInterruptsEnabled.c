/*
 * XREFs of Command_D0EntryPostInterruptsEnabled
 * Callers:
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 * Callees:
 *     Command_SendInternalCommandSynchronously
 *     Etw_ControllerFirmareVersionUpdate
 *     memset
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Command_D0EntryPostInterruptsEnabled(__int64 a1, int a2)
{
  __int64 v4; // rsi
  char *v5; // rbx
  __int64 v6; // rbp
  char *Pool2; // rax
  USHORT v8; // r9
  UCHAR v9; // dl
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int16 v12; // ax
  __int16 v13; // dx
  void *v14; // rcx
  __int64 (__fastcall *v15)(); // rcx
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx

  if ( a2 != 5 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  v6 = *(_QWORD *)(v4 + 88);
  if ( (*(_DWORD *)(v6 + 108) & 0x100) != 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ICHX');
    v5 = Pool2;
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v8 = 27;
      v9 = 2;
LABEL_17:
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), v9, 7u, v8, (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
      return 0LL;
    }
    *(_QWORD *)Pool2 = a1;
    KeInitializeEvent((PRKEVENT)(Pool2 + 104), SynchronizationEvent, 0);
    *((_QWORD *)v5 + 7) = v5;
    *((_QWORD *)v5 + 6) = Command_GetSupportedExtendedCapabilityCommandCompletion;
    v10 = *((_DWORD *)v5 + 11) & 0xFFFF63FF;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_DWORD *)v5 + 11) = v10 | 0x6000;
    *((_QWORD *)v5 + 12) = 0LL;
    Command_SendInternalCommandSynchronously(a1, (__int64)v5);
    if ( (*(_BYTE *)(v6 + 112) & 1) != 0 )
    {
      *(_DWORD *)(v4 + 1204) = 2;
    }
  }
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_WORD *)(v11 + 648);
  if ( v12 != 4147 && v12 != 6418 && v12 != 6945 && _stricmp((const char *)(v11 + 704), "NVDA") )
  {
    goto LABEL_28;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL) = -1LL;
  if ( !v5 )
  {
    v5 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ICHX');
    if ( !v5 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v8 = 28;
      v9 = 3;
      goto LABEL_17;
    }
  }
  v13 = *(_WORD *)(*(_QWORD *)(a1 + 8) + 648LL);
  if ( v13 == 4147 || v13 == 6418 )
  {
    memset(v5 + 8, 0, 0x78uLL);
    *(_QWORD *)v5 = a1;
    KeInitializeEvent((PRKEVENT)(v5 + 104), SynchronizationEvent, 0);
    v15 = Command_RenesasGetFirmwareVersionCommandCompletion;
    goto LABEL_25;
  }
  v14 = v5 + 8;
  if ( v13 != 6945 )
  {
    memset(v14, 0, 0x78uLL);
    *(_QWORD *)v5 = a1;
    KeInitializeEvent((PRKEVENT)(v5 + 104), SynchronizationEvent, 0);
    v15 = Command_NvidiaGetFirmwareVersionCommandCompletion;
LABEL_25:
    v16 = *((_DWORD *)v5 + 11) & 0xFFFF03FF | 0xC400;
LABEL_26:
    *((_QWORD *)v5 + 7) = v5;
    *((_QWORD *)v5 + 6) = v15;
    *((_DWORD *)v5 + 11) = v16;
    Command_SendInternalCommandSynchronously(a1, (__int64)v5);
    v18 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v18 + 728) != -1LL )
    {
      Etw_ControllerFirmareVersionUpdate(v17, v18);
    }
    goto LABEL_28;
  }
  memset(v14, 0, 0x78uLL);
  *(_QWORD *)v5 = a1;
  KeInitializeEvent((PRKEVENT)(v5 + 104), SynchronizationEvent, 0);
  *((_QWORD *)v5 + 7) = v5;
  *((_QWORD *)v5 + 6) = Command_ASMediaGetFirmwareVersionLowCommandCompletion;
  *((_DWORD *)v5 + 11) = *((_DWORD *)v5 + 11) & 0xFFFF03FF | 0xD000;
  Command_SendInternalCommandSynchronously(a1, (__int64)v5);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL) != -1LL )
  {
    memset(v5 + 8, 0, 0x78uLL);
    *(_QWORD *)v5 = a1;
    KeInitializeEvent((PRKEVENT)(v5 + 104), SynchronizationEvent, 0);
    v15 = Command_ASMediaGetFirmwareVersionHighCommandCompletion;
    v16 = *((_DWORD *)v5 + 11) & 0xFFFF03FF | 0xCC00;
    goto LABEL_26;
  }
LABEL_28:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'ICHX');
  }
  return 0LL;
}
