/*
 * XREFs of MiMakeTransitionHeatBatch
 * Callers:
 *     MiHandleTransitionFault
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddPageToHeatRanges
 *     MiGetPrototypePteBoundaries
 *     MiGetSystemRegionType
 *     MiGetTransitionPageHeatList
 *     MiInitializePageHeatList
 *     MiLockTransitionLeafPageEx
 *     MiSetActivePfnHeat
 *     MiTryLockLeafPage
 */

unsigned int *__fastcall MiMakeTransitionHeatBatch(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // rbp
  unsigned int *v7; // r14
  int v8; // r13d
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 PrototypePteBoundaries; // rax
  unsigned __int64 v18; // rdx
  unsigned int *TransitionPageHeatList; // rax
  unsigned int *v20; // rcx
  unsigned int v21; // ecx
  int v22; // edx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned int v25; // ecx
  __int64 *v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rcx
  ULONG_PTR v29; // rdx
  __int64 v31[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v32; // [rsp+78h] [rbp+20h] BYREF

  v31[0] = 0LL;
  v32 = 0LL;
  MiSetActivePfnHeat(a1, 0);
  if ( (HvlEnlightenments & 0x200000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
    v7 = 0LL;
    if ( *(__int64 *)(a1 + 40) < 0 )
    {
      v8 = 1;
      PrototypePteBoundaries = MiGetPrototypePteBoundaries(v6, v31);
      if ( PrototypePteBoundaries )
      {
        v15 = v31[0];
        v12 = v6 & 0xFFFFFFFFFFFFF000uLL;
        v18 = PrototypePteBoundaries + 8 * v31[0];
        v16 = (v6 & 0xFFFFFFFFFFFFF000uLL) + 4088;
        if ( (v6 & 0xFFFFFFFFFFFFF000uLL) < PrototypePteBoundaries )
        {
          v12 = PrototypePteBoundaries;
        }
        if ( v16 >= v18 )
        {
          v16 = v18 - 8;
        }
LABEL_19:
        TransitionPageHeatList = (unsigned int *)MiGetTransitionPageHeatList(v15);
        v7 = TransitionPageHeatList;
        if ( TransitionPageHeatList )
        {
          if ( TransitionPageHeatList != (unsigned int *)-1LL )
          {
            MiInitializePageHeatList((__int64)TransitionPageHeatList, 1, 2, *TransitionPageHeatList >> 3);
            v21 = *v20;
            v22 = -1;
            v23 = a3;
            v24 = (unsigned __int64)v21 >> 3;
            if ( a3 >= 0xFFFFFFFF )
            {
              v23 = 0xFFFFFFFFLL;
            }
            if ( v24 <= v23 )
            {
              if ( a3 < 0xFFFFFFFF )
              {
                v22 = a3;
              }
              v25 = v22;
            }
            else
            {
              v25 = v21 >> 3;
            }
            v26 = (__int64 *)v6;
            if ( a3 <= v24 )
            {
              v26 = (__int64 *)v12;
            }
            if ( (unsigned int)((__int64)(v16 - v6) >> 3) + 1 < v25 )
            {
              if ( (unsigned int)((__int64)(v16 - (_QWORD)v26) >> 3) + 1 > v25 )
              {
                v26 = (__int64 *)(v16 - 8LL * v25);
                goto LABEL_34;
              }
            }
            else
            {
              v26 = (__int64 *)v6;
              v16 = v6 - 8 + 8LL * v25;
            }
            while ( 1 )
            {
              if ( (unsigned __int64)v26 > v16 )
              {
                return v7;
              }
              if ( (MI_READ_PTE_LOCK_FREE((unsigned __int64)v26) & 0xC01) == 0x800 )
              {
                if ( v26 == (__int64 *)v6 )
                {
                  v29 = a1;
                  v32 = a1;
                }
                else
                {
                  if ( v8 )
                  {
                    MiTryLockLeafPage(v26, 3LL, (ULONG_PTR *)&v32);
                    v27 = v32;
                  }
                  else
                  {
                    v27 = MiLockTransitionLeafPageEx((ULONG_PTR)v26, (unsigned __int8 *)1, 1);
                    v32 = v27;
                  }
                  if ( !v27 )
                  {
                    goto LABEL_34;
                  }
                  v28 = *(_QWORD *)(v27 + 16) >> 3;
                  if ( (*(_QWORD *)(v27 + 16) & 0x400LL) != 0 )
                  {
                    LOBYTE(v28) = *(_QWORD *)(v27 + 16) >> 11;
                  }
                  if ( (v28 & 1) == 0 )
                  {
                    _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                    goto LABEL_34;
                  }
                  MiSetActivePfnHeat(v27, 0);
                  _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  v29 = v32;
                }
                if ( (unsigned int)MiAddPageToHeatRanges(
                                     v7,
                                     0xAAAAAAAAAAAAAAABuLL * ((__int64)(v29 + 0x220000000000LL) >> 4),
                                     3) )
                {
                  return v7;
                }
              }
LABEL_34:
              ++v26;
            }
          }
          MiSetActivePfnHeat(a1, 1);
        }
      }
    }
    else
    {
      v8 = 0;
      v9 = (__int64)(v6 << 25) >> 16;
      if ( v9 > 0x7FFFFFFEFFFFLL )
      {
        if ( (unsigned int)MiGetSystemRegionType(v9) == 5 )
        {
          v12 = v6 & 0xFFFFFFFFFFFFF000uLL;
          v16 = (v6 & 0xFFFFFFFFFFFFF000uLL) + 4088;
          goto LABEL_19;
        }
      }
      else if ( a2 )
      {
        v10 = v9 & 0x7FFFFFE00000LL;
        if ( v10 >= (*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32)) << 12 )
        {
          v11 = (v10 >> 9) & 0x7FFFFFFFF8LL;
        }
        else
        {
          v11 = 8
              * ((*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32)) & 0xFFFFFFFFFLL);
        }
        v12 = v11 - 0x98000000000LL;
        v13 = v10 + 2093056;
        v14 = *(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32);
        if ( v13 <= v14 << 12 )
        {
          v15 = (v13 >> 9) & 0x7FFFFFFFF8LL;
        }
        else
        {
          v15 = 8 * (v14 & 0xFFFFFFFFFLL);
        }
        v16 = v15 - 0x98000000000LL;
        goto LABEL_19;
      }
    }
    return v7;
  }
  return 0LL;
}
