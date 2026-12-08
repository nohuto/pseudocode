/*
 * XREFs of MiDrainZeroLookasides
 * Callers:
 *     MiProcessWorkingSets
 *     MiReturnPartitionPagesToParent
 *     MiTradePage
 *     MiTransferPartitionPageRun
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_NODE_FROM_PFN
 *     MiInsertPageInFreeOrZeroedList
 *     RtlpInterlockedFlushSList
 */

unsigned __int64 __fastcall MiDrainZeroLookasides(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // r14
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  unsigned __int64 v12; // rcx
  unsigned __int64 result; // rax
  __int64 j; // r12
  __int64 v15; // rcx
  __int64 v16; // r12
  _SLIST_HEADER *v17; // rcx
  int v18; // edx
  unsigned __int64 v19; // rsi
  unsigned __int8 CurrentIrql; // al
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r14d
  unsigned __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  unsigned __int64 i; // [rsp+38h] [rbp-60h]
  __int64 v31; // [rsp+40h] [rbp-58h]
  unsigned __int64 v32; // [rsp+48h] [rbp-50h]
  int v33; // [rsp+A0h] [rbp+8h]
  unsigned __int8 v34; // [rsp+A8h] [rbp+10h]
  __int64 v35; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v36; // [rsp+B0h] [rbp+18h]
  char v37; // [rsp+B8h] [rbp+20h]

  v37 = a4;
  v35 = a3;
  v4 = *(_QWORD *)(a1 + 16);
  LOBYTE(v5) = a4;
  v27 = v4;
  v6 = a3;
  if ( a2 )
  {
    v8 = 1;
    v33 = 1;
    v9 = 57216LL * (unsigned int)MI_NODE_FROM_PFN(a2);
    v10 = 1LL;
    v4 += v9;
    v27 = v4;
  }
  else
  {
    v8 = dword_140E2DE4C;
    LOBYTE(v5) = 0;
    v10 = (unsigned __int16)KeNumberNodes;
    v37 = 0;
    v33 = dword_140E2DE4C;
  }
  v11 = 512;
  v12 = v4 + 57216 * v10 - 57216;
  result = a2 + 48 * v6;
  v32 = v12;
  for ( i = result; v4 <= v32; v27 = v4 )
  {
    for ( j = 0LL; ; ++j )
    {
      v29 = j;
      if ( j > 1 )
      {
        break;
      }
      if ( j )
      {
        v11 = v11 & 0xFFFFFFFC | 2;
      }
      else
      {
        v11 = v11 & 0xFFFFFFFC | 1;
      }
      v15 = *(_QWORD *)(v4 + 8 * j + 14944);
      result = (unsigned __int8)v5;
      v31 = v15;
      if ( v8 )
      {
        v5 = (unsigned __int8)v5;
        v16 = v35;
        v28 = v8;
        do
        {
          if ( v8 != 1 )
          {
            v5 %= v8;
          }
          result = 16LL * v5;
          v17 = (_SLIST_HEADER *)(result + v15);
          if ( LOWORD(v17->Alignment) )
          {
            result = (unsigned __int64)RtlpInterlockedFlushSList(v17);
            v19 = result;
            if ( result )
            {
              CurrentIrql = KeGetCurrentIrql();
              v34 = CurrentIrql;
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v18) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v18);
              }
              do
              {
                v36 = *(_QWORD *)v19;
                if ( a2 )
                {
                  if ( v19 < a2 || v19 >= i )
                  {
                    v21 = 0;
                  }
                  else
                  {
                    v21 = 1;
                    --v16;
                  }
                }
                else
                {
                  v21 = 1;
                }
                v22 = v11;
                v11 |= 0x40u;
                v23 = v22 & 0xFFFFFFBF;
                if ( !v21 )
                {
                  v11 = v23;
                }
                v24 = *(_QWORD *)(v19 + 16);
                if ( v24 )
                {
                  if ( qword_140E2DE00 )
                  {
                    if ( (v24 & 0x10) != 0 )
                    {
                      LODWORD(v24) = v24 & 0xFFFFFFEF;
                    }
                    else
                    {
                      LODWORD(v24) = ~(_DWORD)qword_140E2DE00 & v24;
                    }
                  }
                }
                else
                {
                  LODWORD(v24) = 0;
                }
                v25 = (unsigned int)v24;
                if ( qword_140E2DE00 )
                {
                  if ( ((unsigned int)v24 & (unsigned int)qword_140E2DE00) != 0 )
                  {
                    v25 = (unsigned int)v24 | 0x10LL;
                  }
                  else
                  {
                    v25 = qword_140E2DE00 | (unsigned int)v24;
                  }
                }
                *(_QWORD *)(v19 + 16) = v25;
                v26 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
                {
                  do
                  {
                    if ( (++v26 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v26);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *(__int64 *)(v19 + 24) < 0 );
                }
                MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v19 + 0x220000000000LL) >> 4), v11);
                _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v19 = v36;
              }
              while ( v36 );
              v35 = v16;
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
              }
              result = v34;
              __writecr8(v34);
            }
            v8 = v33;
          }
          v15 = v31;
          ++v5;
          --v28;
        }
        while ( v28 );
        LOBYTE(v5) = v37;
        v4 = v27;
        j = v29;
        v6 = v35;
      }
      if ( a2 && !v6 )
      {
        return result;
      }
    }
    v4 += 57216LL;
  }
  return result;
}
