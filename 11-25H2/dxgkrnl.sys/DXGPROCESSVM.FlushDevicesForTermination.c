/*
 * XREFs of ?FlushDevicesForTermination@DXGPROCESSVM@@QEAAXXZ
 * Callers:
 *     ?FlushDevicesForTermination@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 */

void __fastcall DXGPROCESSVM::FlushDevicesForTermination(DXGPROCESSVM *this)
{
  unsigned __int64 *v2; // rsi
  struct DXGADAPTER *v3; // rbx
  __int64 Current; // rax
  __int64 v5; // rdi
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 216);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v2[1] = (unsigned __int64)KeGetCurrentThread();
  *(_QWORD *)&v6 = (char *)this + 320;
  for ( *((_QWORD *)&v6 + 1) = *((_QWORD *)this + 40); ; *((_QWORD *)&v6 + 1) = **((_QWORD **)&v6 + 1) )
  {
    Current = DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v6);
    v5 = Current;
    if ( !Current )
    {
      break;
    }
    v3 = *(struct DXGADAPTER **)(*(_QWORD *)(Current + 16) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7, v3, 1);
    if ( *((_DWORD *)v3 + 50) == 1 && *(_DWORD *)(v5 + 608) == 1 )
    {
      DXGDEVICE::FlushScheduler((_QWORD *)v5, 4, 0xFFFFFFFD, 0);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7);
  }
  v6 = 0LL;
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
