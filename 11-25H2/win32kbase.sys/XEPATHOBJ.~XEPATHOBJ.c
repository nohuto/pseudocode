/*
 * XREFs of ??1XEPATHOBJ@@QEAA@XZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     HmgCheckDCForPrivateReferences
 * Callees:
 *     _guard_dispatch_icall
 *     PopThreadGuardedObject
 */

void __fastcall XEPATHOBJ::~XEPATHOBJ(XEPATHOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall *v10)(XEPATHOBJ *); // rax

  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 24) + 2040LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v10 = *(void (__fastcall **)(XEPATHOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24) + 2048LL);
      if ( v10 )
      {
        v10(this);
      }
    }
  }
  if ( *((_DWORD *)this + 28) )
  {
    PopThreadGuardedObject((_QWORD *)this + 10);
    *((_DWORD *)this + 28) = 0;
  }
}
