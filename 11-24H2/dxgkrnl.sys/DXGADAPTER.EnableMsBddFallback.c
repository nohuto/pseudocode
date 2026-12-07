/*
 * XREFs of ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 * Callers:
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 * Callees:
 *     ?DmmClearDisplayManagerReferencesForAdapter@@YAJPEBVDXGADAPTER@@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSetStartPnPTransitionSessionized
 */

void __fastcall DXGADAPTER::EnableMsBddFallback(DXGADAPTER *this, char a2, struct _GUID *a3, _QWORD *a4)
{
  NTSTATUS updated; // eax
  __int64 v8; // rbx

  if ( *((struct _KTHREAD **)this + 18) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9158;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsStopResetLockExclusiveOwner()",
      9158LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9159;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      9159LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsBddFallbackDriver(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9161;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"this->IsBddFallbackDriver()", 9161LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a2 )
  {
    *((_DWORD *)this + 50) = 1;
    if ( a4 )
    {
      DxgkSetStartPnPTransitionSessionized((__int64)a4, 0);
      *((_QWORD *)this + 31) = a4[6];
    }
  }
  else
  {
    if ( *((_QWORD *)this + 397) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9183;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayOnlyAdapter()", 9183LL, 0LL, 0LL, 0LL, 0LL);
    }
    ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(*((PERESOURCE ***)this + 396), 0LL);
    DmmClearDisplayManagerReferencesForAdapter(this);
    *((_DWORD *)this + 50) = 3;
    updated = ZwUpdateWnfStateData(&WNF_DX_CONSOLE_ADAPTER_STOP, 0LL, 0, 0LL, 0LL, 0, 0);
    if ( updated < 0 )
    {
      v8 = updated;
      WdLogSingleEntry2(2LL, (__int64)this, updated);
      WdLogGlobalForLineNumber = 9199;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send Stop WNF for Adapter=0x%I64x with Status=0x%I64x",
        (__int64)this,
        v8,
        0LL,
        0LL,
        0LL);
    }
  }
}
