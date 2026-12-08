/*
 * XREFs of MiPrefetchRestOfCluster
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     MiGetEffectivePagePriorityThread
 *     MiPrefetchVirtualMemory
 */

void __fastcall MiPrefetchRestOfCluster(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 *v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  char EffectivePagePriorityThread; // al
  __int64 v9; // r11
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2[3];
  if ( v3 < a2[2] )
  {
    v4 = (unsigned __int64 *)(a2[1] + 16 * v3);
    v5 = (*(unsigned int *)(a1 + 184) + *(_QWORD *)(a1 + 224) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    v6 = *v4;
    if ( v5 >= *v4 )
    {
      v7 = v4[1];
      if ( v5 < v7 + v6 )
      {
        v12[0] = v5;
        v12[1] = v6 + v7 - v5;
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
        v10 = 1LL;
        if ( v11 < 0xFFFF800000000000uLL )
        {
          v10 = v9;
        }
        MiPrefetchVirtualMemory(
          1uLL,
          (__int64)v12,
          (_DWORD *)v10,
          EffectivePagePriorityThread & 7 | (8 * (EffectivePagePriorityThread & 7 | 0x8000)));
      }
    }
  }
}
