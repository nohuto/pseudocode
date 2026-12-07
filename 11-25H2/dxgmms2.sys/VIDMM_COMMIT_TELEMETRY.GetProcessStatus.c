/*
 * XREFs of ?GetProcessStatus@VIDMM_COMMIT_TELEMETRY@@AEAAPEBDPEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 * Callers:
 *     ?LogProcessInformation@VIDMM_COMMIT_TELEMETRY@@AEAAXPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAU_GUID@@@Z
 * Callees:
 *     ?IsForegroundProcess@DXGPROCESS@@QEBA_NJ@Z
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

const char *__fastcall VIDMM_COMMIT_TELEMETRY::GetProcessStatus(
        VIDMM_COMMIT_TELEMETRY *this,
        struct VIDMM_PROCESS_ADAPTER_INFO *a2)
{
  const char *result; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  bool v10; // zf

  if ( !*((_BYTE *)this + 24) )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 )
    {
      v4 = *((_QWORD *)a2 + 5);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 32);
        if ( v5 )
        {
          v6 = *(_DWORD *)(v5 + 416);
          if ( !DXGPROCESS::IsForegroundProcess(*(DXGPROCESS **)(*((_QWORD *)a2 + 5) + 32LL), v6) )
          {
            if ( (v6 & 2) != 0 )
            {
              return "Visible";
            }
            return "Occluded";
          }
          return "Focus";
        }
      }
    }
    return "Occluded";
  }
  if ( !a2 )
  {
    return "Occluded";
  }
  v7 = *((_QWORD *)a2 + 5);
  if ( !v7 )
  {
    return "Occluded";
  }
  v8 = *(_QWORD *)(v7 + 32);
  if ( !v8 )
  {
    return "Occluded";
  }
  v9 = *(_DWORD *)(v8 + 416);
  if ( (v9 & 1) != 0 )
  {
    return "Focus";
  }
  v10 = (v9 & 2) == 0;
  result = "Occluded";
  if ( !v10 )
  {
    return "Visible";
  }
  return result;
}
