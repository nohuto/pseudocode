/*
 * XREFs of ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1805C87C0
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805CB1F8 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointsForVolume(LPCWSTR lpString2, HDPA hdpa)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  unsigned int i; // ebx
  __int64 v7; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  struct CDriveLetterData *v9; // rdi
  PWSTR v10; // rax
  PWSTR v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  LPCWSTR *v16; // rcx
  __int64 v17; // rsi
  INT_PTR v18; // rdi
  __int64 v19; // rax
  const WCHAR *Ptr; // rax
  const WCHAR *v21; // rbx
  PWSTR v22; // rax
  PWSTR v23; // rbx
  _RTL_CRITICAL_SECTION *v24; // rax

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  for ( i = 0; i < 0x1A; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v7 + 264), i);
    v9 = DriveLetterData;
    if ( DriveLetterData )
    {
      v5 = *(_QWORD *)DriveLetterData;
      if ( *(_QWORD *)DriveLetterData )
      {
        v5 = *(_QWORD *)(v5 + 576);
        if ( v5 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v5 + 112), lpString2) )
          {
            v10 = StrDupW((PCWSTR)(*(_QWORD *)v9 + 52LL));
            v11 = v10;
            if ( v10 && DPA_InsertPtr(hdpa, 0x7FFFFFFF, v10) == -1 )
              LocalFree(v11);
            break;
          }
        }
      }
    }
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v13);
  CCritSecDelayInitBase::Enter(v14);
  v16 = *(LPCWSTR **)(Global_WindowsStorage_Untyped_MountPoint(v15) + 240);
  if ( v16 && *(int *)v16 > 0 )
  {
    v17 = *(unsigned int *)v16;
    v18 = 0LL;
    do
    {
      v19 = Global_WindowsStorage_Untyped_MountPoint(v16);
      Ptr = (const WCHAR *)DPA_GetPtr(*(HDPA *)(v19 + 240), v18);
      v21 = Ptr;
      if ( Ptr )
      {
        v16 = (LPCWSTR *)*((_QWORD *)Ptr + 72);
        if ( v16 )
        {
          if ( !lstrcmpiW(v16[14], lpString2) )
          {
            v22 = StrDupW(v21 + 26);
            v23 = v22;
            if ( v22 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v22) == -1 )
                LocalFree(v23);
            }
          }
        }
      }
      ++v18;
      --v17;
    }
    while ( v17 );
  }
  v24 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v16);
  LeaveCriticalSection(v24);
  return 0LL;
}
