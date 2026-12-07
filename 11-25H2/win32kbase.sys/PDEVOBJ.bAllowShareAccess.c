/*
 * XREFs of ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 * Callers:
 *     ??0SPRITELOCK@@QEAA@AEAVPDEVOBJ@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     GreLockVisRgnSharedOrExclusive
 *     GreSetMagicColors
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PDEVOBJ::bAllowShareAccess(PDEVOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  PDEVOBJ *v5; // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 SessionState; // rax
  __int64 v9; // rcx

  v4 = *(_QWORD *)this;
  v5 = this;
  v6 = *(_DWORD *)(*(_QWORD *)this + 40LL);
  if ( (v6 & 1) == 0 )
  {
    return 0LL;
  }
  if ( (v6 & 0x1000000) != 0 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v4 + 2604) != 5 && (v6 & 0x20000) == 0 )
  {
    this = *(PDEVOBJ **)(v4 + 2568);
    if ( (((unsigned __int64)this + 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0 || (*((_DWORD *)this + 40) & 0x800000) == 0 )
    {
      return 0LL;
    }
  }
  v7 = *(_QWORD *)(v4 + 24);
  SessionState = W32GetSessionState(this, a2, a3, a4);
  v9 = *(_QWORD *)v5;
  return (*(_DWORD *)(*(_QWORD *)v5 + 2112LL) & 0x400) == 0
      && (*(_DWORD *)(v9 + 1808) & 0x8000000) == 0
      && (*(_DWORD *)(v9 + 40) & 0x48000000) == 0
      && (*(_DWORD *)(v7 + 40) & 0x1000000) == 0
      && *(_DWORD *)(*(_QWORD *)(SessionState + 88) + 4128LL) != 0;
}
