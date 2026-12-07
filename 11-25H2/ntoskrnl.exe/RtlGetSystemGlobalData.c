/*
 * XREFs of RtlGetSystemGlobalData
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

DWORD RtlGetSystemGlobalData(RTL_SYSTEM_GLOBAL_DATA_ID DataId, PVOID Buffer, DWORD Size)
{
  __int32 v4; // ecx
  unsigned __int64 QpcBias; // rax
  __int32 v7; // ecx
  __int32 v8; // ecx
  __int32 v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned int LastSystemRITEventTickCount; // eax
  _DWORD *v14; // rax
  unsigned __int16 CyclesPerYield; // ax
  __int64 v16; // rdx
  __int32 v17; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx
  __int32 v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  char QpcBypassEnabled; // al
  __int64 v25; // [rsp+48h] [rbp+20h]

  if ( DataId > GlobalDataIdSystemExpirationDate )
  {
    v17 = DataId - 10;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        if ( Size != 2 )
        {
          return -1073741306;
        }
        CyclesPerYield = SharedUserData.CyclesPerYield;
        goto LABEL_32;
      }
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          if ( Size == 4 )
          {
            LastSystemRITEventTickCount = SharedUserData.LastSystemRITEventTickCount;
            goto LABEL_22;
          }
          return -1073741306;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          if ( Size == 4 )
          {
            LastSystemRITEventTickCount = SharedUserData.SharedDataFlags;
            goto LABEL_22;
          }
          return -1073741306;
        }
        v22 = v21 - 2;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( v23 == 1 )
            {
              if ( Size == 8 )
              {
                QpcBias = SharedUserData.QpcBias;
                goto LABEL_6;
              }
              return -1073741306;
            }
            return -1073741811;
          }
          if ( Size != 2 )
          {
            return -1073741306;
          }
          CyclesPerYield = SharedUserData.QpcData;
LABEL_32:
          *(_WORD *)Buffer = CyclesPerYield;
          return 0;
        }
        if ( Size != 1 )
        {
          return -1073741306;
        }
        QpcBypassEnabled = SharedUserData.QpcBypassEnabled;
      }
      else
      {
        if ( Size != 1 )
        {
          return -1073741306;
        }
        QpcBypassEnabled = SharedUserData.SafeBootMode;
      }
    }
    else
    {
      if ( Size != 1 )
      {
        return -1073741306;
      }
      QpcBypassEnabled = SharedUserData.KdDebuggerEnabled;
    }
    *(_BYTE *)Buffer = QpcBypassEnabled;
    return 0;
  }
  if ( DataId == GlobalDataIdSystemExpirationDate )
  {
    if ( Size == 8 )
    {
      QpcBias = SharedUserData.SystemExpirationDate.QuadPart;
      goto LABEL_6;
    }
    return -1073741306;
  }
  v4 = DataId - 1;
  if ( !v4 )
  {
    if ( Size == 8 )
    {
      QpcBias = SharedUserData.RNGSeedVersion;
LABEL_6:
      *(_QWORD *)Buffer = QpcBias;
      return 0;
    }
    return -1073741306;
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    if ( Size != 8 )
    {
      return -1073741306;
    }
    while ( 1 )
    {
      v25 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( SharedUserData.InterruptTime.High1Time == SharedUserData.InterruptTime.High2Time )
      {
        break;
      }
      _mm_pause();
    }
    goto LABEL_44;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( Size != 8 )
    {
      return -1073741306;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      v16 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 592LL;
    }
    else
    {
      v16 = 0xFFFFF78000000020uLL;
    }
    while ( 1 )
    {
      v25 = *(_QWORD *)v16;
      if ( HIDWORD(*(_QWORD *)v16) == *(_DWORD *)(v16 + 8) )
      {
        break;
      }
      _mm_pause();
    }
LABEL_44:
    *(_QWORD *)Buffer = v25;
    return 0;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    CyclesPerYield = SharedUserData.ImageNumberLow;
    goto LABEL_32;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( Size != 2 )
    {
      return -1073741306;
    }
    CyclesPerYield = SharedUserData.ImageNumberHigh;
    goto LABEL_32;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( Size == 4 )
    {
      if ( PsIsCurrentThreadInServerSilo() )
      {
        v14 = (_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 584LL);
      }
      else
      {
        v14 = (_DWORD *)(&SharedUserData + 576);
      }
      *(_DWORD *)Buffer = *v14;
      return 0;
    }
    return -1073741306;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( Size == 4 )
    {
      LastSystemRITEventTickCount = SharedUserData.NtMajorVersion;
      goto LABEL_22;
    }
    return -1073741306;
  }
  if ( v12 == 1 )
  {
    if ( Size == 4 )
    {
      LastSystemRITEventTickCount = SharedUserData.NtMinorVersion;
LABEL_22:
      *(_DWORD *)Buffer = LastSystemRITEventTickCount;
      return 0;
    }
    return -1073741306;
  }
  return -1073741811;
}
