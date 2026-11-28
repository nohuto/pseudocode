/*
 * XREFs of ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180154EC0
 * Callers:
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180124060 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall Common::ByteBuffer::SetCapacity(const void **this, unsigned int a2)
{
  rsize_t v2; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  void *v7; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *Destination; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 > 0x7FFFFFFF )
  {
    v4 = -2147023613;
    v5 = 32LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
      (const char *)v4);
    return v4;
  }
  if ( a2 != *((_DWORD *)this + 4) )
  {
    if ( a2 )
    {
      Destination = 0LL;
      Common::GlobalHeap::Alloc(a2, &Destination);
      v7 = Destination;
      if ( !Destination )
      {
        v4 = -2147024882;
        v5 = 39LL;
        goto LABEL_3;
      }
      memcpy_s(Destination, v2, this[1], *(unsigned int *)this);
      Common::GlobalHeap::Free((void *)this[1]);
      this[1] = v7;
    }
    else
    {
      Common::GlobalHeap::Free((void *)this[1]);
      this[1] = 0LL;
    }
    *((_DWORD *)this + 4) = v2;
    if ( *(_DWORD *)this > (unsigned int)v2 )
      *(_DWORD *)this = v2;
  }
  return 0LL;
}
