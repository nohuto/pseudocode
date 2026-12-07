/*
 * XREFs of NdisWriteEventLogEntry
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qLL
 */

NDIS_STATUS __stdcall NdisWriteEventLogEntry(
        PVOID LogHandle,
        NDIS_STATUS EventCode,
        ULONG UniqueEventValue,
        USHORT NumStrings,
        PVOID StringsList,
        ULONG DataSize,
        PVOID Data)
{
  NDIS_STATUS v7; // ebx
  __int64 v8; // rbp
  int v9; // r14d
  __int16 **v12; // r15
  _WORD **v13; // r8
  __int64 v14; // r9
  _WORD *v15; // rax
  int i; // edx
  ULONG v17; // esi
  char v18; // dl
  unsigned __int16 *ErrorLogEntry; // rax
  unsigned __int16 *v20; // r14
  _WORD *v21; // rcx
  __int64 v22; // r8
  __int16 *v23; // rdx
  __int16 v24; // ax
  PVOID IoObject; // [rsp+70h] [rbp+8h]

  IoObject = LogHandle;
  v7 = 0;
  v8 = NumStrings;
  v9 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      0xDu,
      0x32u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      LogHandle,
      EventCode,
      UniqueEventValue);
    LogHandle = IoObject;
  }
  v12 = (__int16 **)StringsList;
  if ( (_WORD)v8 )
  {
    v13 = (_WORD **)StringsList;
    v14 = v8;
    do
    {
      v15 = *v13;
      for ( i = 2; *v15; i += 2 )
      {
        ++v15;
      }
      v9 += i;
      ++v13;
      --v14;
    }
    while ( v14 );
  }
  v17 = DataSize;
  if ( (DataSize & 3) != 0 )
  {
    v17 = DataSize - (DataSize & 3) + 4;
  }
  if ( v9 + v17 <= 0xC4 )
  {
    v18 = 44;
    if ( v9 + v17 <= 4 )
    {
      v18 = 48;
    }
    ErrorLogEntry = (unsigned __int16 *)IoAllocateErrorLogEntry(
                                          LogHandle,
                                          (unsigned __int8)v9 + (unsigned __int8)v17 + v18);
    v20 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 4) = UniqueEventValue;
      *((_DWORD *)ErrorLogEntry + 3) = EventCode;
      ErrorLogEntry[2] = v8;
      ErrorLogEntry[3] = v17 + 44;
      ErrorLogEntry[1] = v17;
      if ( DataSize )
      {
        memmove(ErrorLogEntry + 20, Data, DataSize);
      }
      v21 = (unsigned __int16 *)((char *)v20 + v20[3]);
      if ( (_WORD)v8 )
      {
        v22 = v8;
        do
        {
          v23 = *v12;
          do
          {
            v24 = *v23++;
            *v21++ = v24;
          }
          while ( v24 );
          ++v12;
          --v22;
        }
        while ( v22 );
      }
      IoWriteErrorLogEntry(v20);
    }
    else
    {
      v7 = -1073741670;
    }
  }
  else
  {
    v7 = -1073676266;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x33u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids);
  }
  return v7;
}
