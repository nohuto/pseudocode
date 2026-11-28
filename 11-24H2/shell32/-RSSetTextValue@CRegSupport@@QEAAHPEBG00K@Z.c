/*
 * XREFs of ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805B3070
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D90D4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180479254 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180479420 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1805AC1FC (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805B1974 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805B3ADC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805B5E80 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ @ 0x1805B6ADC (-_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1805C8C40 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805C92C0 (-SetString@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSSetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  __int64 (__fastcall *v9)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, int, unsigned int); // rbx
  int v10; // eax

  v9 = *(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, int, unsigned int))(*(_QWORD *)this + 80LL);
  v10 = lstrlenW(a4);
  return v9(this, a2, a3, a4, 2 * v10 + 2, 1, a5);
}
