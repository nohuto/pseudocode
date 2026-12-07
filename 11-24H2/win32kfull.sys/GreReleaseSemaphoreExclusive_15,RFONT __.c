/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 * Callers:
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<15,RFONT *>(__int64 a1)
{
  __int64 v1; // rbx
  struct _GRETHREAD *v2; // rax

  v1 = *(_QWORD *)(a1 + 856);
  EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v1);
  v2 = GreGetCurrentThreadCrossSessionCheck();
  if ( v2 )
  {
    if ( (*((_BYTE *)v2 + 23))-- == 1 )
    {
      *(_QWORD *)v2 &= ~0x8000uLL;
    }
    if ( !*(_QWORD *)v2 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return GreReleaseSemaphoreExclusiveInternal(v1);
}
