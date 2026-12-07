/*
 * XREFs of ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 * Callees:
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 */

__int64 __fastcall DEVLOCKBLTOBJ::bUnMapTrgSurfaceView(DEVLOCKBLTOBJ *this, __int64 a2)
{
  struct XDCOBJ *v2; // rdi
  int v4; // eax
  __int64 v5; // rcx

  v2 = (DEVLOCKBLTOBJ *)((char *)this + 120);
  if ( *((_QWORD *)this + 15) && *((_BYTE *)this + 193) )
  {
    v4 = *((_DWORD *)this + 28);
    if ( (v4 & 0x400) != 0 )
    {
      bUnHookRedir((DEVLOCKBLTOBJ *)((char *)this + 120), a2);
      *((_DWORD *)this + 28) &= ~0x400u;
      v4 = *((_DWORD *)this + 28);
    }
    if ( (v4 & 0x2000) != 0 )
    {
      bUnHookBmpDrv(v2, a2);
      *((_DWORD *)this + 28) &= ~0x2000u;
      v4 = *((_DWORD *)this + 28);
    }
    if ( (v4 & 0x1000) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v2 + 44LL) & 1) == 0 )
      {
        v5 = *(_QWORD *)(*(_QWORD *)v2 + 496LL);
        if ( v5 )
        {
          SURFACE::bUnMap(v5);
        }
      }
      *(_DWORD *)(*((_QWORD *)this + 15) + 44LL) &= ~1u;
    }
  }
  return 1LL;
}
