/*
 * XREFs of ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 * Callers:
 *     ?_AddProjectionBorderForAllDisplays@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?GetDisplayDPIScale@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?GetDisplaySDRWhiteLevel@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 *     ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 *     ?UpdateSDRToHDRBoost@CDesktopManager@@QEAAJPEAUHMONITOR__@@M@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDWMDisplaySet::GetAllDisplaysNoRef(__int64 a1, __int64 a2)
{
  DWORD v2; // ebx
  __int64 i; // rsi
  __int64 v6; // r9
  __int64 v7; // rax
  unsigned int v8; // edx
  signed __int32 v9; // edi
  unsigned int v10; // eax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 64); i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * i);
    v7 = *(unsigned int *)(a2 + 24);
    v12 = v6;
    v8 = v7 + 1;
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      v2 = -2147024362;
      v10 = 179;
      v9 = -2147024362;
      goto LABEL_7;
    }
    v9 = 0;
    if ( v8 <= *(_DWORD *)(a2 + 20) )
    {
      *(_QWORD *)(*(_QWORD *)a2 + 8 * v7) = v6;
      *(_DWORD *)(a2 + 24) = v8;
    }
    else
    {
      v9 = DynArrayImpl<0>::AddMultipleAndSet(a2, 8u, 1, &v12);
      v2 = v9;
      if ( v9 < 0 )
      {
        v10 = 190;
LABEL_7:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v10, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x148u, 0LL);
        return v2;
      }
    }
    v2 = v9;
  }
  return v2;
}
