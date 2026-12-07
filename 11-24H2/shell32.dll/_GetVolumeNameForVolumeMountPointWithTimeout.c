/*
 * XREFs of _GetVolumeNameForVolumeMountPointWithTimeout
 * Callers:
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z
 *     ?Release@CReferenceCounted@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
 */

_BOOL8 __fastcall GetVolumeNameForVolumeMountPointWithTimeout(char *a1, char *a2)
{
  BOOL v4; // ebx
  char *v5; // rax
  char *v6; // rdi

  v4 = 0;
  *(_WORD *)a2 = 0;
  v5 = (char *)operator new(0x438uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 2) = 1;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_QWORD *)v5 = &CGetVolumeNameForVolumeMountPointParams::`vftable';
    memset_0(v5 + 32, 0, 0x20AuLL);
    memset_0(v6 + 554, 0, 0x20AuLL);
    if ( (int)StringCchCopyW(v6 + 32, 261LL, a1) >= 0
      && (unsigned int)CallBOOLWithTimeout((struct CCallBOOLWithTimeoutParams *)v6) )
    {
      v4 = (int)StringCchCopyW(a2, 50LL, v6 + 554) >= 0;
    }
    CReferenceCounted::Release((CReferenceCounted *)v6);
  }
  return v4;
}
