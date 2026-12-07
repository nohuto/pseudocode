/*
 * XREFs of MiShadowTopLevelPxes
 * Callers:
 *     MiCopyTopLevelMappings
 *     MiReplicatePteChangeToProcess
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiTransformValidPteInPlace
 *     MiWritePteShadow
 */

void __fastcall MiShadowTopLevelPxes(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // r12
  unsigned __int64 KernelWaitTime; // r13
  __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rbx
  char v10; // al
  volatile __int64 *v11; // rcx
  int v12; // r15d
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  if ( (MiFlags & 0x600000) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1288);
    if ( v5 )
    {
      if ( PsInitialSystemProcess )
      {
        KernelWaitTime = PsInitialSystemProcess[2].KernelWaitTime;
        v7 = ((unsigned int)a2 >> 3) & 0x1FF;
        do
        {
          if ( _bittest64(qword_140E2F20C, (unsigned int)(v7 - 256)) )
          {
            v8 = (__int64 *)(v5 + 8 * v7);
            v9 = MI_READ_PTE_LOCK_FREE(KernelWaitTime + 8 * v7);
            if ( v9 != MI_READ_PTE_LOCK_FREE((unsigned __int64)v8) )
            {
              v10 = MI_READ_PTE_LOCK_FREE(v5 + 8 * v7);
              v11 = (volatile __int64 *)(v5 + 8 * v7);
              if ( (v10 & 1) != 0 )
              {
                MiTransformValidPteInPlace(v11, v4, v9, 96, 3);
              }
              else
              {
                v15 = v9;
                v12 = 0;
                if ( MiPteInShadowRange((unsigned __int64)v11) )
                {
                  v14 = MiSanitizeShadowPxe(v13, (__int64)&v15);
                  v9 = v15;
                  v12 = v14;
                }
                if ( _bittest64(&MiFlags, 0x24u) && (v9 & 0x20) == 0 && (unsigned __int64)v8 >= 0xFFFFF6C000000000uLL )
                {
                  MiCheckLinearProtectedPteAccessedBit(v5 + 8 * v7, v9, 128);
                }
                *v8 = v9;
                if ( v12 )
                {
                  MiWritePteShadow(v5 + 8 * v7, v9);
                }
              }
            }
          }
          v4 += 8LL;
          v7 = (unsigned int)(v7 + 1);
          --a3;
        }
        while ( a3 );
      }
    }
  }
}
