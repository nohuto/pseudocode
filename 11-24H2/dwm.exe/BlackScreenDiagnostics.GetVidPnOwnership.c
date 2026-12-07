/*
 * XREFs of BlackScreenDiagnostics::GetVidPnOwnership
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall BlackScreenDiagnostics::GetVidPnOwnership(_DWORD *a1)
{
  int DisplayConfigBufferSizes; // ebx
  __int64 i; // rcx
  __int64 v4; // rsi
  NTSTATUS v5; // eax
  UINT32 numPathArrayElements; // [rsp+38h] [rbp-9h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+3Ch] [rbp-5h] BYREF
  _DWORD v9[2]; // [rsp+40h] [rbp-1h] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray[2]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v11; // [rsp+58h] [rbp+17h]
  DISPLAYCONFIG_MODE_INFO *modeInfoArray[2]; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+70h] [rbp+2Fh]
  LUID adapterId; // [rsp+78h] [rbp+37h] BYREF
  int v15; // [rsp+80h] [rbp+3Fh]

  numPathArrayElements = 0;
  numModeInfoArrayElements = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, &numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( !numPathArrayElements )
    {
      *a1 = 4;
      return (unsigned int)DisplayConfigBufferSizes;
    }
    v11 = 0LL;
    *(_OWORD *)pathArray = 0LL;
    std::vector<DISPLAYCONFIG_PATH_INFO>::_Construct_n<>(pathArray, numPathArrayElements);
    v13 = 0LL;
    *(_OWORD *)modeInfoArray = 0LL;
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Construct_n<>(modeInfoArray, numModeInfoArrayElements);
    DisplayConfigBufferSizes = QueryDisplayConfig(
                                 2u,
                                 &numPathArrayElements,
                                 pathArray[0],
                                 &numModeInfoArrayElements,
                                 modeInfoArray[0],
                                 0LL);
    if ( DisplayConfigBufferSizes < 0 )
    {
      *a1 = 5;
      goto LABEL_22;
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= numPathArrayElements )
      {
        goto LABEL_22;
      }
      v4 = i;
      if ( !*(_QWORD *)&modeInfoArray[0][(unsigned __int64)pathArray[0][i].sourceInfo.modeInfoIdx].desktopImageInfo.DesktopImageRegion.top )
      {
        break;
      }
    }
    v15 = 0;
    adapterId = pathArray[0][i].sourceInfo.adapterId;
    v5 = D3DKMTOpenAdapterFromLuid((__int64)&adapterId);
    if ( v5 >= 0 )
    {
      v9[0] = v15;
      v9[1] = pathArray[0][v4].sourceInfo.id;
      v5 = D3DKMTCheckVidPnExclusiveOwnership((__int64)v9);
      if ( v5 == STATUS_GRAPHICS_PRESENT_OCCLUDED )
      {
        *a1 = 2;
      }
      else if ( v5 == STATUS_GRAPHICS_PRESENT_UNOCCLUDED )
      {
        *a1 = 3;
      }
      else
      {
        if ( v5 )
        {
          *a1 = 7;
LABEL_20:
          DisplayConfigBufferSizes = RtlNtStatusToDosError(v5);
LABEL_22:
          std::vector<DISPLAYCONFIG_MODE_INFO>::_Tidy((__int64)modeInfoArray);
          std::vector<DISPLAYCONFIG_PATH_INFO>::_Tidy((__int64)pathArray);
          return (unsigned int)DisplayConfigBufferSizes;
        }
        *a1 = 1;
      }
      DisplayConfigBufferSizes = 0;
      goto LABEL_22;
    }
    *a1 = 6;
    goto LABEL_20;
  }
  return (unsigned int)DisplayConfigBufferSizes;
}
