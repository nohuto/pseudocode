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
  unsigned int v4; // edi
  USHORT v5; // r9
  UCHAR v6; // dl
  USHORT v7; // r9
  UCHAR v8; // dl
  USHORT v9; // r9
  UCHAR v10; // dl
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  __int16 result; // ax
  __int64 v16; // [rsp+28h] [rbp-30h]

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
  v4 = 0;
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
    v5 = 203;
    v6 = 2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_28;
    }
    v5 = 204;
    v6 = 4;
  }
  WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), v6, 4u, v5, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
LABEL_28:
  if ( (unsigned int)Feature_DSEWEDS__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_BYTE *)(a1 + 1166) = 1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_34;
    }
    v7 = 205;
    v8 = 2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_34;
    }
    v7 = 206;
    v8 = 4;
  }
  WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), v8, 4u, v7, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
LABEL_34:
  if ( (unsigned int)Feature_UICSEADB__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_QWORD *)(a1 + 736);
    if ( (v11 & 0x20) == 0 )
    {
      *(_BYTE *)(a1 + 1165) = 1;
      *(_QWORD *)(a1 + 744) |= 0x40000uLL;
      *(_QWORD *)(a1 + 736) = v11 | 0x20;
      *(_BYTE *)(a1 + 1167) = 1;
    }
    if ( *(_BYTE *)(a1 + 1165) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v9 = 207;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v9 = 208;
    }
    v10 = 2;
    goto LABEL_45;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 209;
    v10 = 4;
LABEL_45:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), v10, 4u, v9, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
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
    v12 = *(_QWORD *)(a1 + 744);
    if ( (v12 & 0x40000000) == 0 )
    {
      *(_BYTE *)(a1 + 1172) = 1;
      *(_QWORD *)(a1 + 744) = v12 | 0x40000000;
    }
  }
  v14 = (_QWORD *)(a1 + 736);
  if ( Controller_IsSecureDevice(a1) )
  {
    *v14 |= 0x20080uLL;
  }
  if ( !*(_BYTE *)(a1 + 1201) )
  {
    *(_QWORD *)(a1 + 744) &= ~1uLL;
  }
  result = Controller_PopulateInternalDeviceFlags(v13);
  do
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v4;
      result = WPP_RECORDER_SF_di(
                 *(PVOID *)(a1 + 72),
                 4u,
                 4u,
                 0xD3u,
                 (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                 v16,
                 *v14);
    }
    ++v4;
    ++v14;
  }
  while ( v4 < 2 );
  return result;
}
