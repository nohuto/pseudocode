/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800E37A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rdx
  unsigned int v6; // r9d
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  void *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebp
  _WORD *v12; // rdx
  __int64 v13; // rbx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // esi
  void *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v21; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = a2;
  v5 = *(unsigned int *)(v2 + 16);
  v6 = *(_DWORD *)(v2 + 16) != 0 ? v5 - 1 : 0;
  if ( (unsigned int)v4 <= v6 )
    goto LABEL_14;
  v7 = (_DWORD)v5 != 0 ? 2 * v5 - 2 : 0;
  if ( v6 > 0x7FFFFFFF )
    goto LABEL_22;
  if ( v7 < (unsigned int)v4 || v7 > 0x3FFFFFFF )
  {
    if ( (unsigned int)v4 <= 0x3FFFFFFF )
    {
      v7 = v4;
      goto LABEL_7;
    }
LABEL_22:
    v11 = -2147023613;
    v16 = 466LL;
    v15 = 2147943683LL;
    goto LABEL_19;
  }
LABEL_7:
  if ( !v7 )
  {
    v19 = *(void **)(v2 + 8);
    if ( v19 )
    {
      Common::GlobalHeap::Free(v19);
      *(_QWORD *)(v2 + 8) = 0LL;
      *(_DWORD *)v2 = 0;
    }
    *(_DWORD *)(v2 + 16) = 0;
    goto LABEL_14;
  }
  v8 = v7 + 1;
  if ( v7 + 1 != (_DWORD)v5 )
  {
    v9 = *(void **)(v2 + 8);
    v21 = 0LL;
    v10 = CommonHeapReAllocDefault(v9, 2 * v5, 2LL * v8, &v21);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v12 = v21;
      *(_QWORD *)(v2 + 8) = v21;
      *(_DWORD *)(v2 + 16) = v8;
      if ( *(_DWORD *)v2 > v7 )
      {
        *(_DWORD *)v2 = v7;
        v12[v7] = 0;
      }
      else if ( *(_DWORD *)v2 < v7 && !*(_DWORD *)v2 )
      {
        *v12 = 0;
      }
      goto LABEL_14;
    }
    v15 = (unsigned int)v10;
    v16 = 499LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v15);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13A,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v11);
    return v11;
  }
LABEL_14:
  v13 = *((_QWORD *)this + 2);
  if ( (unsigned int)v4 <= ((*(_DWORD *)(v13 + 16) - 1) & (unsigned int)-(*(_DWORD *)(v13 + 16) != 0))
    || (v17 = Common::StringBuffer::SetCapacity(*((Common::StringBuffer **)this + 2), v4), v18 = v17, v17 >= 0) )
  {
    *(_DWORD *)v13 = v4;
    if ( (_DWORD)v4 )
      *(_WORD *)(*(_QWORD *)(v13 + 8) + 2 * v4) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v17);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13C,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v18);
    return v18;
  }
}
