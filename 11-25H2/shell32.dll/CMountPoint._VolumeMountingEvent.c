/*
 * XREFs of ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z
 */

__int64 __fastcall CMountPoint::_VolumeMountingEvent(LPCWSTR lpString2, int a2)
{
  _RTL_RUN_ONCE *v4; // rax
  LPCWSTR *VolumeByID; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( VolumeByID )
  {
    v8 = *((_DWORD *)VolumeByID + 8);
    if ( a2 == 512 )
    {
      *((_DWORD *)VolumeByID + 8) = v8 | 4;
      CVolume::SetLabel((HLOCAL *)VolumeByID, &pszStart);
      CMountPoint::_MediaArrivalRemovalHelper(lpString2, 0);
    }
    else
    {
      *((_DWORD *)VolumeByID + 8) = v8 & 0xFFFFFFFB;
    }
    CVolume::Release((CVolume *)VolumeByID);
  }
  return 0LL;
}
