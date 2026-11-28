/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800A8B78
 * Callers:
 *     CreateStateChangeNotification @ 0x1801187B0 (CreateStateChangeNotification.c)
 * Callees:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1800A8AC0 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A91E4 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18010EE6C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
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
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)ErrorIfNeeded,
        (int)"ReadStateName",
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
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x8007000ELL,
      (int)"new",
      v10);
    return 2147942414LL;
  }
}
