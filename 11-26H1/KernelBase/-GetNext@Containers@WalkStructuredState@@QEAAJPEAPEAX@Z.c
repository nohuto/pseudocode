/*
 * XREFs of ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x18014BFF0
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014C250 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CreateStateSubcontainer @ 0x18011C890 (CreateStateSubcontainer.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18012A6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ??1Container@WalkStructuredState@@QEAA@XZ @ 0x18014B8EC (--1Container@WalkStructuredState@@QEAA@XZ.c)
 */

__int64 __fastcall WalkStructuredState::Containers::GetNext(WalkStructuredState::Containers *this, void **a2)
{
  __int64 v4; // rbx
  __int64 *v5; // rbx
  __int64 v6; // rdx
  void *StateSubcontainer; // rcx
  __int64 v9; // rax
  const char *v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 2);
    if ( !v4 )
      break;
    v5 = *(__int64 **)(*(_QWORD *)this + 8 * v4 - 8);
    if ( !v5 )
      break;
    v6 = v5[2];
    if ( v6 )
    {
      StateSubcontainer = (void *)CreateStateSubcontainer(*v5, *(char **)(v6 + 8), 2);
      if ( !StateSubcontainer )
        return wil::details::in1diag3::Return_GetLastErrorMsg(
                 retaddr,
                 (void *)0x130,
                 (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
                 "CreateStateSubcontainer",
                 v10);
      v9 = v5[2];
      if ( v9 )
        v5[2] = *(_QWORD *)(v9 + 16);
      *a2 = StateSubcontainer;
      return 0LL;
    }
    WalkStructuredState::Container::~Container((unsigned __int16 **)v5);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    --*((_QWORD *)this + 2);
  }
  return 0LL;
}
