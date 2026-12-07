/*
 * XREFs of ExpLegacyWorkerInitialization
 * Callers:
 *     ExpWorkerInitialization
 * Callees:
 *     ExpPartitionGetQueue
 */

__int64 ExpLegacyWorkerInitialization()
{
  int v0; // ecx
  int v1; // edx
  int v2; // eax
  int v3; // eax
  unsigned __int16 *v4; // rdx
  __int64 Queue; // rax
  int v6; // r9d
  unsigned __int16 *v7; // r10
  __int64 v8; // r11
  __int64 result; // rax

  v0 = ExpAdditionalCriticalWorkerThreads;
  if ( (unsigned int)ExpAdditionalCriticalWorkerThreads > 0x64 )
  {
    v0 = 100;
    ExpAdditionalCriticalWorkerThreads = 100;
  }
  v1 = ExpAdditionalDelayedWorkerThreads;
  if ( (unsigned int)ExpAdditionalDelayedWorkerThreads > 0x64 )
  {
    v1 = 100;
    ExpAdditionalDelayedWorkerThreads = 100;
  }
  v2 = 5;
  if ( (_BYTE)dword_140FC621C )
  {
    v2 = 10;
  }
  ExCriticalWorkerThreads = v0 + v2;
  v3 = v1 + 7;
  v4 = 0LL;
  ExDelayedWorkerThreads = v3;
  if ( *(_UNKNOWN **)&KeNodeBlock != &KiNodeInit )
  {
    v4 = *(unsigned __int16 **)&KeNodeBlock;
  }
  Queue = ExpPartitionGetQueue(*((_QWORD *)PspSystemPartition + 2), v4, 0, 0);
  if ( *(_QWORD *)&KeNodeBlock != v8 )
  {
    v7 = *(unsigned __int16 **)&KeNodeBlock;
  }
  ExWorkerQueue = Queue;
  result = ExpPartitionGetQueue(*((_QWORD *)PspSystemPartition + 2), v7, v6 + 1, v6);
  IoWorkerQueue = result;
  return result;
}
