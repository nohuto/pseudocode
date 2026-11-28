/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x180233834
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18022FBE0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x180232B28 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // eax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  _WORD *v15; // r8
  _WORD *v16; // rcx
  unsigned int v18; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( v2 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2) )
  {
    LODWORD(v3) = -2147023673;
  }
  else
  {
    v4 = CGrep::_EnsureChunkBufferCapacity(this);
    v3 = (unsigned int)v4;
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 27);
      v6 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 26) = v5;
      if ( v6 < v5 )
        *((_QWORD *)this + 26) = v6;
      v7 = *((_QWORD *)this + 28);
      v8 = *((_QWORD *)this + 20) - v6;
      v9 = *((_QWORD *)this + 29);
      *((_QWORD *)this + 30) = v8;
      v10 = v7 + 2 * v9;
      *((_QWORD *)this + 28) = v10;
      if ( v8 > 0xFFFFFFFF )
      {
        LODWORD(v3) = -2147024362;
      }
      else
      {
        v11 = *(_QWORD *)this;
        v18 = v8;
        LODWORD(v3) = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64, __int64))(*(_QWORD *)v11 + 40LL))(
                        v11,
                        &v18,
                        v10,
                        v3);
        if ( (int)v3 >= 0 )
        {
          v12 = *((_QWORD *)this + 26);
          v13 = v18;
          *((_QWORD *)this + 19) += v18;
          v14 = *((_QWORD *)this + 28);
          *((_QWORD *)this + 29) = v13;
          v15 = (_WORD *)(v14 - 2 * v12);
          *((_QWORD *)this + 31) = v15;
          *((_QWORD *)this + 32) = v12 + v13;
          v16 = &v15[v12 + v13];
          while ( v15 < v16 )
          {
            if ( !*v15 )
              *v15 = 32;
            ++v15;
          }
          *(_WORD *)(*((_QWORD *)this + 31) + 2LL * *((_QWORD *)this + 32)) = 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
