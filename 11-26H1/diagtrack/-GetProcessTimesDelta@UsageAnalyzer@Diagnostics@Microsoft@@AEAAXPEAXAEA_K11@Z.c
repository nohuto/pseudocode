/*
 * XREFs of ?GetProcessTimesDelta@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXPEAXAEA_K11@Z @ 0x180319058
 * Callers:
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C173C (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::GetProcessTimesDelta(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        void *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5)
{
  ULONGLONG UbiTime; // rsi
  _FILETIME v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  _FILETIME KernelTime; // [rsp+30h] [rbp-20h] BYREF
  _FILETIME UserTime; // [rsp+38h] [rbp-18h] BYREF
  _FILETIME ExitTime; // [rsp+40h] [rbp-10h] BYREF
  _FILETIME CreationTime; // [rsp+48h] [rbp-8h] BYREF

  CreationTime = 0LL;
  ExitTime = 0LL;
  KernelTime = 0LL;
  UserTime = 0LL;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  if ( GetProcessTimes(a2, &CreationTime, &ExitTime, &KernelTime, &UserTime) )
  {
    if ( *((_BYTE *)this + 1560) )
    {
      v10 = UserTime;
      v11 = (unsigned int)*((_QWORD *)this + 192) | *((_QWORD *)this + 192) & 0xFFFFFFFF00000000uLL;
      *a3 = (*(_QWORD *)&KernelTime - v11) & -(__int64)(v11 < *(_QWORD *)&KernelTime);
      v12 = (unsigned int)*((_QWORD *)this + 193) | *((_QWORD *)this + 193) & 0xFFFFFFFF00000000uLL;
      *a4 = (*(_QWORD *)&v10 - v12) & -(__int64)(v12 < *(_QWORD *)&v10);
      *a5 = (UbiTime - *((_QWORD *)this + 194)) & -(__int64)(*((_QWORD *)this + 194) < UbiTime);
    }
    else
    {
      *((_BYTE *)this + 1560) = 1;
    }
    *((_FILETIME *)this + 192) = KernelTime;
    *((_FILETIME *)this + 193) = UserTime;
    *((_QWORD *)this + 194) = UbiTime;
  }
}
