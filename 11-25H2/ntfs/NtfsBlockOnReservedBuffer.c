/*
 * XREFs of NtfsBlockOnReservedBuffer @ 0x1402A8D24
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402462D4 (NtfsCreateMdlAndBuffer.c)
 * Callees:
 *     NtfsGetReservedBuffer @ 0x14003432C (NtfsGetReservedBuffer.c)
 */

__int64 *__fastcall NtfsBlockOnReservedBuffer(__int64 a1, __int16 a2)
{
  char *v4; // rbx
  __int64 *ReservedBuffer; // rbp

  if ( a2 == 1 )
    v4 = *(char **)(*(_QWORD *)(a1 + 96) + 5512LL);
  else
    v4 = (char *)&unk_140099B78;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 16), 1u);
  v4[120] = 1;
  while ( 1 )
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a2);
    if ( ReservedBuffer )
      break;
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( !ExGetExclusiveWaiterCount((PERESOURCE)(v4 + 16)) )
    v4[120] = 0;
  ExReleaseResourceLite((PERESOURCE)(v4 + 16));
  return ReservedBuffer;
}
