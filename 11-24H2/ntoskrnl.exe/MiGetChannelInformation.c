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

_QWORD *__fastcall MiGetChannelInformation(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int8 v6; // si
  __int64 v10; // rbp
  KIRQL v11; // al
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // r13
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int8 i; // cl
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v6 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v10 = *(_QWORD *)(a1 + 16) + 57216LL * a2;
  *a4 = 40LL * (unsigned __int8)MmNumberOfChannels;
  MiLockDynamicMemoryShared(a1, CurrentThread);
  v11 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v10 + 15220));
  v12 = MmNumberOfChannels;
  v13 = v11;
  if ( MmNumberOfChannels )
  {
    v14 = a3 + 4;
    do
    {
      *(_DWORD *)(v14 - 4) = v6;
      if ( (*(_DWORD *)(v10 + 15184) & 1) != 0 )
      {
        for ( i = 0; i < v12; ++i )
        {
          if ( *(_BYTE *)(i + v10 + 15233) == v6 )
          {
            *(_DWORD *)v14 = i;
            break;
          }
        }
      }
      else
      {
        *(_DWORD *)v14 = -1;
      }
      *(_QWORD *)(v14 + 4) = *(_QWORD *)(v10 + 8LL * v6 + 14960);
      MiGetNodeChannelPageCounts(a1, a2, v6, &v18, &v19, &v20);
      *(_QWORD *)(v14 + 12) = v18;
      *(_QWORD *)(v14 + 20) = v19;
      v15 = v20;
      *(_QWORD *)(v14 + 28) = v20;
      if ( v15 == -1LL )
      {
        *(_QWORD *)(v14 + 28) = -1LL;
      }
      v12 = MmNumberOfChannels;
      ++v6;
      v14 += 40LL;
    }
    while ( v6 < (unsigned __int8)MmNumberOfChannels );
  }
  MiReleaseSpinLockShared((volatile signed __int32 *)(v10 + 15220), v13);
  return MiUnlockDynamicMemoryShared(a1, CurrentThread);
}
