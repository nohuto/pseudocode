/*
 * XREFs of BlackScreenDiagnostics::GetVidPnOwnership
 * Callers:
 *     ?GetVidPnOwner@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAPEBGXZ
 * Callees:
 *     ??$?0AEBV?$allocator@E@std@@$$V@?$_Compressed_pair@V?$allocator@E@std@@V?$_Vector_val@U?$_Simple_types@E@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBV?$allocator@E@1@@Z
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall BlackScreenDiagnostics::GetVidPnOwnership(_DWORD *a1)
{
  int DisplayConfigBufferSizes; // ebx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  __int64 i; // rcx
  __int64 v6; // rsi
  NTSTATUS v7; // eax
  UINT32 numPathArrayElements; // [rsp+30h] [rbp-29h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+34h] [rbp-25h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray[3]; // [rsp+40h] [rbp-19h] BYREF
  DISPLAYCONFIG_MODE_INFO *modeInfoArray[3]; // [rsp+58h] [rbp-1h] BYREF
  LUID adapterId; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+1Fh]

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
    std::_Compressed_pair<std::allocator<unsigned char>,std::_Vector_val<std::_Simple_types<unsigned char>>,1>::_Compressed_pair<std::allocator<unsigned char>,std::_Vector_val<std::_Simple_types<unsigned char>>,1>(
      pathArray,
      numPathArrayElements);
    std::vector<DISPLAYCONFIG_PATH_INFO>::_Construct_n<>((void **)pathArray, v3);
    std::_Compressed_pair<std::allocator<unsigned char>,std::_Vector_val<std::_Simple_types<unsigned char>>,1>::_Compressed_pair<std::allocator<unsigned char>,std::_Vector_val<std::_Simple_types<unsigned char>>,1>(
      modeInfoArray,
      numModeInfoArrayElements);
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Construct_n<>((void **)modeInfoArray, v4);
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
      v6 = i;
      if ( !*(_QWORD *)&modeInfoArray[0][(unsigned __int64)pathArray[0][i].sourceInfo.modeInfoIdx].desktopImageInfo.DesktopImageRegion.top )
      {
        break;
      }
    }
    adapterId = 0LL;
    v15 = 0;
    adapterId = pathArray[0][i].sourceInfo.adapterId;
    v7 = D3DKMTOpenAdapterFromLuid((__int64)&adapterId);
    if ( v7 >= 0 )
    {
      v11 = v15;
      HIDWORD(v11) = pathArray[0][v6].sourceInfo.id;
      v7 = D3DKMTCheckVidPnExclusiveOwnership((__int64)&v11);
      if ( v7 == STATUS_GRAPHICS_PRESENT_OCCLUDED )
      {
        *a1 = 2;
      }
      else if ( v7 == STATUS_GRAPHICS_PRESENT_UNOCCLUDED )
      {
        *a1 = 3;
      }
      else
      {
        if ( v7 )
        {
          *a1 = 7;
LABEL_20:
          DisplayConfigBufferSizes = RtlNtStatusToDosError(v7);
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
