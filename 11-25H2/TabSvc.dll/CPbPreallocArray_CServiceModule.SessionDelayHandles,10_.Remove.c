/*
 * XREFs of ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove(__int64 a1, unsigned int a2)
{
  int v3; // ecx

  v3 = *(_DWORD *)(a1 + 172);
  if ( a2 < v3 - 1 )
  {
    memcpy_0(
      (void *)(*(_QWORD *)(a1 + 160) + 16LL * a2),
      (const void *)(*(_QWORD *)(a1 + 160) + 16LL * (a2 + 1)),
      16 * (v3 - a2) - 16);
  }
  --*(_DWORD *)(a1 + 172);
  return 0LL;
}
