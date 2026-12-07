/*
 * XREFs of ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     __security_check_cookie
 */

void __fastcall CMountPoint::_HandleSubstDrives(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // ebx
  __int64 v5; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v7; // edx
  const WCHAR *v8; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 0x1A; ++i )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1140) )
    {
      break;
    }
    if ( _bittest((const int *)&LogicalDrives, i) )
    {
      if ( Parameter )
      {
        CCritSecDelayInitBase::Enter(Parameter);
      }
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v5 + 264), i);
      if ( !DriveLetterData || !*(_QWORD *)DriveLetterData )
      {
        v8 = PathBuildRootW(&pszRoot, v7);
        if ( GetDriveTypeW(v8) != 4 )
        {
          CMtPtLocal::_CreateMtPtLocal(&pszRoot);
        }
      }
      if ( Parameter )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
      }
    }
  }
}
