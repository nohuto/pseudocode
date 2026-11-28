/*
 * XREFs of ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA078
 * Callers:
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805C9AF4 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805CB1F8 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800B4C04 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1801C29EC (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     SHELL32_CloseAutoplayPrompt @ 0x1801CAA80 (SHELL32_CloseAutoplayPrompt.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x180242384 (IsSHELL32_SHIsVirtualDevicePresent.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18024C45C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805C92E8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMountPoint::OnMediaRemoval(WCHAR *a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  HWND ForegroundWindow; // rax
  __int64 v5; // rcx
  HANDLE v6; // rsi
  __int64 v7; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  DWORD dwProcessId[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct CMountPoint *dwSize; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR ExeName[264]; // [rsp+38h] [rbp-D0h] BYREF

  if ( CMountPoint::IsDriveLetter(a1) && GetDriveTypeW(a1) == 5 )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    dwProcessId[0] = 0;
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, dwProcessId);
    v6 = OpenProcess(0x1000u, 0, dwProcessId[0]);
    if ( v6 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
      DriveNumberW = PathGetDriveNumberW(a1);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v7 + 264), DriveNumberW);
      *((_DWORD *)DriveLetterData + 5) = dwProcessId[0];
      LODWORD(dwSize) = 260;
      if ( QueryFullProcessImageNameW(v6, 0, ExeName, (PDWORD)&dwSize) )
      {
        LocalFree(*((HLOCAL *)DriveLetterData + 3));
        *((_QWORD *)DriveLetterData + 3) = 0LL;
        _AllocString<CTLocalAllocPolicy>(v11, v10, ExeName, (STRSAFE_LPWSTR *)DriveLetterData + 3);
      }
      CloseHandle(v6);
    }
    v12 = Global_WindowsStorage_Untyped_MountPoint(v5);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  }
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0) )
  {
    if ( CMountPoint::IsDriveLetter(a1) )
      CDBurn_OnMediaChange(0, a1);
    SHChangeNotify(64, 5u, a1, 0LL);
    CMountPoint::NotifyDeviceUpdateLocations();
    if ( IsSHELL32_SHIsVirtualDevicePresent() )
      SHELL32_CloseAutoplayPrompt(a1);
    dwSize = 0LL;
    if ( (int)CMountPoint::GetMountPoint(a1, 0, &dwSize) >= 0 )
    {
      (*(void (__fastcall **)(struct CMountPoint *, const WCHAR *))(*(_QWORD *)dwSize + 32LL))(dwSize, L"Shell");
      CMountPoint::Release(dwSize);
    }
  }
}
