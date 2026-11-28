/*
 * XREFs of NtfsFreeReservedBuffer @ 0x14002AE40
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400190B0 (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( a2 == qword_140099C38 || a2 == qword_140099C50 || a2 == qword_140099C80 )
  {
    if ( !--dword_140099BF8 )
      _InterlockedExchange64(&qword_140099B80, 0LL);
    return 1;
  }
  v2 = *(_QWORD *)(a1 + 5512);
  if ( a2 == *(_QWORD *)(v2 + 128) )
  {
    _InterlockedExchange64((volatile __int64 *)(v2 + 8), 0LL);
    return 1;
  }
  return 0;
}
