/*
 * XREFs of ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A8678
 * Callers:
 *     _lambda_a83edfd92e17ad1f24f169fa8334b352_::operator() @ 0x18013DCD4 (_lambda_a83edfd92e17ad1f24f169fa8334b352_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18013ED60 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A8734 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateLock::Create(StateSpace *a1, struct _HSTATE_LOCK **a2)
{
  int v3; // ebx
  struct _HSTATE_LOCK *Heap; // rax
  const char *v6; // rax
  __int64 v7; // rdx
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  v3 = StateLock::BuildFilename(a1, (unsigned __int16 **)&P);
  if ( v3 < 0 )
  {
    v6 = "BuildFilename";
    v7 = 106LL;
  }
  else
  {
    Heap = (struct _HSTATE_LOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    if ( Heap )
    {
      *(_QWORD *)Heap = P;
      *((_QWORD *)Heap + 1) = 0LL;
      *a2 = Heap;
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 0LL;
    }
    v6 = "new";
    v3 = -2147024882;
    v7 = 109LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
    (const char *)(unsigned int)v3,
    (int)v6,
    v8);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  return (unsigned int)v3;
}
