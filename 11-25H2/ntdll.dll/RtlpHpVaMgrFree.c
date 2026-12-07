/*
 * XREFs of RtlpHpVaMgrFree
 * Callers:
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     RtlpHpVaMgrRangeCoalesce
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall RtlpHpVaMgrFree(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // r10
  unsigned __int16 v4; // r11
  _RTL_RB_TREE *v6; // rcx
  __int64 v7; // rdx
  BOOLEAN v8; // r8
  __int64 v9; // rax

  v3 = RtlpHpVaMgrRangeCoalesce(a1, a2);
  v4 = *(_WORD *)(v3 + 24);
  if ( v4 != *(_WORD *)(a1 + 40) )
  {
    v6 = (_RTL_RB_TREE *)(a1 + 8);
    v7 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && v7 )
    {
      v7 ^= (unsigned __int64)v6;
    }
    v8 = 0;
    if ( v7 )
    {
      while ( 1 )
      {
        if ( v4 < *(_WORD *)(v7 + 24) )
        {
          v9 = *(_QWORD *)v7;
          if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
          {
            if ( !v9 )
            {
              break;
            }
            v9 ^= v7;
          }
          if ( !v9 )
          {
            break;
          }
        }
        else
        {
          v9 = *(_QWORD *)(v7 + 8);
          if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
          {
            if ( !v9 )
            {
LABEL_8:
              v8 = 1;
              break;
            }
            v9 ^= v7;
          }
          if ( !v9 )
          {
            goto LABEL_8;
          }
        }
        v7 = v9;
      }
    }
    RtlRbInsertNodeEx(v6, (PRTL_BALANCED_NODE)v7, v8, (PRTL_BALANCED_NODE)v3);
    return 0LL;
  }
  return v3;
}
