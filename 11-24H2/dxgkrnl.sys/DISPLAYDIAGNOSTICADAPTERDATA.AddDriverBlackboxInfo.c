/*
 * XREFs of ?AddDriverBlackboxInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJXZ
 * Callers:
 *     ?CollectDisplayAdapterDiagData@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiCollectDiagnosticInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DISPLAYDIAGNOSTICADAPTERDATA::AddDriverBlackboxInfo(DISPLAYDIAGNOSTICADAPTERDATA *this)
{
  __int64 v1; // rbp
  int v3; // edi
  PVOID v4; // rax
  ULONG64 v6; // rsi
  __int64 v7; // r8

  v1 = *(_QWORD *)this;
  v3 = 0;
  if ( !*(_QWORD *)this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1378;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1378LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1379;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1379LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_DWORD *)(v1 + 2328) >= 0xC004u && *(int *)(v1 + 3052) >= 2700 )
  {
    if ( *((_QWORD *)this + 435) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1396;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_DriverBlackboxInfo.pBuffer == NULL",
        1396LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v4 = operator new[](0x100000uLL, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 435) = v4;
    if ( !v4 )
    {
      WdLogSingleEntry1(6LL, 0x100000LL);
      WdLogGlobalForLineNumber = 1401;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating black screen driver blackbox buffer(size 0x%I64x)",
        0x100000LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *((_QWORD *)this + 407) = *(_QWORD *)(v1 + 288);
    *((_DWORD *)this + 816) = 3;
    *((_DWORD *)this + 868) = 0x100000;
    v6 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v3 = DXGADAPTER::DdiCollectDiagnosticInfo(
           (DXGADAPTER *)v1,
           (DISPLAYDIAGNOSTICADAPTERDATA *)((char *)this + 3256),
           v7);
    *((_QWORD *)this + 437) = (SharedUserData.TickCountQuad * KeQueryTimeIncrement() - v6) / 0x2710;
    if ( v3 >= 0 )
    {
      if ( *((_DWORD *)this + 869) <= 0x100000u )
      {
        *((_BYTE *)this + 3488) = 1;
      }
      else
      {
        *((_DWORD *)this + 869) = 0;
      }
    }
  }
  return (unsigned int)v3;
}
