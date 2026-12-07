/*
 * XREFs of MiHugePurgeZeroList
 * Callers:
 *     MiMirrorPurgePartitionPages
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetColorHeadHugeRangeBase
 *     MiInsertHugeRangeInList
 *     MiLockColorHeadHugeAtDpc
 *     MiLockHugePfnInternal
 *     MiUnlinkHugeRange
 *     MiUpdatePageMoveInProgressInternal
 */

__int64 __fastcall MiHugePurgeZeroList(unsigned __int16 *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // r11d
  unsigned __int64 v5; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned int v7; // edi
  __int64 v8; // rbp
  unsigned int v9; // r10d
  volatile signed __int32 *ColorHeadHugeRangeBase; // r15
  unsigned int v11; // r12d
  unsigned __int64 v12; // r8
  _QWORD *v13; // r14
  __int64 v14; // r14
  LOGICAL ShouldYieldProcessor; // eax
  __int64 v16; // r14
  __int16 v17; // [rsp+70h] [rbp+8h]
  int v18; // [rsp+78h] [rbp+10h]
  unsigned int v19; // [rsp+80h] [rbp+18h]
  unsigned int i; // [rsp+88h] [rbp+20h]

  result = *a1;
  v3 = 0;
  v5 = 0LL;
  v17 = *a1;
  CurrentIrql = 17;
  v18 = dword_140E2DE40[0];
  v7 = 0;
  for ( i = 0; v7 < (unsigned __int16)KeNumberNodes; i = ++v7 )
  {
    v19 = v3;
    v8 = *((_QWORD *)a1 + 2) + 57216LL * v7;
    ColorHeadHugeRangeBase = (volatile signed __int32 *)MiGetColorHeadHugeRangeBase(v8, a2, 0);
    v11 = v3;
    if ( v9 )
    {
      do
      {
        while ( 1 )
        {
          v12 = (*(_QWORD *)ColorHeadHugeRangeBase >> 15) & 0x3FFFFFLL;
          v5 = (*(_QWORD *)ColorHeadHugeRangeBase >> 15) ^ ((*(_QWORD *)ColorHeadHugeRangeBase >> 15) ^ v5) & 0xFFFFFFFFFFC00000uLL;
          if ( !v12 )
          {
            break;
          }
          if ( _bittest64((const signed __int64 *)stru_140E30230.Buffer, v12) )
          {
            v13 = (_QWORD *)(qword_140E30240 + 8 * v12);
            if ( CurrentIrql == 17 )
            {
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags != v3 )
              {
                LOBYTE(a2) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
              }
              MiUpdatePageMoveInProgressInternal(v8, 0, 1, 1);
            }
            MiLockHugePfnInternal((__int64)v13);
            if ( ((*v13 >> 4) & 0x7FFLL) == v17 && (*v13 & 7) == 1 )
            {
              MiLockColorHeadHugeAtDpc(ColorHeadHugeRangeBase);
              MiUnlinkHugeRange((__int64)a1, v5);
              _InterlockedAnd64((volatile signed __int64 *)ColorHeadHugeRangeBase, 0xFFFFFFFFFFFFFFF7uLL);
              MiInsertHugeRangeInList(0LL, v5, 0);
              v14 = (((__int64)v13 - qword_140E30240) >> 3) & 0x3FFFFF;
              a2 = (unsigned int)~(1 << (v14 & 0x1F));
              _InterlockedAnd(
                (volatile signed __int32 *)(qword_140E30248 + 4 * ((unsigned __int64)(unsigned int)v14 >> 5)),
                a2);
              v9 = v18;
              ++v19;
              v3 = 0;
              if ( (v19 & 0x3F) == 0 )
              {
                ShouldYieldProcessor = KeShouldYieldProcessor();
                v9 = v18;
                v3 = 0;
                if ( ShouldYieldProcessor )
                {
                  MiUpdatePageMoveInProgressInternal(v8, 0, 0, 1);
                  if ( KiIrqlFlags != v3 )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                    v3 = 0;
                  }
                  __writecr8(CurrentIrql);
                  v9 = v18;
                  CurrentIrql = 17;
                }
              }
            }
            else
            {
              v16 = (((__int64)v13 - qword_140E30240) >> 3) & 0x3FFFFF;
              a2 = (unsigned int)~(1 << (v16 & 0x1F));
              _InterlockedAnd(
                (volatile signed __int32 *)(qword_140E30248 + 4 * ((unsigned __int64)(unsigned int)v16 >> 5)),
                a2);
              v9 = v18;
              v3 = 0;
            }
          }
        }
        ColorHeadHugeRangeBase += 2;
        ++v11;
      }
      while ( v11 < v9 );
      v7 = i;
    }
    if ( CurrentIrql != 17 )
    {
      MiUpdatePageMoveInProgressInternal(v8, 0, 0, 1);
      if ( KiIrqlFlags != v3 )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        v3 = 0;
      }
      __writecr8(CurrentIrql);
      CurrentIrql = 17;
    }
    result = (unsigned __int16)KeNumberNodes;
  }
  return result;
}
