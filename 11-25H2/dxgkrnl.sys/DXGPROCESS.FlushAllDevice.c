/*
 * XREFs of ?FlushAllDevice@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@@Z
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 * Callees:
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::FlushAllDevice(struct _KTHREAD **this, const struct DXGADAPTER *a2)
{
  struct _KTHREAD **v4; // rdi
  struct _KTHREAD **i; // rbx
  struct _KTHREAD **v6; // rcx

  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2941;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KeGetCurrentIrql() == PASSIVE_LEVEL",
      2941LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2943;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapterToFlush", 2943LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( this[28] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2944;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DeviceCreationLock.IsExclusiveOwner()",
      2944LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = this + 40;
  for ( i = (struct _KTHREAD **)*v4; i != v4; i = (struct _KTHREAD **)*i )
  {
    if ( !i )
    {
      break;
    }
    v6 = i - 3;
    if ( i == (struct _KTHREAD **)24 )
    {
      break;
    }
    if ( *((const struct DXGADAPTER **)v6[2] + 2) == a2 )
    {
      DXGDEVICE::FlushScheduler(v6, 5, 0xFFFFFFFD, 0);
    }
  }
}
