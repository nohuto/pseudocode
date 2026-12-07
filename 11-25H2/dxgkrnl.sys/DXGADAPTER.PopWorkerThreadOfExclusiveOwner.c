/*
 * XREFs of ?PopWorkerThreadOfExclusiveOwner@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ?DxgkCddPopWorkerThreadOfOwner@@YAXQEAX0@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::PopWorkerThreadOfExclusiveOwner(PERESOURCE *this)
{
  _ERESOURCE *v2; // rax

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3138;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      3138LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !this[23] )
  {
    WdLogSingleEntry5(0LL, 275LL, 17LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 3144;
  }
  v2 = this[24];
  this[24] = 0LL;
  this[23] = v2;
}
