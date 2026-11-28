/*
 * XREFs of ??0CMtPtLocal@@QEAA@XZ @ 0x1800D92BC
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D90D4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180229CC4 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1805AE590 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

CMtPtLocal *__fastcall CMtPtLocal::CMtPtLocal(CMtPtLocal *this)
{
  __int64 v2; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 1;
  memset_0((char *)this + 52, 0, 0x208uLL);
  *((_DWORD *)this + 143) = 0;
  *((_QWORD *)this + 72) = 0LL;
  *((_DWORD *)this + 146) = 0;
  *((_DWORD *)this + 147) = 0;
  *((_DWORD *)this + 148) = 0;
  *(_QWORD *)this = &CMtPtLocal::`vftable';
  *((_DWORD *)this + 149) = 0;
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  ++*(_DWORD *)(v2 + 1472);
  return this;
}
