/*
 * XREFs of ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800C4870
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800C47B0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@AEAW43@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@3@Z @ 0x1800A9620 (--$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4.c)
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x1800C4C98 (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800C4D24 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801EEA88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x180225600 (--$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progres.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateState(__int64 a1, struct _GUID *a2, unsigned int a3, int a4)
{
  unsigned int v8; // r14d
  int Index; // eax
  bool v10; // zf
  HWND v11; // rcx
  _DWORD *ItemPtr; // rbx
  int v14; // ebp
  int v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-58h] BYREF
  int v18; // [rsp+48h] [rbp-50h] BYREF

  v18 = a4;
  v17 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex((CBrowserProgressAggregator *)a1, a2, a3);
  if ( Index == -1 )
  {
    v16 = a1;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      a2,
      &v17,
      &v16);
    goto LABEL_14;
  }
  ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 120), Index);
  v14 = ItemPtr[7];
  v15 = v14;
  ItemPtr[7] = a4;
  v8 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
  {
    if ( v14 != 1 )
    {
      if ( a4 == 1 )
        goto LABEL_16;
LABEL_9:
      if ( a4 == 2 )
        ItemPtr[5] = ItemPtr[6];
      goto LABEL_11;
    }
    v10 = a4 == 1;
LABEL_7:
    if ( !v10 )
      --*(_DWORD *)(a1 + 84);
    goto LABEL_9;
  }
  if ( v14 == 3 )
    goto LABEL_6;
  if ( a4 == 3 )
  {
    if ( v14 != 1 )
    {
      ++*(_DWORD *)(a1 + 84);
      ItemPtr[11] = GetTickCount();
      ItemPtr[10] = ItemPtr[5];
    }
    if ( *(_DWORD *)(a1 + 92) )
    {
      KillTimer(*(HWND *)(a1 + 72), 2uLL);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    goto LABEL_11;
  }
  if ( v14 == 1 )
  {
LABEL_6:
    v10 = ((a4 - 1) & 0xFFFFFFFD) == 0;
    goto LABEL_7;
  }
  if ( a4 != 1 )
    goto LABEL_9;
LABEL_16:
  ++*(_DWORD *)(a1 + 84);
  ItemPtr[11] = GetTickCount();
  ItemPtr[10] = ItemPtr[5];
LABEL_11:
  CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a1);
  v11 = *(HWND *)(a1 + 72);
  if ( v11 )
    PostMessageW(v11, 0x8000u, 0LL, 0LL);
  v16 = a1;
  ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateState<_GUID const &,unsigned long &,CBrowserProgressAggregator *,enum tagBPASCODE &,enum tagBPASCODE &>(
    (__int128 *)a2,
    &v17,
    &v16,
    &v18,
    &v15);
LABEL_14:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v8;
}
