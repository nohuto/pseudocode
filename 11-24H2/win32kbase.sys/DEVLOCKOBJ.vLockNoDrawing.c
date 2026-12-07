/*
 * XREFs of ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     GreGetNearestColor
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DEVLOCKOBJ::vLockNoDrawing(DEVLOCKOBJ *this, _ERESOURCE ***a2, __int64 a3, __int64 a4)
{
  _ERESOURCE *v6; // rcx
  _ERESOURCE **v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  void (__fastcall *v16)(DEVLOCKOBJ *, _QWORD); // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 1;
  v6 = (*a2)[6];
  if ( ((__int64)v6->ExclusiveWaiters & 1) != 0 )
  {
    v7 = a2[2];
    *((_QWORD *)this + 1) = *v7 + 6;
    GreAcquireSemaphoreShared<1,>(v7, (__int64)a2, a3);
    v8 = *((_DWORD *)this + 6) | 8u;
    *((_DWORD *)this + 6) = v8;
    v9 = (__int64)(*a2)[8];
    *(_QWORD *)this = v9;
    v10 = (__int64)(*a2)[6];
    *((_QWORD *)this + 2) = v10;
    if ( (_ERESOURCE *)v9 == &(*v7)[11] )
    {
      LODWORD(v8) = v8 | 0x100000;
      *((_DWORD *)this + 6) = v8;
      GreAcquireSemaphore<2,>(v7, v9, v8);
    }
    else
    {
      GreAcquireSemaphore<8,PDEVOBJ>(v10, v9, v8);
    }
  }
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, a2, a3, a4) + 24) + 768LL);
  if ( v11 && v11() >= 0 )
  {
    v16 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 24)
                                                      + 776LL);
    if ( v16 )
    {
      v16(this, 0LL);
    }
  }
}
