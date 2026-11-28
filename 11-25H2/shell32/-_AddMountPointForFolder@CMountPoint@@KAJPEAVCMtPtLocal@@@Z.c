/*
 * XREFs of ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1805C7FF8
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800B48A4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_CreateEx @ 0x180128B18 (DPA_CreateEx.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F1080 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z @ 0x1805C7B34 (-RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_AddMountPointForFolder(struct CMtPtLocal *p)
{
  unsigned int v2; // ebx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  HDPA v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(p);
  CCritSecDelayInitBase::Enter(v3);
  if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 240)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1140) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    v7 = DPA_CreateEx(4, 0LL);
    *(_QWORD *)(v6 + 240) = v7;
    v2 = v7 == 0LL ? 0x8007000E : 0;
  }
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 240) )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
    if ( DPA_InsertPtr(*(HDPA *)(v9 + 240), 0x7FFFFFFF, p) == -1 )
    {
      v2 = -2147024882;
    }
    else
    {
      v2 = 0;
      _InterlockedIncrement((volatile signed __int32 *)p + 12);
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection(v10);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
    CDriveLetterCache::RemovePathLookupEntriesUnder((CDriveLetterCache *)(v12 + 264), (const unsigned __int16 *)p + 26);
  }
  return v2;
}
