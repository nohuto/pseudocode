/*
 * XREFs of ?GetDeviceExecutionState@DXGDEVICE@@QEBAJPEAW4_D3DKMT_DEVICEEXECUTION_STATE@@@Z
 * Callers:
 *     ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 *     DxgkGetDeviceStateInternal
 * Callees:
 *     ?VidSchGetDeviceError@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@PEAW4_VIDSCH_ERROR_CODE@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGDEVICE::GetDeviceExecutionState(DXGDEVICE *this, enum _D3DKMT_DEVICEEXECUTION_STATE *a2)
{
  unsigned int v4; // ebp
  enum _D3DKMT_DEVICEEXECUTION_STATE v5; // esi
  unsigned int v6; // ecx
  unsigned int DeviceError; // eax
  unsigned int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // [rsp+70h] [rbp+8h] BYREF

  v25 = 0;
  v4 = 0;
  v5 = D3DKMT_DEVICEEXECUTION_ACTIVE;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10435;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pExecutionState != NULL", 10435LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 152) != 1 )
  {
    if ( *((_DWORD *)this + 152) == 2 )
    {
      *a2 = D3DKMT_DEVICEEXECUTION_RESET;
      return v4;
    }
    if ( *((_DWORD *)this + 152) != 3 )
    {
      if ( *((_DWORD *)this + 152) != 4 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10548;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Unexpected device execution state!",
          10548LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_8;
    }
LABEL_25:
    *a2 = D3DKMT_DEVICEEXECUTION_HUNG;
    return v4;
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v6 = *(_DWORD *)(*((_QWORD *)this + 60) + 16LL);
  }
  else
  {
    DeviceError = VIDSCH_EXPORT::VidSchGetDeviceError(
                    *(VIDSCH_EXPORT **)(*((_QWORD *)this + 2) + 736LL),
                    *((struct _VIDSCH_DEVICE **)this + 100),
                    (enum _VIDSCH_ERROR_CODE *)&v25);
    v6 = v25;
    v4 = DeviceError;
  }
  v8 = v6;
  v9 = v6 & 0x7FFFFFFF;
  v10 = v8 & 0x80000000;
  v25 = v9;
  if ( (v4 & 0x80000000) != 0 )
  {
    return v4;
  }
  if ( v9 > 0xF )
  {
    v18 = v9 - 16;
    if ( !v18 )
    {
      goto LABEL_23;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      goto LABEL_23;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      goto LABEL_23;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      goto LABEL_23;
    }
    v22 = v21 - 3;
    if ( !v22 )
    {
      goto LABEL_8;
    }
    v23 = v22 - 2;
    if ( !v23 )
    {
      goto LABEL_23;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      goto LABEL_8;
    }
    v17 = v24 - 1;
    if ( !v17 )
    {
      goto LABEL_8;
    }
    goto LABEL_43;
  }
  if ( v9 == 15 )
  {
    goto LABEL_23;
  }
  if ( v9 > 0xA )
  {
    v15 = v9 - 11;
    if ( !v15 )
    {
      goto LABEL_34;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      goto LABEL_34;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      goto LABEL_34;
    }
LABEL_43:
    if ( v17 == 1 )
    {
      goto LABEL_8;
    }
    goto LABEL_44;
  }
  if ( v9 == 10 )
  {
    goto LABEL_23;
  }
  if ( v9 )
  {
    v11 = v9 - 2;
    if ( !v11 )
    {
LABEL_34:
      *a2 = D3DKMT_DEVICEEXECUTION_ERROR_OUTOFMEMORY;
      return v4;
    }
    v12 = v11 - 4;
    if ( !v12 )
    {
      *a2 = D3DKMT_DEVICEEXECUTION_ERROR_DMAFAULT;
      return v4;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      goto LABEL_25;
    }
    if ( v13 == 2 )
    {
LABEL_23:
      *a2 = D3DKMT_DEVICEEXECUTION_ERROR_DMAPAGEFAULT;
      return v4;
    }
LABEL_44:
    if ( !(unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() || v25 != 28 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10536;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Unexpected device error!", 10536LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_34;
    }
LABEL_8:
    *a2 = D3DKMT_DEVICEEXECUTION_STOPPED;
    return v4;
  }
  if ( v10 || *((_BYTE *)this + 73) )
  {
    v5 = D3DKMT_DEVICEEXECUTION_RESET;
  }
  *a2 = v5;
  return v4;
}
