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

void __fastcall XDCOBJ::vDeleteCore(XDCOBJ *this)
{
  int (*v2)(void); // rax
  int (*v3)(void); // rax
  char *v4; // rcx
  void (__fastcall *v5)(XDCOBJ *); // rax
  __int64 v6; // rdi
  char *v7; // rsi
  __int64 v8; // rbp
  void (__fastcall *v9)(__int64); // rax

  RFONT_vMakeInactive(*(_QWORD *)(*(_QWORD *)this + 1760LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1200LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1336LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1472LL));
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(*(_QWORD *)this + 1608LL));
  DC::hpath(*(DC **)this, 0LL);
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2008LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v5 = *(void (__fastcall **)(XDCOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2016LL);
      if ( v5 )
      {
        v5(this);
      }
    }
  }
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1832LL);
  if ( v3 && v3() >= 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)this + 2072LL);
    while ( v6 )
    {
      v7 = (char *)v6;
      v6 = *(_QWORD *)(v6 + 8);
      v8 = *(_QWORD *)v7;
      v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1840LL);
      if ( v9 )
      {
        v9(v8);
      }
      GreDeleteFastMutex(v7);
    }
  }
  v4 = *(char **)(*(_QWORD *)this + 296LL);
  if ( v4 && v4 != (char *)(*(_QWORD *)this + 264LL) )
  {
    GreDeleteFastMutex(v4);
    *(_QWORD *)(*(_QWORD *)this + 296LL) = 0LL;
  }
  HmgFreeFast(*((_QWORD *)this + 2), **(_QWORD **)this);
  *(_QWORD *)this = 0LL;
}
