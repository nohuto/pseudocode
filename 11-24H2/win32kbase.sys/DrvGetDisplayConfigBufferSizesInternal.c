/*
 * XREFs of DrvGetDisplayConfigBufferSizesInternal
 * Callers:
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?TryFillOnce@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     DrvGetDisplayConfigBufferSizes
 *     RIMGetQDCActivePathsData
 * Callees:
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     _guard_dispatch_icall
 *     DispBrokerGetCurrentMode
 */

__int64 __fastcall DrvGetDisplayConfigBufferSizesInternal(unsigned int a1, unsigned int *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 DxgkWin32kInterface; // rax
  int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int DisplayConfig; // eax

  WdLogSingleEntry1(4LL, a1);
  WdLogGlobalForLineNumber = 12224;
  if ( (a1 & 7) == 4
    && ((unsigned int)DispBrokerGetCurrentMode(v5, v4, v6) == 3
     || (unsigned int)DispBrokerGetCurrentMode(v11, v10, v12) == 2) )
  {
    if ( (unsigned int)DispBrokerGetCurrentMode(v11, v10, v12) == 3 )
    {
      v8 = 0;
      DisplayConfig = DispBrokerQueryDisplayConfig(a1 & 0xFFFFFFEF, a1 & 0x10, a2, 0LL, 0LL);
      if ( DisplayConfig != -1073741789 )
      {
        v8 = DisplayConfig;
      }
    }
    else
    {
      v8 = -1073741790;
    }
  }
  else
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(DxgkWin32kInterface + 208))(a1, a2);
  }
  WdLogSingleEntry1(4LL, v8);
  result = (unsigned int)v8;
  WdLogGlobalForLineNumber = 12255;
  return result;
}
