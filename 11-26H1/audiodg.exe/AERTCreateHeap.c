/*
 * XREFs of ?AERTCreateHeap@@YAPEAX_K00@Z
 * Callers:
 *     ?AERTMemoryInitOnce@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 *     ?RuntimeClassInitialize@CCpuMemoryBufferFactory@@QEAAJ_K00@Z
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

PVOID __fastcall AERTCreateHeap(ULONG InitialSize, ULONG MinimumBlockSize, ULONG a3)
{
  char v3; // bl
  char v4; // di
  char v5; // si
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // [rsp+40h] [rbp-28h]
  PVOID v12; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v12 = 0LL;
  v4 = MinimumBlockSize;
  v5 = InitialSize;
  v6 = RtlCreateMemoryBlockLookaside(&v12, 0, InitialSize, MinimumBlockSize, a3);
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v8, v7, v9, 3, (char)v12, v5, v4, v3, v11, 0, v6);
  }
  return v12;
}
