/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z
 * Callees:
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z
 *     ??$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAKAEAK@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@11@Z
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z
 *     ?SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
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
