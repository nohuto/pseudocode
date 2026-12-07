/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_S
 */

__int64 __fastcall CCDBurn::_GetDriveIndexForVolumeName(char *a1, int *a2)
{
  __int64 v3; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // edi
  WCHAR v7; // ax
  WCHAR *v8; // rdx
  __int64 v9; // r8
  WCHAR *v10; // rax
  unsigned __int64 v11; // rax
  signed int DosDeviceW; // eax
  __int64 v13; // r12
  DWORD LogicalDrives; // esi
  int v15; // r14d
  wchar_t v17[8]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v18[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v3 = -1LL;
  *a2 = -1;
  v5 = 0;
  v6 = -2147467259;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)&a1[2 * v3] );
  if ( (int)v3 <= 5 )
  {
    goto LABEL_4;
  }
  v8 = DeviceName;
  v9 = 260LL;
  do
  {
    if ( v9 == -2147483386 )
    {
      break;
    }
    v7 = *(WCHAR *)((char *)v8 + a1 - (char *)DeviceName + 8);
    if ( !v7 )
    {
      break;
    }
    *v8++ = v7;
    --v9;
  }
  while ( v9 );
  v10 = v8 - 1;
  if ( v9 )
  {
    v10 = v8;
  }
  *v10 = 0;
  v6 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
  {
    goto LABEL_4;
  }
  v6 = -2147467259;
  v11 = 2LL * (int)v3 - 10;
  if ( *(WCHAR *)((char *)DeviceName + v11) == 92 )
  {
    if ( v11 >= 0x208 )
    {
      _report_rangecheckfailure();
    }
    *(WCHAR *)((char *)DeviceName + v11) = 0;
  }
  memset_0(TargetPath, 0, 0x208uLL);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  v13 = DosDeviceW;
  if ( DosDeviceW && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    wcscpy(v17, L" :");
    while ( 1 )
    {
      while ( !_bittest((const int *)&LogicalDrives, v5) )
      {
        ++v5;
      }
      v17[0] = v5 + 97;
      v15 = v5;
      LogicalDrives &= ~(1 << v5++);
      if ( QueryDosDeviceW(v17, v18, 0x20u) == (_DWORD)v13
        && !(unsigned int)_o__wcsnicmp((__int64)TargetPath, (__int64)v18, v13) )
      {
        break;
      }
      if ( !LogicalDrives )
      {
        goto LABEL_4;
      }
    }
    *a2 = v15;
    return 0;
  }
  else
  {
LABEL_4:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (const wchar_t *)a1);
    }
  }
  return v6;
}
