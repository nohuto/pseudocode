/*
 * XREFs of ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 * Callers:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_Sd
 *     WPP_SF_SS
 *     WPP_SF_SSD
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_StoreDiscInfo(wchar_t *a1, const wchar_t *lpData, __int64 a3, int a4)
{
  int v5; // r13d
  int CachedMediaInfoKey; // r15d
  int DiscInfoUsingFilesystem; // eax
  int v10; // r14d
  HKEY v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  BYTE *lpDataa; // [rsp+20h] [rbp-E0h]
  BYTE *lpDatab; // [rsp+20h] [rbp-E0h]
  BYTE *lpDatac; // [rsp+20h] [rbp-E0h]
  BYTE *lpDatad; // [rsp+20h] [rbp-E0h]
  BYTE *lpDatae; // [rsp+20h] [rbp-E0h]
  BYTE *lpDataf; // [rsp+20h] [rbp-E0h]
  BYTE *lpDatag; // [rsp+20h] [rbp-E0h]
  LPCVOID dwItem1; // [rsp+40h] [rbp-C0h] BYREF
  BYTE v23[4]; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v24[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  BYTE v26[8]; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-98h] BYREF
  BYTE v29[8]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v30[264]; // [rsp+80h] [rbp-80h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_SSD(WPP_GLOBAL_Control->Logger, (__int64)lpData, a3, a1, lpData, a3);
  }
  *(_DWORD *)v24 = 0;
  *(_DWORD *)v23 = 0;
  *(_DWORD *)v26 = 0;
  *(_QWORD *)Data = 0LL;
  *(_QWORD *)v29 = 0LL;
  v25 = 0;
  hKey = 0LL;
  CachedMediaInfoKey = CCDBurn::_GetCachedMediaInfoKey(a1, &hKey, 1);
  if ( CachedMediaInfoKey >= 0 )
  {
    DiscInfoUsingFilesystem = CCDBurn::_GetDiscInfoUsingFilesystem(
                                (char *)a1,
                                (HKEY *)Data,
                                (unsigned __int64 *)v29,
                                (int *)v23,
                                (int *)v26,
                                v30);
    v10 = *(_DWORD *)v23;
    v11 = hKey;
    if ( DiscInfoUsingFilesystem < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x48u, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      }
    }
    else
    {
      v25 = 1;
      if ( *(_QWORD *)Data && !*(_DWORD *)v23 )
      {
        RegSetValueExW(hKey, L"TotalBytes", 0, 3u, Data, 8u);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          LODWORD(lpDataa) = *(_DWORD *)Data;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0x44u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"TotalBytes",
            lpDataa);
        }
        RegSetValueExW(v11, L"FreeBytes", 0, 3u, v29, 8u);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          LODWORD(lpDatab) = *(_DWORD *)v29;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0x45u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"FreeBytes",
            lpDatab);
        }
      }
      RegSetValueExW(v11, L"Blank Disc", 0, 4u, v24, 4u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        LODWORD(lpDatac) = *(_DWORD *)v24;
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x46u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Blank Disc",
          lpDatac);
      }
      *(_DWORD *)v23 = *(_DWORD *)v26;
      RegSetValueExW(v11, L"Can Close", 0, 4u, v23, 4u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        LODWORD(lpDatad) = *(_DWORD *)v23;
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x47u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Can Close",
          lpDatad);
      }
    }
    if ( a4 )
    {
      *(_QWORD *)v26 = 0LL;
      CachedMediaInfoKey = CCDBurn::_CreateDiscMaster((LPVOID *)v26);
      if ( CachedMediaInfoKey >= 0 )
      {
        hKey = 0LL;
        CachedMediaInfoKey = CCDBurn::_GetDiscRecorderForDrive(
                               *(struct IDiscMaster2 **)v26,
                               a1,
                               (struct IDiscRecorder2 **)&hKey);
        if ( !CachedMediaInfoKey )
        {
          CCDBurn::_StoreDiscInfoFromIMAPI(v11, (struct IDiscRecorder2 *)hKey, v10, a1, &v25, (unsigned int *)v24);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&hKey);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v26);
    }
    if ( v25 )
    {
      *(_DWORD *)v26 = v10;
      RegSetValueExW(v11, L"Live FS", 0, 4u, v26, 4u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        LODWORD(lpDatae) = *(_DWORD *)v26;
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x49u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Live FS",
          lpDatae);
      }
      if ( *(_DWORD *)v24 )
      {
        if ( lpData )
        {
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( lpData[v12] );
          RegSetValueExW(v11, L"Disc Label", 0, 1u, (const BYTE *)lpData, 2 * v12 + 2);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            WPP_SF_SS(
              WPP_GLOBAL_Control->Logger,
              0x4Au,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"Disc Label",
              lpData);
          }
          *(_DWORD *)v23 = v5;
          RegSetValueExW(v11, L"Mastered", 0, 4u, v23, 4u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            LODWORD(lpDataf) = *(_DWORD *)v23;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0x4Bu,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"Mastered",
              lpDataf);
          }
        }
      }
      else if ( !v10 )
      {
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( v30[v13] );
        RegSetValueExW(v11, L"Disc Label", 0, 1u, (const BYTE *)v30, 2 * v13 + 2);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_SS(
            WPP_GLOBAL_Control->Logger,
            0x4Cu,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"Disc Label",
            v30);
        }
      }
      LODWORD(hKey) = 1;
      RegSetValueExW(v11, L"Set", 0, 4u, (const BYTE *)&hKey, 4u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        LODWORD(lpDatag) = (_DWORD)hKey;
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x4Du,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Set",
          lpDatag);
      }
    }
    RegCloseKey(v11);
  }
  dwItem1 = 0LL;
  if ( CCDBurn::_GetIDListForVolumeName((char *)a1, (LPITEMIDLIST *)&dwItem1) >= 0 )
  {
    SHChangeNotify(0x2000, 0, dwItem1, 0LL);
    ILFree((LPITEMIDLIST)dwItem1);
  }
  if ( !v25 )
  {
    CCDBurn::_DumpDiscInfo(a1);
  }
  return (unsigned int)CachedMediaInfoKey;
}
