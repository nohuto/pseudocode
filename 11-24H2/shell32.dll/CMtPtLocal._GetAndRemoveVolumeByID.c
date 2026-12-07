/*
 * XREFs of ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 * Callers:
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

LPCWSTR *__fastcall CMtPtLocal::_GetAndRemoveVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rdi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _DWORD *v6; // rsi
  int i; // ebx
  __int64 v8; // rax
  LPCWSTR *Ptr; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v3 + 7);
  v6 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v4) + 224);
  if ( v6 )
  {
    LODWORD(v6) = *v6;
  }
  for ( i = 0; i < (int)v6; ++i )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v8 + 224), i);
    v2 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[14], lpString2) )
      {
        v10 = Global_WindowsStorage_Untyped_MountPoint(v5);
        DPA_DeletePtr(*(HDPA *)(v10 + 224), i);
        break;
      }
      v2 = 0LL;
    }
  }
  v11 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
  return v2;
}
