/*
 * XREFs of ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x180103030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

std::_Node_if *__fastcall std::_Node_if::`vector deleting destructor'(std::_Node_if *this, char a2)
{
  __int64 v2; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rbp
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  _QWORD *v10; // rax

  v2 = *((_QWORD *)this + 5);
  *(_QWORD *)this = &std::_Node_if::`vftable';
  while ( v2 )
  {
    v6 = (_QWORD *)(v2 + 40);
    v7 = v2;
    v2 = *(_QWORD *)(v2 + 40);
    *v6 = 0LL;
    v8 = *((_QWORD *)this + 4);
    while ( v7 != v8 && v7 )
    {
      v9 = (void (__fastcall ***)(_QWORD, __int64))v7;
      v10 = (_QWORD *)(v7 + 16);
      v7 = *(_QWORD *)(v7 + 16);
      *v10 = 0LL;
      (**v9)(v9, 1LL);
    }
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
