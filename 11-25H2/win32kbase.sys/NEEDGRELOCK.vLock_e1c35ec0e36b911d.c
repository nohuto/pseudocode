/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, _ERESOURCE ***a2, __int64 a3, __int64 a4)
{
  NEEDGRELOCK *v5; // r14
  _ERESOURCE *v6; // rbx
  __int64 v7; // rdx
  int ExclusiveWaiters; // eax
  __int64 v9; // rdi
  _ERESOURCE **v10; // rcx

  *(_QWORD *)this = 0LL;
  v5 = this;
  v6 = (*a2)[6];
  if ( *a2 )
  {
    if ( (v7 = *((unsigned int *)*a2 + 9), (v7 & 0x200) != 0) && (v7 & 0x8000) == 0
      || (ExclusiveWaiters = (int)v6->ExclusiveWaiters, (ExclusiveWaiters & 1) == 0)
      || (ExclusiveWaiters & 0x1000000) != 0
      || HIDWORD(v6[25].SystemResourcesList.Flink) != 5
      && (ExclusiveWaiters & 0x20000) == 0
      && ((this = *(NEEDGRELOCK **)&v6[24].NumberOfSharedWaiters,
           (((unsigned __int64)this + 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0)
       || (*((_DWORD *)this + 40) & 0x800000) == 0)
      || (v9 = *(_QWORD *)&v6->ActiveCount,
          v7 = *(_QWORD *)(W32GetSessionState(this, v7, a3, a4) + 88),
          ((__int64)v6[20].SharedWaiters & 0x400) != 0)
      || ((__int64)v6->ExclusiveWaiters & 0x48000000) != 0
      || ((__int64)v6[17].ExclusiveWaiters & 0x8000000) != 0
      || (*(_DWORD *)(v9 + 40) & 0x1000000) != 0
      || !*(_DWORD *)(v7 + 4128) )
    {
      if ( ((__int64)(*a2)[6]->ExclusiveWaiters & 0x8000) == 0 )
      {
        v10 = a2[2];
        *(_QWORD *)v5 = *v10 + 11;
        GreAcquireSemaphore<2,>(v10, v7, a3);
      }
    }
  }
}
