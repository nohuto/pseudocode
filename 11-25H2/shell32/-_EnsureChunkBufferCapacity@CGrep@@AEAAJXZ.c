/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x1805A08A0
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1805A09CC (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800591AC (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r14
  __int64 v4; // rcx
  int v5; // r8d
  __int64 *v6; // rdi
  void *v7; // rsi
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 8);
  v2 = *((_QWORD *)this + 20);
  v4 = *((_QWORD *)this + 19);
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    v6 = (__int64 *)((char *)this + 144);
    *((_QWORD *)this + 20) = 2 * v2;
    v7 = (void *)*((_QWORD *)this + 18);
    v8 = 2 * v2 + 1;
    *((_QWORD *)this + 18) = 0LL;
    if ( v8 > 0xFFFFFFFF )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      *v6 = 0LL;
      v13 = 0LL;
      v5 = ULongLongMult((unsigned int)v8, 2uLL, &v13);
      if ( v5 >= 0 )
        v5 = CTLocalAllocPolicy::Realloc(v10, v9, v7, v13, (void **)this + 18);
      if ( v5 < 0 )
      {
        *v6 = (__int64)v7;
        *((_QWORD *)this + 20) = v2;
      }
      else
      {
        v11 = *v6;
        *((_QWORD *)this + 28) = *v6 + 2 * ((__int64)(*((_QWORD *)this + 28) - (_QWORD)v7) >> 1);
        *(_WORD *)(v11 + 2LL * *((_QWORD *)this + 19)) = 0;
      }
    }
  }
  return (unsigned int)v5;
}
