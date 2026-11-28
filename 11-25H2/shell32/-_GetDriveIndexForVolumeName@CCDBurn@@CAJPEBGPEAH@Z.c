/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180049A48
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x180047534 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180048A00 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180049360 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180049910 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801A1AD8 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z @ 0x18024BB80 (-AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z.c)
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x180252514 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x180252598 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180252700 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18025329C (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x180254C30 (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x180255D5C (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x180256254 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180256CB4 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x180259058 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180259728 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x180259B28 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180232E48 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     WPP_SF_S @ 0x18025B8A0 (WPP_SF_S.c)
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
  signed __int64 v17; // r9
  wchar_t v18[8]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v19[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v3 = -1LL;
  *a2 = -1;
  v5 = 0;
  v6 = -2147467259;
  do
    ++v3;
  while ( *(_WORD *)&a1[2 * v3] );
  if ( (int)v3 <= 5 )
    goto LABEL_4;
  v8 = DeviceName;
  v9 = 260LL;
  v17 = a1 - (char *)DeviceName;
  do
  {
    if ( v9 == -2147483386 )
      break;
    v7 = *(WCHAR *)((char *)v8 + v17 + 8);
    if ( !v7 )
      break;
    *v8++ = v7;
    --v9;
  }
  while ( v9 );
  v10 = v8 - 1;
  if ( v9 )
    v10 = v8;
  *v10 = 0;
  v6 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
    goto LABEL_4;
  v6 = -2147467259;
  v11 = 2LL * (int)v3 - 10;
  if ( *(WCHAR *)((char *)DeviceName + v11) == 92 )
  {
    if ( v11 >= 0x208 )
      _report_rangecheckfailure(v3, v8, 520LL, v17);
    *(WCHAR *)((char *)DeviceName + v11) = 0;
  }
  memset_0(TargetPath, 0, 0x208uLL);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  v13 = DosDeviceW;
  if ( DosDeviceW && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    wcscpy(v18, L" :");
    while ( 1 )
    {
      while ( !_bittest((const int *)&LogicalDrives, v5) )
        ++v5;
      v18[0] = v5 + 97;
      v15 = v5;
      LogicalDrives &= ~(1 << v5++);
      if ( QueryDosDeviceW(v18, v19, 0x20u) == (_DWORD)v13 && !(unsigned int)_o__wcsnicmp(TargetPath, v19, v13) )
        break;
      if ( !LogicalDrives )
        goto LABEL_4;
    }
    *a2 = v15;
    return 0;
  }
  else
  {
LABEL_4:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a1);
  }
  return v6;
}
