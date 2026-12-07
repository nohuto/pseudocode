/*
 * XREFs of ?EndTransaction@DXGVIRTUALMACHINE@@QEAAJPEAUDXGKVMB_GUEST_TRANSACTION@@PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALMACHINE::EndTransaction(
        DXGVIRTUALMACHINE *this,
        struct DXGKVMB_GUEST_TRANSACTION *a2,
        union _LARGE_INTEGER *a3)
{
  LARGE_INTEGER *v3; // r9
  NTSTATUS v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  struct DXGKVMB_GUEST_TRANSACTION **v11; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]

  v3 = 0LL;
  if ( !g_DisableTransactionTimeout )
  {
    v3 = a3;
  }
  v6 = KeWaitForSingleObject((char *)a2 + 24, Executive, 0, 0, v3);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 344));
  if ( v6 == STATUS_TIMEOUT )
  {
    if ( !KeReadStateEvent((PRKEVENT)a2 + 1) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 126;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Timeout occurred while waiting for guest transaction",
        126LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_6:
      LODWORD(v9) = -1073741823;
      goto LABEL_7;
    }
  }
  else if ( v6 )
  {
    goto LABEL_6;
  }
  v9 = *((int *)a2 + 12);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7) + 24) = *((_QWORD *)a2 + 2);
  WdLogGlobalForLineNumber = 138;
  if ( (int)v9 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)a2 + 2), v9);
    v13 = *((_QWORD *)a2 + 2);
    WdLogGlobalForLineNumber = 146;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Transaction %I64u returned an error from the guest, Status=0x%.8x",
      v13,
      v9,
      0LL,
      0LL,
      0LL);
  }
LABEL_7:
  v10 = *(_QWORD *)a2;
  if ( *(struct DXGKVMB_GUEST_TRANSACTION **)(*(_QWORD *)a2 + 8LL) != a2
    || (v11 = (struct DXGKVMB_GUEST_TRANSACTION **)*((_QWORD *)a2 + 1), *v11 != a2) )
  {
    __fastfail(3u);
  }
  *v11 = (struct DXGKVMB_GUEST_TRANSACTION *)v10;
  *(_QWORD *)(v10 + 8) = v11;
  *((_QWORD *)this + 44) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 43, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
