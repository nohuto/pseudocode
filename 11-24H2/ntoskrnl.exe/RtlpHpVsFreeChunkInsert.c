/*
 * XREFs of RtlpHpVsFreeChunkInsert
 * Callers:
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     RtlRbInsertNodeEx
 */

BOOLEAN __fastcall RtlpHpVsFreeChunkInsert(__int64 a1, _RTL_RB_TREE *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int v6; // edi
  __int64 v8; // r10
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  unsigned int v12; // r10d
  __int16 v13; // si
  unsigned int v14; // edx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  int v17; // ecx
  unsigned int v18; // edx
  unsigned __int64 Root; // rdx
  BOOLEAN v20; // al
  unsigned __int64 v21; // rax

  v5 = (a4 & 0xFFF) + 4095;
  v6 = (a4 - a3 + 4127) & 0xFFFFF000;
  v8 = 16 * (WORD1(RtlpHpHeapGlobals) ^ WORD1(a4) ^ *(unsigned __int16 *)(a4 + 2));
  v10 = (unsigned __int64)(v8 + v5) >> 12;
  v11 = (unsigned __int64)(v8 + 4095) >> 12;
  v12 = (a4 + v8 - a3) & 0xFFFFF000;
  v13 = v10 - v11;
  if ( v6 < v12 )
  {
    v14 = v12 - v6;
    v15 = *(_QWORD *)(a3 + 16) & (-1LL << (v6 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                 - (unsigned __int8)((unsigned __int64)(v12 - 1) >> 12)));
  }
  else
  {
    v14 = 0;
    v15 = 0LL;
  }
  v16 = *(__int16 *)(a1 + 6);
  v17 = __popcnt(v15);
  v18 = v14 >> 12;
  if ( (_WORD)v16 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v16 + a1 + 32), v17);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v17;
  }
  *(_WORD *)a4 = a4 ^ RtlpHpHeapGlobals ^ (v13 + v18 - v17);
  Root = (unsigned __int64)a2[1].Root;
  if ( ((__int64)a2[1].Min & 1) != 0 )
  {
    if ( !Root )
    {
LABEL_22:
      v20 = 0;
      return RtlRbInsertNodeEx(a2 + 1, (PRTL_BALANCED_NODE)Root, v20, (PRTL_BALANCED_NODE)(a4 + 8));
    }
    Root ^= (unsigned __int64)&a2[1];
  }
  v20 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4 ^ (unsigned int)a4) < ((unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)(Root - 8) ^ ((_DWORD)Root - 8)) )
      {
        v21 = *(_QWORD *)Root;
        if ( ((__int64)a2[1].Min & 1) != 0 )
        {
          if ( !v21 )
          {
            goto LABEL_22;
          }
          v21 ^= Root;
        }
        if ( !v21 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        v21 = *(_QWORD *)(Root + 8);
        if ( ((__int64)a2[1].Min & 1) != 0 )
        {
          if ( !v21 )
          {
            goto LABEL_10;
          }
          v21 ^= Root;
        }
        if ( !v21 )
        {
LABEL_10:
          v20 = 1;
          return RtlRbInsertNodeEx(a2 + 1, (PRTL_BALANCED_NODE)Root, v20, (PRTL_BALANCED_NODE)(a4 + 8));
        }
      }
      Root = v21;
    }
  }
  return RtlRbInsertNodeEx(a2 + 1, (PRTL_BALANCED_NODE)Root, v20, (PRTL_BALANCED_NODE)(a4 + 8));
}
