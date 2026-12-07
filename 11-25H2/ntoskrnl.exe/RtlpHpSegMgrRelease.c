/*
 * XREFs of RtlpHpSegMgrRelease
 * Callers:
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSegSegmentFree
 * Callees:
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrCtxQuery
 */

void __fastcall RtlpHpSegMgrRelease(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rdi
  char v5; // al
  unsigned __int64 v7; // rax
  _WORD *v8; // rsi
  int v9; // ebp
  unsigned __int64 v10; // r15
  __int128 v11; // [rsp+40h] [rbp-48h] BYREF
  __int128 v12; // [rsp+50h] [rbp-38h]
  unsigned __int64 v13; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+98h] [rbp+10h] BYREF

  v4 = (unsigned int)-*(_DWORD *)a1;
  v5 = *(_BYTE *)(a1 + 13) & 7;
  v13 = v4;
  if ( !v5 )
  {
LABEL_7:
    if ( a2 )
    {
      v7 = (a2 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
      v14 = v7;
      v13 = a2 + v4 - v7;
      if ( a2 + v4 != v7 )
      {
        RtlpHpVaMgrCtxFree((__int64)&unk_140E687D8, &v14, &v13);
      }
    }
    return;
  }
  if ( v4 >= 0x200000 )
  {
LABEL_11:
    v11 = 0LL;
    v12 = 0LL;
    RtlpHpVaMgrCtxQuery((__int64)&unk_140E687D8, a2, (__int64)&v11);
    v8 = (_WORD *)v12;
    v9 = 0;
    v10 = v12 + 2 * (v4 >> 21);
    if ( (unsigned __int64)v12 < v10 )
    {
      do
      {
        if ( (*v8 & 0x7FF) != 0 )
        {
          RtlpHpSegMgrCommit(a1, -(char)*v8, 0x4000, 0);
        }
        ++v8;
        v9 += 512;
      }
      while ( (unsigned __int64)v8 < v10 );
    }
    goto LABEL_7;
  }
  if ( a3 > 0 )
  {
    RtlpHpSegMgrCommit(a1, -(char)a3, 0x4000, 0);
  }
  a2 = RtlpHpSegMgrVaCtxFree(a1, a2, &v13);
  if ( a2 )
  {
    v4 = v13;
    goto LABEL_11;
  }
}
