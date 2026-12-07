/*
 * XREFs of RIMSetExtendedPointerDeviceProperty
 * Callers:
 *     ?CreateRimDevice@VirtualTouchpadProcessor@@AEAAJPEAVVPTPTouchpad@@@Z
 *     NtRIMSetExtendedDeviceProperty
 *     NtUserCreateSyntheticPointerDevice2
 * Callees:
 *     ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 *     ?RimDeviceExtendedProps@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?ValidateProperty@@YAJPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagPOINTER_DEVICE_EXTENDED_PROPERTY@@@Z
 */

__int64 __fastcall RIMSetExtendedPointerDeviceProperty(__int64 a1, struct tagPOINTER_DEVICE_EXTENDED_PROPERTY *a2)
{
  int v3; // eax
  _DWORD *v4; // rdx
  int v5; // ecx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx

  v3 = ValidateProperty((struct tagHID_POINTER_DEVICE_INFO *)a1, a2);
  v5 = 0;
  v6 = v3;
  if ( v3 >= 0 )
  {
    if ( *v4 )
    {
      switch ( *v4 )
      {
        case 1:
          *(_DWORD *)(a1 + 292) = v4[1];
          *(_DWORD *)(a1 + 296) = v4[2];
          *(_DWORD *)(a1 + 300) = v4[3];
          *(_DWORD *)(a1 + 304) = v4[4];
          break;
        case 2:
          *(_DWORD *)(a1 + 308) = v4[1];
          *(_DWORD *)(a1 + 312) = v4[2];
          break;
        case 3:
          LOBYTE(v5) = v4[1] != 0;
          *(_DWORD *)(a1 + 268) = v5;
          break;
        case 4:
          *(_OWORD *)(a1 + 316) = *(_OWORD *)(v4 + 1);
          break;
        case 5:
          *(_OWORD *)(a1 + 332) = *(_OWORD *)(v4 + 1);
          break;
        case 6:
          *(_OWORD *)(a1 + 348) = *(_OWORD *)(v4 + 1);
          break;
        case 7:
          *(_DWORD *)(a1 + 272) = v4[1];
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 276) = v4[1];
      *(_DWORD *)(a1 + 280) = v4[2];
      *(_DWORD *)(a1 + 284) = v4[3];
      *(_DWORD *)(a1 + 288) = v4[4];
    }
    InputTraceLogging::RIM::RimDeviceExtendedProps(*(const struct RIMDEV **)(a1 + 16));
    if ( *(_DWORD *)(a1 + 24) == 7 )
    {
      CPTPProcessor::EnvironmentChanged(v8, v7);
    }
  }
  return v6;
}
