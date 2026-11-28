/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x180070FDC
 * Callers:
 *     CreateStateChangeNotification @ 0x18011C5E0 (CreateStateChangeNotification.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180070F28 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800725CC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18010FAAC (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *a1, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rax
  struct _WNF_STATE_NAME *v5; // rbx
  int StateName; // eax
  int ErrorIfNeeded; // edi
  unsigned int v9; // edx
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Heap = (struct _WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  v5 = Heap;
  if ( Heap )
  {
    *(_OWORD *)Heap->Data = 0LL;
    Heap[2] = 0LL;
    Heap[3] = 0LL;
    StateName = StateChangeNotification::ReadStateName(a1, Heap + 2);
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(StateName, a1);
    if ( ErrorIfNeeded < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE2,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)ErrorIfNeeded,
        (__int64)"ReadStateName",
        v10);
      StateChangeNotification::`scalar deleting destructor'(v5, v9);
      return (unsigned int)ErrorIfNeeded;
    }
    else
    {
      *a2 = v5;
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x8007000ELL,
      (__int64)"new",
      v10);
    return 2147942414LL;
  }
}
