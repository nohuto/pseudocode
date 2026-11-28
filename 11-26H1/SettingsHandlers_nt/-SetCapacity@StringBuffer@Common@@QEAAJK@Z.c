/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180273198
 * Callers:
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180273060 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180273288 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180273310 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AlternateHeapReAlloc@@YAJPEAX_K1PEAPEAX@Z @ 0x18027348C (-AlternateHeapReAlloc@@YAJPEAX_K1PEAPEAX@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetCapacity(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v2; // rdi
  void *v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // rdx
  void *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebp
  _WORD *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070503LL);
    return 2147943683LL;
  }
  if ( a2 )
  {
    v6 = a2 + 1;
    if ( a2 + 1 != *((_DWORD *)this + 4) )
    {
      v7 = *((unsigned int *)this + 4);
      v8 = (void *)*((_QWORD *)this + 1);
      v13 = 0LL;
      v9 = AlternateHeapReAlloc(v8, 2 * v7, 2LL * v6, &v13);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F3,
          (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
      v11 = v13;
      *((_QWORD *)this + 1) = v13;
      *((_DWORD *)this + 4) = v6;
      if ( *(_DWORD *)this <= (unsigned int)v2 )
      {
        if ( *(_DWORD *)this < (unsigned int)v2 && !*(_DWORD *)this )
          *v11 = 0;
      }
      else
      {
        *(_DWORD *)this = v2;
        v11[v2] = 0;
      }
    }
  }
  else
  {
    v5 = (void *)*((_QWORD *)this + 1);
    if ( v5 )
    {
      operator delete(v5);
      *((_QWORD *)this + 1) = 0LL;
      *(_DWORD *)this = 0;
    }
    *((_DWORD *)this + 4) = 0;
  }
  return 0LL;
}
