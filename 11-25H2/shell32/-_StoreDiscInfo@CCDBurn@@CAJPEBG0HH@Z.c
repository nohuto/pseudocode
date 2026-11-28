/*
 * XREFs of ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180048138
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x1800480A4 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1800488E4 (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180048A00 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1802239A4 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18022D484 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x180254C30 (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180254F38 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x180259B28 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x18025B908 (WPP_SF_Sd.c)
 *     WPP_SF_SS @ 0x18025BA20 (WPP_SF_SS.c)
 *     WPP_SF_SSD @ 0x18025BAD4 (WPP_SF_SSD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_StoreDiscInfo(const unsigned __int16 *a1, BYTE *lpData, int a3, int a4)
{
  int CachedMediaInfoKey; // r15d
  int DiscInfoUsingFilesystem; // eax
  int v10; // r14d
  HKEY v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v15; // [rsp+30h] [rbp-D0h]
  LPCVOID dwItem1; // [rsp+40h] [rbp-C0h] BYREF
  BYTE v17[4]; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v18[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  BYTE v20[8]; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-98h] BYREF
  BYTE v23[8]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v24[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_SSD(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)lpData, a3, (_DWORD)a1, (__int64)lpData, a3);
  *(_DWORD *)v18 = 0;
  *(_DWORD *)v17 = 0;
  *(_DWORD *)v20 = 0;
  *(_QWORD *)Data = 0LL;
  *(_QWORD *)v23 = 0LL;
  v19 = 0;
  hKey = 0LL;
  CachedMediaInfoKey = CCDBurn::_GetCachedMediaInfoKey(a1, &hKey, 1);
  if ( CachedMediaInfoKey >= 0 )
  {
    DiscInfoUsingFilesystem = CCDBurn::_GetDiscInfoUsingFilesystem(
                                a1,
                                (unsigned __int64 *)Data,
                                (unsigned __int64 *)v23,
                                (int *)v17,
                                (int *)v20,
                                v24,
                                v15);
    v10 = *(_DWORD *)v17;
    v11 = hKey;
    if ( DiscInfoUsingFilesystem < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
    }
    else
    {
      v19 = 1;
      if ( *(_QWORD *)Data && !*(_DWORD *)v17 )
      {
        RegSetValueExW(hKey, L"TotalBytes", 0, 3u, Data, 8u);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            68,
            (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)L"TotalBytes",
            Data[0]);
        RegSetValueExW(v11, L"FreeBytes", 0, 3u, v23, 8u);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            69,
            (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)L"FreeBytes",
            v23[0]);
      }
      RegSetValueExW(v11, L"Blank Disc", 0, 4u, v18, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          70,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Blank Disc",
          v18[0]);
      *(_DWORD *)v17 = *(_DWORD *)v20;
      RegSetValueExW(v11, L"Can Close", 0, 4u, v17, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          71,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Can Close",
          v17[0]);
    }
    if ( a4 )
    {
      *(_QWORD *)v20 = 0LL;
      CachedMediaInfoKey = CCDBurn::_CreateDiscMaster((LPVOID *)v20);
      if ( CachedMediaInfoKey >= 0 )
      {
        hKey = 0LL;
        CachedMediaInfoKey = CCDBurn::_GetDiscRecorderForDrive(
                               *(struct IDiscMaster2 **)v20,
                               a1,
                               (struct IDiscRecorder2 **)&hKey);
        if ( !CachedMediaInfoKey )
          CCDBurn::_StoreDiscInfoFromIMAPI(v11, (struct IDiscRecorder2 *)hKey, v10, a1, &v19, (unsigned int *)v18);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hKey);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v20);
    }
    if ( v19 )
    {
      *(_DWORD *)v20 = v10;
      RegSetValueExW(v11, L"Live FS", 0, 4u, v20, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          73,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Live FS",
          v20[0]);
      if ( *(_DWORD *)v18 )
      {
        if ( lpData )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( *(_WORD *)&lpData[2 * v12] );
          RegSetValueExW(v11, L"Disc Label", 0, 1u, lpData, 2 * v12 + 2);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              74,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"Disc Label",
              (__int64)lpData);
          *(_DWORD *)v17 = a3;
          RegSetValueExW(v11, L"Mastered", 0, 4u, v17, 4u);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              75,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"Mastered",
              v17[0]);
        }
      }
      else if ( !v10 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v24[v13] );
        RegSetValueExW(v11, L"Disc Label", 0, 1u, (const BYTE *)v24, 2 * v13 + 2);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            76,
            (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)L"Disc Label",
            (__int64)v24);
      }
      LODWORD(hKey) = 1;
      RegSetValueExW(v11, L"Set", 0, 4u, (const BYTE *)&hKey, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          77,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Set",
          (char)hKey);
    }
    RegCloseKey(v11);
  }
  dwItem1 = 0LL;
  if ( CCDBurn::_GetIDListForVolumeName(a1, (struct _ITEMIDLIST_ABSOLUTE **)&dwItem1) >= 0 )
  {
    SHChangeNotify(0x2000, 0, dwItem1, 0LL);
    ILFree((LPITEMIDLIST)dwItem1);
  }
  if ( !v19 )
    CCDBurn::_DumpDiscInfo(a1);
  return (unsigned int)CachedMediaInfoKey;
}
