/*
 * XREFs of ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1805CBD5C
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805CAD50 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180116540 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801AD3E4 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1805C4004 (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805CB1F8 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeMountingEvent(LPCWSTR lpString2, int a2)
{
  _RTL_RUN_ONCE *v4; // rax
  LPCWSTR *VolumeByID; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edx
  int v9; // ecx

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( VolumeByID )
  {
    v9 = *((_DWORD *)VolumeByID + 8);
    if ( a2 == 512 )
    {
      *((_DWORD *)VolumeByID + 8) = v9 | 4;
      CVolume::SetLabel((HLOCAL *)VolumeByID, &pszStart);
      CMountPoint::_MediaArrivalRemovalHelper(lpString2, 0);
    }
    else
    {
      *((_DWORD *)VolumeByID + 8) = v9 & 0xFFFFFFFB;
    }
    CVolume::Release((CVolume *)VolumeByID, v8);
  }
  return 0LL;
}
