/*
 * XREFs of ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x1800B701C
 * Callers:
 *     ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z @ 0x1800B6E30 (--_ECGetVolumeInformationParams@@UEAAPEAXI@Z.c)
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x1800B6FE0 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 *     ??_GCCallWithTimeoutParams@@MEAAPEAXI@Z @ 0x1805C20F0 (--_GCCallWithTimeoutParams@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallWithTimeoutParams::~CCallWithTimeoutParams(CCallWithTimeoutParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCallWithTimeoutParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    CloseHandle(v2);
  *(_QWORD *)this = &CReferenceCounted::`vftable';
}
