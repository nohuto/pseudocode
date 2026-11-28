/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x180452C30
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x180452D30 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x1800A80F8 (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     ?SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z @ 0x1801495EC (-SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z.c)
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x180222440 (--$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progres.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAKAEAK@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@11@Z @ 0x180452878 (--$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AE.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateProgress(
        CBrowserProgressAggregator *this,
        struct _GUID *a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v9; // ebp
  int Index; // eax
  _DWORD *ItemPtr; // rax
  CBrowserProgressAggregator *v13; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-48h] BYREF

  v15 = a4;
  v14 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v9 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  if ( Index == -1 )
  {
    v13 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      (__int128 *)a2,
      &v14,
      (__int64 *)&v13);
  }
  else
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 15), Index);
    ItemPtr[5] = a4;
    ItemPtr[6] = a5;
    SafePostMessage(*((HWND *)this + 9), 0x8000u, 0LL, 0LL);
    v13 = this;
    v9 = 0;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateProgress<_GUID const &,unsigned long &,CBrowserProgressAggregator *,unsigned long &,unsigned long &>(
      (__int128 *)a2,
      &v14,
      (__int64 *)&v13,
      &v15,
      &a5);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v9;
}
