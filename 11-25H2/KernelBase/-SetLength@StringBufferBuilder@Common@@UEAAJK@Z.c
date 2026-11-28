/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800E1930
 * Callers:
 *     <none>
 * Callees:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4D0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E550 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  unsigned int *v5; // r15
  __int64 v6; // rdx
  unsigned int v7; // r9d
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // r14d
  void *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebp
  _WORD *v14; // rcx
  __int64 v15; // rbx
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // edi
  void *v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v23; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = a2;
  v5 = (unsigned int *)(v2 + 16);
  v6 = *(unsigned int *)(v2 + 16);
  v7 = v6 - 1;
  if ( (unsigned int)v4 <= (((_DWORD)v6 - 1) & (unsigned int)-(*(_DWORD *)(v2 + 16) != 0)) )
    goto LABEL_15;
  v8 = v4;
  if ( (_DWORD)v6 )
  {
    v9 = 2 * v7;
    if ( v7 > 0x7FFFFFFF )
      goto LABEL_7;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 < (unsigned int)v4 || v9 > 0x3FFFFFFF )
  {
LABEL_7:
    if ( (unsigned int)v4 > 0x3FFFFFFF )
    {
      v13 = -2147023613;
      v18 = 466LL;
      v17 = 2147943683LL;
      goto LABEL_21;
    }
    goto LABEL_8;
  }
  v8 = v9;
LABEL_8:
  if ( !v8 )
  {
    v21 = *(void **)(v2 + 8);
    if ( v21 )
    {
      Common::GlobalHeap::Free(v21);
      *(_QWORD *)(v2 + 8) = 0LL;
      *(_DWORD *)v2 = 0;
    }
    *v5 = 0;
    goto LABEL_15;
  }
  v10 = v8 + 1;
  if ( v8 + 1 != (_DWORD)v6 )
  {
    v11 = *(void **)(v2 + 8);
    v23 = 0LL;
    v12 = CommonHeapReAllocDefault(v11, 2 * v6, 2LL * v10, &v23);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v14 = v23;
      *(_QWORD *)(v2 + 8) = v23;
      *v5 = v10;
      if ( *(_DWORD *)v2 > v8 )
      {
        *(_DWORD *)v2 = v8;
        v14[v8] = 0;
      }
      else if ( *(_DWORD *)v2 < v8 && !*(_DWORD *)v2 )
      {
        *v14 = 0;
      }
      goto LABEL_15;
    }
    v17 = (unsigned int)v12;
    v18 = 499LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v17);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13A,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v13);
    return v13;
  }
LABEL_15:
  v15 = *((_QWORD *)this + 2);
  if ( (unsigned int)v4 <= ((*(_DWORD *)(v15 + 16) - 1) & (unsigned int)-(*(_DWORD *)(v15 + 16) != 0))
    || (v19 = Common::StringBuffer::SetCapacity(*((Common::StringBuffer **)this + 2), v4), v20 = v19, v19 >= 0) )
  {
    *(_DWORD *)v15 = v4;
    if ( (_DWORD)v4 )
      *(_WORD *)(*(_QWORD *)(v15 + 8) + 2 * v4) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v19);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13C,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v20);
    return v20;
  }
}
