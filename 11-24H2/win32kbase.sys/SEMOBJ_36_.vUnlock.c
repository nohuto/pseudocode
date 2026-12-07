/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     GdiUnmapGDIW32PIDLockedBitmaps
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall SEMOBJ<36>::vUnlock(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *v5; // rax

  v3 = *a1;
  if ( *a1 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, *a1, L"MapRot");
    }
    v5 = GreGetCurrentThreadCrossSessionCheck();
    if ( v5 )
    {
      *(_QWORD *)v5 &= ~0x1000000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v3);
    *a1 = 0LL;
  }
}
