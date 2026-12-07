/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ
 *     _CallWithTimeoutThreadProc
 *     _GetVolumeInformationWithTimeout
 *     _GetVolumeNameForVolumeMountPointWithTimeout
 * Callees:
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  CGetVolumeNameForVolumeMountPointParams *(__fastcall *v1)(CGetVolumeNameForVolumeMountPointParams *, char); // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 && this )
  {
    v1 = **(CGetVolumeNameForVolumeMountPointParams *(__fastcall ***)(CGetVolumeNameForVolumeMountPointParams *, char))this;
    if ( v1 == CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor' )
    {
      CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(this, 1);
    }
    else
    {
      v1(this, 1);
    }
  }
}
