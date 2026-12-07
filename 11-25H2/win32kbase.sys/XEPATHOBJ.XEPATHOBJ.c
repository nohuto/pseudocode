/*
 * XREFs of ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     HmgCheckDCForPrivateReferences
 * Callees:
 *     _guard_dispatch_icall
 */

XEPATHOBJ *__fastcall XEPATHOBJ::XEPATHOBJ(XEPATHOBJ *this, struct HPATH__ *a2, __int64 a3, __int64 a4)
{
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void (__fastcall *v11)(XEPATHOBJ *, struct HPATH__ *); // rax

  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 1) = 0LL;
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 24) + 2024LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v11 = *(void (__fastcall **)(XEPATHOBJ *, struct HPATH__ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                 v8,
                                                                                 v7,
                                                                                 v9,
                                                                                 v10)
                                                                             + 24)
                                                                 + 2032LL);
      if ( v11 )
      {
        v11(this, a2);
      }
    }
  }
  return this;
}
