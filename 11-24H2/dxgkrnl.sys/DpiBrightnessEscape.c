/*
 * XREFs of ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?ZeroUnusedNitsRanges@@YAXPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     _guard_dispatch_icall
 *     DpiCallDrvSetBacklightOptimizationLevel
 *     DpiCallDrvSetBrightness
 *     Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiBrightnessEscape(struct _DEVICE_OBJECT *a1, struct _D3DKMT_BRIGHTNESS_INFO *a2)
{
  char *DeviceExtension; // r15
  char *v4; // r10
  __int64 v5; // rdi
  char *v6; // r14
  __int16 v8; // ax
  D3DKMT_BRIGHTNESS_INFO_TYPE Type; // ecx
  UCHAR v11; // al
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  int v15; // ecx
  int v16; // ebx
  __int32 v17; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx
  int v20; // ecx
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *v22; // rdx
  unsigned int (__fastcall *v23)(_QWORD, _QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *); // rax
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *v24; // rdi
  UCHAR *BrightnessLevels; // r9
  union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *p_PossibleLevels; // r8
  signed int Value; // r8d
  void (__fastcall *v28)(__int64, int *); // rax
  __int64 v29; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-39h] BYREF
  __int64 v31; // [rsp+68h] [rbp-1h]
  int v32; // [rsp+70h] [rbp+7h]
  __int64 v33; // [rsp+78h] [rbp+Fh]
  __int128 v34; // [rsp+80h] [rbp+17h]
  __int128 v35; // [rsp+90h] [rbp+27h]
  int v36; // [rsp+D0h] [rbp+67h] BYREF
  int v37; // [rsp+D8h] [rbp+6Fh] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v8 = *((_WORD *)DeviceExtension + 2409);
  if ( v8 == 1 )
  {
    v4 = DeviceExtension + 4816;
  }
  Type = a2->Type;
  if ( v8 == 2 )
  {
    v5 = (__int64)(DeviceExtension + 4816);
  }
  if ( v8 == 3 )
  {
    v6 = DeviceExtension + 4816;
  }
  if ( Type > D3DKMT_BRIGHTNESS_INFO_GET_REDUCTION )
  {
    if ( Type != D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE
      && Type != D3DKMT_BRIGHTNESS_INFO_END_MANUAL_MODE
      && Type != D3DKMT_BRIGHTNESS_INFO_TOGGLE_LOGGING )
    {
      if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_NIT_RANGES )
      {
        if ( v6 )
        {
          goto LABEL_33;
        }
        return 3221225659LL;
      }
      if ( Type != (D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE|D3DKMT_BRIGHTNESS_INFO_GET_CAPS) )
      {
        goto LABEL_29;
      }
    }
    goto LABEL_39;
  }
  if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_REDUCTION )
  {
LABEL_29:
    if ( !v5 )
    {
      return 3221225659LL;
    }
LABEL_30:
    if ( Type == D3DKMT_BRIGHTNESS_INFO_TOGGLE_LOGGING )
    {
      v11 = DeviceExtension[4541] == 0;
      DeviceExtension[4541] = v11;
      a2->PossibleLevels.LevelCount = v11;
      return 0LL;
    }
LABEL_16:
    if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_CAPS
      || (unsigned int)(Type - 11) < 2
      || Type == D3DKMT_BRIGHTNESS_INFO_BEGIN_MANUAL_MODE )
    {
      goto LABEL_43;
    }
    goto LABEL_19;
  }
  if ( Type != D3DKMT_BRIGHTNESS_INFO_GET_POSSIBLE_LEVELS )
  {
    if ( Type != D3DKMT_BRIGHTNESS_INFO_GET && Type != D3DKMT_BRIGHTNESS_INFO_SET )
    {
      if ( Type == D3DKMT_BRIGHTNESS_INFO_GET_CAPS || Type == D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
      {
        if ( v5 || v6 )
        {
          goto LABEL_16;
        }
        return 3221225659LL;
      }
      goto LABEL_29;
    }
LABEL_39:
    if ( !v4 && !v5 && !v6 )
    {
      return 3221225659LL;
    }
    goto LABEL_30;
  }
  if ( !v4 && !v5 )
  {
    return 3221225659LL;
  }
LABEL_19:
  if ( !DeviceExtension[4540] )
  {
    return 3221226538LL;
  }
LABEL_43:
  if ( Type <= D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
  {
    if ( Type == D3DKMT_BRIGHTNESS_INFO_SET_OPTIMIZATION )
    {
      if ( (unsigned int)Feature_D3DKMT_BacklightOptimizationEDR__private_IsEnabledDeviceUsageNoInline()
        && *(_DWORD *)(*((_QWORD *)DeviceExtension + 5) + 28LL) >= 0x700Au
        && (int)a2->BrightnessCaps.Value > 4 )
      {
        return 3221225485LL;
      }
      Value = a2->BrightnessCaps.Value;
      if ( Value > 3 )
      {
        return 3221225485LL;
      }
      if ( v6 )
      {
        return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, _QWORD))v6 + 8))(*((_QWORD *)v6 + 1), a2->ChildUid);
      }
      else
      {
        return (unsigned int)DpiCallDrvSetBacklightOptimizationLevel((__int64)a1, v5, Value);
      }
    }
    v17 = Type - 1;
    if ( !v17 )
    {
      BrightnessLevels = a2->PossibleLevels.BrightnessLevels;
      p_PossibleLevels = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
      if ( v5 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, UCHAR *))(v5 + 32))(
                               *(_QWORD *)(v5 + 8),
                               256LL,
                               p_PossibleLevels,
                               BrightnessLevels);
      }
      else
      {
        return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, __int64, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *, UCHAR *))v4
                              + 4))(
                               *((_QWORD *)v4 + 1),
                               256LL,
                               p_PossibleLevels,
                               BrightnessLevels);
      }
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        v24 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
        if ( !v6 )
        {
          v16 = DpiCallDrvSetBrightness((__int64)a1, v24->PossibleLevels.LevelCount);
          if ( v16 >= 0 )
          {
            *((_DWORD *)DeviceExtension + 1134) = v24->PossibleLevels.LevelCount;
          }
          return (unsigned int)v16;
        }
        return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))v6 + 4))(
                               *((_QWORD *)v6 + 1),
                               a2->ChildUid,
                               &a2->PossibleLevels);
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 == 1 )
        {
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))(v5 + 64))(
                                 *(_QWORD *)(v5 + 8),
                                 &a2->PossibleLevels);
        }
        return (unsigned int)-1073741811;
      }
      v22 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
      if ( !v6 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *))(v5 + 56))(
                               *(_QWORD *)(v5 + 8),
                               v22);
      }
      v23 = (unsigned int (__fastcall *)(_QWORD, _QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *))*((_QWORD *)v6 + 6);
    }
    else
    {
      v22 = (union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *)&a2->PossibleLevels;
      if ( !v6 )
      {
        if ( v5 )
        {
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *))(v5 + 48))(
                                 *(_QWORD *)(v5 + 8),
                                 v22);
        }
        else
        {
          return (unsigned int)(*((__int64 (__fastcall **)(_QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *))v4
                                + 6))(
                                 *((_QWORD *)v4 + 1),
                                 v22);
        }
      }
      v23 = (unsigned int (__fastcall *)(_QWORD, _QWORD, union _D3DKMT_BRIGHTNESS_INFO::$2FE0A4461106716E7D3404DF4AA5DF99 *))*((_QWORD *)v6 + 5);
    }
    return v23(*((_QWORD *)v6 + 1), a2->ChildUid, v22);
  }
LABEL_33:
  v12 = Type - 7;
  if ( !v12 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))(v5 + 80))(
                           *(_QWORD *)(v5 + 8),
                           &a2->PossibleLevels);
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v36 = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"EnableManualBrightnessMode";
    QueryTable.Flags = 32;
    QueryTable.DefaultType = 4;
    QueryTable.EntryContext = &v36;
    QueryTable.DefaultLength = 4;
    QueryTable.DefaultData = &v36;
    v31 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
    DeviceExtension[4540] = v36 != 0;
    if ( v5 )
    {
      DpiCallDrvSetBacklightOptimizationLevel((__int64)a1, v5, 0);
    }
    return 0;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    DeviceExtension[4540] = 0;
    v36 = 0;
    if ( v5 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(v5 + 56))(*(_QWORD *)(v5 + 8), &v36) >= 0 && (v36 & 1) != 0 )
      {
        v28 = *(void (__fastcall **)(__int64, int *))(v5 + 64);
        v29 = *(_QWORD *)(v5 + 8);
        v37 = 1;
        v28(v29, &v37);
      }
      DpiCallDrvSetBrightness((__int64)a1, DeviceExtension[4542]);
    }
    return 0;
  }
  v15 = v14 - 2;
  if ( !v15 )
  {
    v16 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMT_BRIGHTNESS_POSSIBLE_LEVELS *))v6 + 7))(
            *((_QWORD *)v6 + 1),
            a2->ChildUid,
            &a2->PossibleLevels);
    if ( v16 >= 0 )
    {
      ZeroUnusedNitsRanges(&a2->NitRanges);
    }
    return (unsigned int)v16;
  }
  if ( v15 == 1 )
  {
    v16 = 0;
    if ( v6 )
    {
      a2->BrightnessCaps.Value = 3;
    }
    else if ( v5 )
    {
      a2->BrightnessCaps.Value = 2;
    }
    else if ( v4 )
    {
      a2->BrightnessCaps.Value = 1;
    }
    else
    {
      a2->BrightnessCaps.Value = 0;
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v16;
  }
  return (unsigned int)-1073741811;
}
