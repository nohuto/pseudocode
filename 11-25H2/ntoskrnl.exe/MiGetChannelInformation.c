/*
 * XREFs of MiGetChannelInformation
 * Callers:
 *     MmGetChannelInformation
 *     MmManagePartitionMemoryInformation
 * Callees:
 *     ExAcquireSpinLockShared
 *     MiGetNodeChannelPageCounts
 *     MiLockDynamicMemoryShared
 *     MiReleaseSpinLockShared
 *     MiUnlockDynamicMemoryShared
 */

_QWORD *__fastcall MiGetChannelInformation(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int8 v5; // si
  __int64 v9; // rbp
  KIRQL v10; // al
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // r13
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int8 i; // cl
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v9 = *(_QWORD *)(a1 + 16) + 57216LL * a2;
  *a4 = 40LL * (unsigned __int8)MmNumberOfChannels;
  MiLockDynamicMemoryShared(a1, (__int64)CurrentThread);
  v10 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v9 + 15220));
  v11 = MmNumberOfChannels;
  v12 = v10;
  if ( MmNumberOfChannels )
  {
    v13 = a3 + 4;
    do
    {
      *(_DWORD *)(v13 - 4) = v5;
      if ( (*(_DWORD *)(v9 + 15184) & 1) != 0 )
      {
        for ( i = 0; i < v11; ++i )
        {
          if ( *(_BYTE *)(i + v9 + 15233) == v5 )
          {
            *(_DWORD *)v13 = i;
            break;
          }
        }
      }
      else
      {
        *(_DWORD *)v13 = -1;
      }
      *(_QWORD *)(v13 + 4) = *(_QWORD *)(v9 + 8LL * v5 + 14960);
      MiGetNodeChannelPageCounts(a1, a2, v5, &v17, &v18, &v19);
      *(_QWORD *)(v13 + 12) = v17;
      *(_QWORD *)(v13 + 20) = v18;
      v14 = v19;
      *(_QWORD *)(v13 + 28) = v19;
      if ( v14 == -1LL )
      {
        *(_QWORD *)(v13 + 28) = -1LL;
      }
      v11 = MmNumberOfChannels;
      ++v5;
      v13 += 40LL;
    }
    while ( v5 < (unsigned __int8)MmNumberOfChannels );
  }
  MiReleaseSpinLockShared((volatile signed __int32 *)(v9 + 15220), v12);
  return MiUnlockDynamicMemoryShared(a1, (__int64)CurrentThread);
}
