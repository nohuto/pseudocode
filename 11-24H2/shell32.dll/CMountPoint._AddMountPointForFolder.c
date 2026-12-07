/*
 * XREFs of ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z
 *     DPA_CreateEx
 *     DPA_InsertPtr
 */

__int64 __fastcall CMountPoint::_AddMountPointForFolder(struct CMtPtLocal *p)
{
  unsigned int v2; // ebx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rbx
  HDPA v5; // rax
  __int64 v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rax

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v3);
  if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 240)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint();
    v5 = DPA_CreateEx(4, 0LL);
    *(_QWORD *)(v4 + 240) = v5;
    v2 = v5 == 0LL ? 0x8007000E : 0;
  }
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 240) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    if ( DPA_InsertPtr(*(HDPA *)(v6 + 240), 0x7FFFFFFF, p) == -1 )
    {
      v2 = -2147024882;
    }
    else
    {
      v2 = 0;
      _InterlockedIncrement((volatile signed __int32 *)p + 12);
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v7);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::RemovePathLookupEntriesUnder((CDriveLetterCache *)(v8 + 264), (const unsigned __int16 *)p + 26);
  }
  return v2;
}
