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

__int64 __fastcall DEVLOCKOBJ::bPrepareTrgDco(DEVLOCKOBJ *this, struct XDCOBJ *a2, __int64 a3, __int64 a4)
{
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 (__fastcall *v11)(DEVLOCKOBJ *, struct XDCOBJ *); // rax

  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 24) + 768LL);
  if ( v6
    && v6() >= 0
    && (v11 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, struct XDCOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                      v8,
                                                                                      v7,
                                                                                      v9,
                                                                                      v10)
                                                                                  + 24)
                                                                      + 776LL)) != 0LL )
  {
    return v11(this, a2);
  }
  else
  {
    return 0LL;
  }
}
