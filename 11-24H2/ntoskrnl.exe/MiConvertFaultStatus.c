/*
 * XREFs of MiConvertFaultStatus
 * Callers:
 *     MmAccessFault
 * Callees:
 *     EtwTracePageFault
 *     FsRtlIsTotalDeviceFailure
 *     MiCheckAvailablePagesForFaultDelay
 *     MiDelayFaultingThread
 *     MiPageAvailable
 *     MiWaitForFreePage
 */

__int64 __fastcall MiConvertFaultStatus(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r9
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rbp
  int v11; // eax
  unsigned int v12; // ecx
  unsigned __int64 v13; // rax

  v3 = a3;
  if ( (_DWORD)a3 == -1073740748 )
  {
    return 873LL;
  }
  if ( (int)a3 < 0
    && ((_DWORD)a3 == -1073741670
     || (_DWORD)a3 == -1073741801
     || (_DWORD)a3 == -1073741663
     || a2 > 0x1000 && !FsRtlIsTotalDeviceFailure(a3)) )
  {
    CurrentThread = KeGetCurrentThread();
    if ( ((__int64)CurrentThread[1].Queue & 4) == 0 && (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) == 0 )
    {
      v8 = *(_QWORD *)(a1 + 16);
      if ( (v8 & 1) != 0 )
      {
        v13 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( *(_BYTE *)v13 == 5 && (*(_DWORD *)(v13 + 56) & 0xC) != 0 )
        {
          return 3221225688LL;
        }
      }
      v9 = 0;
      v10 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 174LL));
      v11 = MiCheckAvailablePagesForFaultDelay(v10, (__int64)CurrentThread, a3, (*(_DWORD *)(a1 + 80) & 0x10) == 0, 0LL);
      if ( v11 )
      {
        v9 = 65546;
        if ( (v11 & 2) != 0 )
        {
          v9 = 196618;
        }
      }
      v12 = 10;
      if ( *(_QWORD *)(v10 + 18752) < 0x400uLL )
      {
        v9 = 10;
      }
      if ( (*(_DWORD *)(a1 + 80) & 4) != 0 || (v12 = v9, (_WORD)v9) )
      {
        MiDelayFaultingThread(v12);
      }
      if ( !(unsigned int)MiPageAvailable(v10, 0) )
      {
        MiWaitForFreePage(v10, (*(_DWORD *)(a1 + 80) >> 3) & 2);
      }
      return 873LL;
    }
    return 3221225495LL;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 104) && (PerfGlobalGroupMask[0] & 0x1000) != 0 )
    {
      v6 = 0LL;
      if ( (*(_QWORD *)(a1 + 16) & 1) == 0 )
      {
        v6 = *(_QWORD *)(a1 + 16);
      }
      EtwTracePageFault(v3, *(_QWORD *)a1, BYTE1(*(_DWORD *)(a1 + 80)) & 1, v6);
    }
    return v3;
  }
}
