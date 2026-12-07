/*
 * XREFs of VidSchiCleanupQueuedCommand
 * Callers:
 *     VidSchFlushAdapter
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiCleanupPacket_PriorityTable
 */

void __fastcall VidSchiCleanupQueuedCommand(__int64 a1)
{
  _ERESOURCE *v1; // rdi
  char v3; // al
  _BYTE v4[56]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (_ERESOURCE *)(a1 + 1240);
  if ( (*(_DWORD *)(a1 + 2792) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1240), 1u);
  }
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v4, (unsigned __int64 *)(a1 + 1984), 1, 0);
  *(_BYTE *)(a1 + 3268) |= 1u;
  AcquireSpinLock::Release((AcquireSpinLock *)v4);
  VidSchiCleanupPacket_PriorityTable(a1);
  v3 = *(_BYTE *)(a1 + 3268);
  if ( (v3 & 2) == 0 )
  {
    *(_BYTE *)(a1 + 3268) = v3 & 0xFE;
  }
  if ( (*(_DWORD *)(a1 + 2792) & 2) != 0 )
  {
    ExReleaseResourceLite(v1);
  }
  AcquireSpinLock::Release((AcquireSpinLock *)v4);
}
