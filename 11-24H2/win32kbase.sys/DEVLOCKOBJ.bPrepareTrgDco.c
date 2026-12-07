/*
 * XREFs of ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DEVLOCKOBJ::bPrepareTrgDco(DEVLOCKOBJ *this, struct XDCOBJ *a2)
{
  int (*v4)(void); // rax
  __int64 (__fastcall *v5)(DEVLOCKOBJ *, struct XDCOBJ *); // rax

  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 768LL);
  if ( v4
    && v4() >= 0
    && (v5 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, struct XDCOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24)
                                                                     + 776LL)) != 0LL )
  {
    return v5(this, a2);
  }
  else
  {
    return 0LL;
  }
}
