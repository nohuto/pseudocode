/*
 * XREFs of PopVideoBrightnessSettingsCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopVideoBrightnessSettingsCallback(__int64 *a1, int *a2, int a3)
{
  __int64 v3; // rax
  unsigned int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8

  v3 = *a1;
  v6 = -1073741811;
  v7 = *(_QWORD *)&GUID_VIDEO_BRIGHTNESS_CAPABLE.Data1 - *a1;
  if ( *(_QWORD *)&GUID_VIDEO_BRIGHTNESS_CAPABLE.Data1 == *a1 )
  {
    v7 = *(_QWORD *)GUID_VIDEO_BRIGHTNESS_CAPABLE.Data4 - a1[1];
  }
  if ( v7 )
  {
    v8 = *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 - v3;
    if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 == v3 )
    {
      v8 = *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4 - a1[1];
    }
    if ( v8 )
    {
      v10 = *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data1 - v3;
      if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data1 == v3 )
      {
        v10 = *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data4 - a1[1];
      }
      if ( v10 )
      {
        v11 = *(_QWORD *)&GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data1 - v3;
        if ( *(_QWORD *)&GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data1 == v3 )
        {
          v11 = *(_QWORD *)GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data4 - a1[1];
        }
        if ( v11 )
        {
          v12 = *(_QWORD *)&GUID_ENERGY_SAVER_BRIGHTNESS.Data1 - v3;
          if ( *(_QWORD *)&GUID_ENERGY_SAVER_BRIGHTNESS.Data1 == v3 )
          {
            v12 = *(_QWORD *)GUID_ENERGY_SAVER_BRIGHTNESS.Data4 - a1[1];
          }
          if ( v12 )
          {
            v13 = *(_QWORD *)&GUID_VIDEO_DIM_TIMEOUT.Data1 - v3;
            if ( *(_QWORD *)&GUID_VIDEO_DIM_TIMEOUT.Data1 == v3 )
            {
              v13 = *(_QWORD *)GUID_VIDEO_DIM_TIMEOUT.Data4 - a1[1];
            }
            if ( !v13 && a3 == 4 && a2 )
            {
              PopAcquirePolicyLock();
              dword_140F0CEEC = *a2;
              goto LABEL_17;
            }
          }
          else if ( a3 == 4 && a2 )
          {
            PopAcquirePolicyLock();
            dword_140F0CF00 = *a2;
            goto LABEL_17;
          }
        }
        else if ( a3 == 4 && a2 )
        {
          PopAcquirePolicyLock();
          HIDWORD(qword_140F0CEF8) = *a2;
          goto LABEL_17;
        }
      }
      else if ( a3 == 4 && a2 )
      {
        PopAcquirePolicyLock();
        HIDWORD(qword_140F0CEF0) = *a2;
        goto LABEL_17;
      }
    }
    else if ( a3 == 4 && a2 )
    {
      PopAcquirePolicyLock();
      LODWORD(qword_140F0CEF0) = *a2;
      goto LABEL_17;
    }
  }
  else if ( a3 == 4 && a2 )
  {
    if ( !*a2 )
    {
      return 0;
    }
    PopAcquirePolicyLock();
    byte_140F0D14A = 1;
LABEL_17:
    PopReleasePolicyLock();
    return 0;
  }
  return v6;
}
