/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, _ERESOURCE ***a2, __int64 a3)
{
  NEEDGRELOCK *v4; // r14
  _ERESOURCE *v5; // rbx
  __int64 v6; // rdx
  int ExclusiveWaiters; // eax
  __int64 v8; // rdi
  _ERESOURCE **v9; // rcx

  *(_QWORD *)this = 0LL;
  v4 = this;
  v5 = (*a2)[6];
  if ( *a2 )
  {
    if ( (v6 = *((unsigned int *)*a2 + 9), (v6 & 0x200) != 0) && (v6 & 0x8000) == 0
      || (ExclusiveWaiters = (int)v5->ExclusiveWaiters, (ExclusiveWaiters & 1) == 0)
      || (ExclusiveWaiters & 0x1000000) != 0
      || HIDWORD(v5[25].SystemResourcesList.Flink) != 5
      && (ExclusiveWaiters & 0x20000) == 0
      && ((this = *(NEEDGRELOCK **)&v5[24].NumberOfSharedWaiters,
           (((unsigned __int64)this + 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0)
       || (*((_DWORD *)this + 40) & 0x800000) == 0)
      || (v8 = *(_QWORD *)&v5->ActiveCount,
          v6 = *(_QWORD *)(W32GetSessionState(this) + 88),
          ((__int64)v5[20].SharedWaiters & 0x400) != 0)
      || ((__int64)v5->ExclusiveWaiters & 0x48000000) != 0
      || ((__int64)v5[17].ExclusiveWaiters & 0x8000000) != 0
      || (*(_DWORD *)(v8 + 40) & 0x1000000) != 0
      || !*(_DWORD *)(v6 + 4128) )
    {
      if ( ((__int64)(*a2)[6]->ExclusiveWaiters & 0x8000) == 0 )
      {
        v9 = a2[2];
        *(_QWORD *)v4 = *v9 + 11;
        GreAcquireSemaphore<2,>(v9, v6, a3);
      }
    }
  }
}
