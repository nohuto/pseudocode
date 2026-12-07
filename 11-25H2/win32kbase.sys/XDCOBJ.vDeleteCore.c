/*
 * XREFs of ?vDeleteCore@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GrepDeleteDC
 * Callees:
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     HmgFreeFast
 *     RFONT_vMakeInactive
 */

void __fastcall XDCOBJ::vDeleteCore(XDCOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int (*v15)(void); // rax
  int (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  char *v21; // rcx
  void (__fastcall *v22)(XDCOBJ *); // rax
  __int64 v23; // rdi
  char *v24; // rsi
  __int64 v25; // rbp
  void (__fastcall *v26)(__int64); // rax

  RFONT_vMakeInactive(*(_QWORD *)(*(_QWORD *)this + 1760LL), a2, a3, a4);
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1200LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1336LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1472LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1608LL));
  DC::hpath(*(DC **)this, 0LL, v5, v6);
  v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24);
  v15 = *(int (**)(void))(v12 + 2008);
  if ( v15 )
  {
    if ( v15() >= 0 )
    {
      v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 24);
      v22 = *(void (__fastcall **)(XDCOBJ *))(v12 + 2016);
      if ( v22 )
      {
        v22(this);
      }
    }
  }
  v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 24) + 1832LL);
  if ( v16 && v16() >= 0 )
  {
    v23 = *(_QWORD *)(*(_QWORD *)this + 2072LL);
    while ( v23 )
    {
      v24 = (char *)v23;
      v23 = *(_QWORD *)(v23 + 8);
      v25 = *(_QWORD *)v24;
      v26 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v17, v19, v20) + 24) + 1840LL);
      if ( v26 )
      {
        v26(v25);
      }
      GreDeleteFastMutex(v24);
    }
  }
  v21 = *(char **)(*(_QWORD *)this + 296LL);
  if ( v21 && v21 != (char *)(*(_QWORD *)this + 264LL) )
  {
    GreDeleteFastMutex(v21);
    *(_QWORD *)(*(_QWORD *)this + 296LL) = 0LL;
  }
  HmgFreeFast(*((_QWORD *)this + 2), **(_QWORD **)this);
  *(_QWORD *)this = 0LL;
}
