/*
 * XREFs of ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 */

void __fastcall DEVLOCKOBJ::vLock(DEVLOCKOBJ *this, struct PDEVOBJ *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  _ERESOURCE **v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  DEVLOCKOBJ::bPrepareTrgDco(this, 0LL, a3, a4);
  *((_DWORD *)this + 6) = 1;
  v9 = *(unsigned int *)(*(_QWORD *)a2 + 40LL);
  if ( (v9 & 1) != 0 )
  {
    v10 = *(_ERESOURCE ***)(W32GetSessionState(v9, v6, v7, v8) + 88);
    v11 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    *(_QWORD *)this = v11;
    v12 = *(_QWORD *)a2;
    *((_QWORD *)this + 2) = *(_QWORD *)a2;
    if ( (_ERESOURCE *)v11 == &(*v10)[11] )
    {
      *((_DWORD *)this + 6) |= 0x100000u;
      GreAcquireSemaphore<2,>(v10, v11, (__int64)v10);
    }
    else
    {
      GreAcquireSemaphore<8,PDEVOBJ>(v12, v11, (__int64)v10);
    }
  }
}
