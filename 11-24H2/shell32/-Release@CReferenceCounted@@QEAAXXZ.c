/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800DB768
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1800D99D0 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1800D9B40 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800DABF0 (_GetVolumeInformationWithTimeout.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800DB574 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     _CallWithTimeoutThreadProc @ 0x1800DB6A0 (_CallWithTimeoutThreadProc.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1801933A4 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  void *(__fastcall *v1)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int); // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 && this )
  {
    v1 = **(void *(__fastcall ***)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int))this;
    if ( v1 == CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor' )
      CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(this, 1u);
    else
      v1(this, 1u);
  }
}
