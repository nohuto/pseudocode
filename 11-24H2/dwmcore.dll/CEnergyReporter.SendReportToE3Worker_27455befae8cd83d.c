/*
 * XREFs of ?SendReportToE3Worker@CEnergyReporter@@AEAAXXZ
 * Callers:
 *     ?SendReportToE3Worker@CEnergyReporter@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 */

void __fastcall CEnergyReporter::SendReportToE3Worker(CEnergyReporter *this)
{
  char *v1; // rsi
  unsigned int v3; // eax
  unsigned __int64 v4; // rbx

  v1 = (char *)this + 56;
  CReadWriteLock::AcquireExclusive((RTL_SRWLOCK *)this + 7);
  *((_BYTE *)this + 81) = 1;
  *((_DWORD *)v1 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
  v3 = *((_DWORD *)this + 28);
  if ( v3 > 0xFFFF )
  {
    LOWORD(v3) = -1;
  }
  v4 = ((unsigned __int64)(unsigned __int16)v3 << 16) | 2;
  if ( *((_DWORD *)this + 28) > 0xFFFFu
    && CoveragePoint.LastCoveredRound < SharedUserData.TelemetryCoverageRound
    && !EtwCheckCoverage(&CoveragePoint) )
  {
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &CoveragePoint, 0x18u);
  }
  SetCITInfo(v4, *((_QWORD *)this + 11));
  CReadWriteLock::AcquireExclusive((RTL_SRWLOCK *)v1);
  *((_WORD *)this + 40) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)v1 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
}
