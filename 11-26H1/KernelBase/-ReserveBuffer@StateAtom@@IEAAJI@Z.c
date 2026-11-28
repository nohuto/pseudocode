/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x1800FC7C4
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800FC4A4 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x1800FC964 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReserveBuffer(StateAtom *this, unsigned int a2)
{
  int v4; // ecx
  int v5; // r14d
  unsigned int v6; // esi
  PVOID Heap; // rax
  PVOID v8; // rbx
  const void *v9; // rdx
  unsigned int v10; // ebx
  char *v12; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v4 )
    return 0LL;
  v5 = v4 + a2;
  v6 = v4 + a2 + 8;
  if ( v6 > 0x10000 )
  {
    v10 = -2147009081;
    LODWORD(v12) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1C2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC7LL,
      (__int64)"Len %u maxLen %u",
      v12,
      v5 + 8);
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v8 = Heap;
    if ( Heap )
    {
      v9 = (const void *)*((_QWORD *)this + 2);
      if ( v9 )
        memcpy_0(Heap, v9, *((unsigned int *)this + 1));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 2));
      *((_QWORD *)this + 2) = v8;
      v10 = 0;
      *((_DWORD *)this + 2) = v6;
      *(_DWORD *)this = v5;
    }
    else
    {
      v10 = -2147024882;
      LODWORD(v12) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1C5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap %u maxLen %u",
        v12,
        v5 + 8);
    }
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  }
  return v10;
}
