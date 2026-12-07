/*
 * XREFs of Controller_PopulateDeviceFlags
 * Callers:
 *     Controller_Create
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 * Callees:
 *     Controller_IsSecureDevice
 *     Controller_PopulateDeviceFlagsFromACPI
 *     Controller_PopulateDeviceFlagsFromKse
 *     Controller_PopulateDeviceFlagsFromRegistry
 *     Controller_PopulateInternalDeviceFlags
 *     Controller_PopulateRegistryOverrideForSetMultiTTBitFlag
 *     Controller_PopulateTestRegistrySettings
 *     Feature_CRSTI__private_IsEnabledDeviceUsageNoInline
 *     Feature_DSEWEDS__private_IsEnabledDeviceUsageNoInline
 *     Feature_RSEWSR__private_IsEnabledDeviceUsageNoInline
 *     Feature_UICSEADB__private_IsEnabledDeviceUsageNoInline
 *     Feature_USBEXSVP1__private_IsEnabledPreCheck
 *     Feature_USBEXSVPA__private_IsEnabledDeviceUsageNoInline
 *     Feature_USBEXSVPX__private_IsEnabledDeviceUsageNoInline
 *     Feature_UXDSIHR__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_di
 */

__int16 __fastcall Controller_PopulateDeviceFlags(__int64 a1, __int64 a2, __int64 a3)
{
  USHORT v4; // r9
  UCHAR v5; // dl
  USHORT v6; // r9
  UCHAR v7; // dl
  USHORT v8; // r9
  UCHAR v9; // dl
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int16 result; // ax
  __int64 v14; // rdi
  __int64 v15; // [rsp+28h] [rbp-50h]

  Controller_PopulateDeviceFlagsFromKse(a1, a2, a3);
  Controller_PopulateDeviceFlagsFromRegistry((__int64 *)a1, 2);
  Controller_PopulateDeviceFlagsFromRegistry((__int64 *)a1, 1);
  Controller_PopulateDeviceFlagsFromACPI(a1);
  Controller_PopulateRegistryOverrideForSetMultiTTBitFlag(a1);
  Controller_PopulateTestRegistrySettings(a1);
  if ( *(_DWORD *)(a1 + 644) == 1 && *(_WORD *)(a1 + 648) == 0x8086 )
  {
    Feature_USBEXSVP1__private_IsEnabledPreCheck();
    *(_BYTE *)(a1 + 1162) = 1;
  }
  if ( (unsigned int)Feature_USBEXSVPA__private_IsEnabledDeviceUsageNoInline()
    && *(_DWORD *)(a1 + 644) == 1
    && *(_WORD *)(a1 + 648) == 4130 )
  {
    *(_BYTE *)(a1 + 1162) = 1;
  }
  if ( (unsigned int)Feature_USBEXSVPX__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 644) == 1 )
  {
    *(_BYTE *)(a1 + 1162) = 1;
  }
  *(_QWORD *)(a1 + 744) &= ~0x200000uLL;
  if ( *(_DWORD *)(a1 + 644) == 2
    && !_stricmp((const char *)(a1 + 704), "QCOM")
    && (!_stricmp((const char *)(a1 + 709), "0FEF")
     || !_stricmp((const char *)(a1 + 709), "0FED")
     || !_stricmp((const char *)(a1 + 709), "0FEE")
     || !_stricmp((const char *)(a1 + 709), "0F8B")
     || !_stricmp((const char *)(a1 + 709), "0F8C")
     || !_stricmp((const char *)(a1 + 709), "0F9A")) )
  {
    *(_QWORD *)(a1 + 744) &= ~0x80000uLL;
    if ( (unsigned int)Feature_CRSTI__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)(a1 + 736) |= 0x40000uLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xCAu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
    }
  }
  if ( (unsigned int)Feature_RSEWSR__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_BYTE *)(a1 + 1164) = 1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_28;
    }
    v4 = 203;
    v5 = 2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_28;
    }
    v4 = 204;
    v5 = 4;
  }
  WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), v5, 4u, v4, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
LABEL_28:
  if ( (unsigned int)Feature_DSEWEDS__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_BYTE *)(a1 + 1166) = 1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_34;
    }
    v6 = 205;
    v7 = 2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_34;
    }
    v6 = 206;
    v7 = 4;
  }
  WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), v7, 4u, v6, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
LABEL_34:
  if ( (unsigned int)Feature_UICSEADB__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *(_QWORD *)(a1 + 736);
    if ( (v10 & 0x20) == 0 )
    {
      *(_BYTE *)(a1 + 1165) = 1;
      *(_QWORD *)(a1 + 744) |= 0x40000uLL;
      *(_QWORD *)(a1 + 736) = v10 | 0x20;
      *(_BYTE *)(a1 + 1167) = 1;
    }
    if ( *(_BYTE *)(a1 + 1165) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v8 = 207;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v8 = 208;
    }
    v9 = 2;
    goto LABEL_45;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 209;
    v9 = 4;
LABEL_45:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), v9, 4u, v8, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
LABEL_46:
  if ( (unsigned int)Feature_UXDSIHR__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_DWORD *)(a1 + 644) == 1
      && *(_WORD *)(a1 + 648) == 0x8086
      && *(_WORD *)(a1 + 652) == 20973
      && *(_WORD *)(a1 + 672) == 4156 )
    {
      *(_QWORD *)(a1 + 736) |= 0x40000uLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xD2u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
    }
  }
  if ( (unsigned int)Feature_CRSTI__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_QWORD *)(a1 + 744);
    if ( (v11 & 0x40000000) == 0 )
    {
      *(_BYTE *)(a1 + 1172) = 1;
      *(_QWORD *)(a1 + 744) = v11 | 0x40000000;
    }
  }
  if ( Controller_IsSecureDevice(a1) )
  {
    *(_QWORD *)(a1 + 736) |= 0x20080uLL;
  }
  if ( !*(_BYTE *)(a1 + 1201) )
  {
    *(_QWORD *)(a1 + 744) &= ~1uLL;
  }
  result = Controller_PopulateInternalDeviceFlags(v12);
  v14 = 0LL;
  do
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v14;
      result = WPP_RECORDER_SF_di(
                 *(PVOID *)(a1 + 72),
                 4u,
                 4u,
                 0xD3u,
                 (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                 v15,
                 *(_QWORD *)(a1 + 8 * v14 + 736));
    }
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < 2 );
  return result;
}
