/*
 * XREFs of FsRtlpOplockPerfPrepareToSendData
 * Callers:
 *     FsRtlpOplockPerfSendData
 * Callees:
 *     ExAllocatePool2
 *     FsRtlpOplockPerfCleanupData
 *     KiQueryUnbiasedInterruptTime
 */

char __fastcall FsRtlpOplockPerfPrepareToSendData(__int64 a1)
{
  unsigned __int64 UnbiasedInterruptTime; // rax
  char v2; // cl
  __int64 v3; // rbx
  char *Pool2; // rax
  char result; // al

  LOBYTE(a1) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(a1);
  v3 = UnbiasedInterruptTime;
  if ( byte_140E65DE1 && UnbiasedInterruptTime - qword_140E65E08 >= qword_140E65E00 )
  {
    byte_140E65DE0 = v2;
    g_OplockPerfSummaryContext = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'orSF');
    if ( g_OplockPerfSummaryContext )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'orSF');
      qword_140E65DE8 = (__int64)Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)&xmmword_140E65DF0 = Pool2;
        *((_QWORD *)&xmmword_140E65DF0 + 1) = Pool2 + 128;
        result = 1;
        qword_140E65E08 = v3;
        return result;
      }
    }
    FsRtlpOplockPerfCleanupData();
  }
  else
  {
    byte_140E65DE0 = 0;
  }
  return 0;
}
