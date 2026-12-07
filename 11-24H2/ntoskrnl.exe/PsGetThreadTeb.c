/*
 * XREFs of PsGetThreadTeb
 * Callers:
 *     PspFindFirstThreadByTebValue
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetContextThread
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetThreadTeb(__int64 a1)
{
  return *(_QWORD *)(a1 + 240);
}
