/*
 * XREFs of ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??0DXGDEADLOCK_TRACKER@@QEAA@PEAVDXGADAPTER@@_N@Z
 *     ??1DXGDEADLOCK_TRACKER@@QEAA@XZ
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 */

__int64 __fastcall DXGADAPTER::AcquireCoreResourceExclusiveWithTracking(__int64 a1, int a2, char a3)
{
  __int64 result; // rax
  _BYTE v7[400]; // [rsp+20h] [rbp-198h] BYREF

  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 168), 0) )
  {
    DXGDEADLOCK_TRACKER::DXGDEADLOCK_TRACKER((DXGDEADLOCK_TRACKER *)v7, (struct DXGADAPTER *)a1, a3);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 168), 1u);
    DXGDEADLOCK_TRACKER::~DXGDEADLOCK_TRACKER((DXGDEADLOCK_TRACKER *)v7);
  }
  *(_DWORD *)(a1 + 4964) = a2;
  result = DXGGLOBAL::GetFirstProfilerInterface();
  *(_DWORD *)(a1 + 4968) = result;
  return result;
}
