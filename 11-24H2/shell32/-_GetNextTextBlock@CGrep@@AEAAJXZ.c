/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18058D8DC
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058CAA8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1802C0930 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18058D7B0 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(struct IQueryContinue **this)
{
  int ShouldContinue; // r8d
  struct IQueryContinue *v3; // rax
  struct IQueryContinue *v4; // rcx
  struct IQueryContinue *v5; // rax
  unsigned __int64 v6; // rdx
  struct IQueryContinue *v7; // rcx
  struct IQueryContinue *v8; // rcx
  struct IQueryContinue *v9; // rcx
  struct IQueryContinue *v10; // rdx
  struct IQueryContinue *v11; // r9
  struct IQueryContinue *v12; // r9
  struct IQueryContinue *v13; // rcx
  unsigned int v15; // [rsp+30h] [rbp+8h] BYREF

  ShouldContinue = QueryShouldContinue(this[1]);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = CGrep::_EnsureChunkBufferCapacity((CGrep *)this);
    if ( ShouldContinue >= 0 )
    {
      v3 = this[27];
      v4 = this[19];
      this[26] = v3;
      if ( v4 < v3 )
        this[26] = v4;
      v5 = this[28];
      v6 = (char *)this[20] - (char *)v4;
      v7 = this[29];
      this[30] = (struct IQueryContinue *)v6;
      this[28] = (struct IQueryContinue *)((char *)v5 + 2 * (_QWORD)v7);
      if ( v6 > 0xFFFFFFFF )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v8 = *this;
        v15 = v6;
        ShouldContinue = ((__int64 (__fastcall *)(struct IQueryContinue *, unsigned int *))v8->lpVtbl[1].AddRef)(
                           v8,
                           &v15);
        if ( ShouldContinue >= 0 )
        {
          v9 = this[26];
          v10 = (struct IQueryContinue *)v15;
          this[19] = (struct IQueryContinue *)((char *)this[19] + v15);
          v11 = this[28];
          this[29] = v10;
          v12 = (struct IQueryContinue *)((char *)v11 - 2 * (_QWORD)v9);
          this[31] = v12;
          this[32] = (struct IQueryContinue *)((char *)v10 + (_QWORD)v9);
          v13 = (struct IQueryContinue *)((char *)v12 + 2 * ((__int64)v10 + (_QWORD)v9));
          while ( v12 < v13 )
          {
            if ( !LOWORD(v12->lpVtbl) )
              LOWORD(v12->lpVtbl) = 32;
            v12 = (struct IQueryContinue *)((char *)v12 + 2);
          }
          *((_WORD *)&this[31]->lpVtbl + (_QWORD)this[32]) = 0;
        }
      }
    }
  }
  return (unsigned int)ShouldContinue;
}
