/*
 * XREFs of ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     _guard_dispatch_icall
 *     PopThreadGuardedObject
 */

void __fastcall SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF(
        SFMLOGICALSURFACEREF *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall *v10)(SFMLOGICALSURFACEREF *); // rax

  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 24) + 752LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v10 = *(void (__fastcall **)(SFMLOGICALSURFACEREF *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24)
                                                          + 760LL);
      if ( v10 )
      {
        v10(this);
      }
    }
  }
  PopThreadGuardedObject(this);
}
