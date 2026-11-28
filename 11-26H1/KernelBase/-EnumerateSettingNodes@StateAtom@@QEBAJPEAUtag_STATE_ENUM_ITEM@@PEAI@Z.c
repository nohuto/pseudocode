/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800FE1D4
 * Callers:
 *     _lambda_5bd7bf6c6e88f50140dba92ca1fa07c3_::operator() @ 0x180146258 (_lambda_5bd7bf6c6e88f50140dba92ca1fa07c3_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_ptr@V?$StateEnumerator@VRegKeyItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegKeyItemFetcher@@@@@wistd@@@wistd@@QEAAXPEAV?$StateEnumerator@VRegKeyItemFetcher@@@@@Z @ 0x18006A504 (-reset@-$unique_ptr@V-$StateEnumerator@VRegKeyItemFetcher@@@@U-$default_delete@V-$StateEnumerato.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x1800FE494 (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  _RTL_SRWLOCK *v5; // rbx
  int v6; // esi
  char *Heap; // rax
  __int64 v8; // rdi
  int v9; // esi
  int Item; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  _RTL_SRWLOCK *v13; // rcx
  char *v14; // rbx
  char *v16; // rbx
  char *v17; // rbx
  char *v18; // [rsp+28h] [rbp-18h]
  PVOID Ptr; // [rsp+30h] [rbp-10h] BYREF
  __int64 Ptr_high; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v22; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  v5 = this + 3;
  Ptr = this[2].Ptr;
  Ptr_high = HIDWORD(this->Ptr);
  P = 0LL;
  v23 = 0;
  v22 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v6 = *a3;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v8 = (__int64)Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = a2;
    *((_QWORD *)Heap + 1) = 0LL;
    *((_DWORD *)Heap + 4) = v6;
    *((_QWORD *)Heap + 3) = &v23;
    *((_QWORD *)Heap + 4) = &v22;
    *((_QWORD *)Heap + 5) = &Ptr;
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
    v9 = 0;
  }
  else
  {
    LODWORD(v18) = v6;
    v9 = -2147024882;
    v8 = 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (__int64)"new %u",
      v18,
      Ptr,
      Ptr_high);
  }
  wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
    (__int64 *)&P,
    v8);
  if ( v9 < 0 )
  {
    LODWORD(v18) = *a3;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2B4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v9,
      (__int64)"Create %u",
      v18);
    v13 = v5;
LABEL_7:
    RtlReleaseSRWLockShared(v13);
    v14 = (char *)P;
    P = 0LL;
    if ( v14 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
    return (unsigned int)v9;
  }
  do
  {
    Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(P);
    v11 = Item;
  }
  while ( Item >= 0 );
  v9 = -2147024637;
  if ( Item != -2147024637 )
  {
    LODWORD(v18) = *a3;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2D4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Item,
      (__int64)"EnumerateNextItem %u",
      v18);
    RtlReleaseSRWLockShared(v5);
    wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
      (__int64 *)&P,
      0LL);
    return v11;
  }
  v12 = v23;
  v13 = v5;
  *a3 = v23;
  if ( !v12 )
    goto LABEL_7;
  if ( v22 )
  {
    RtlReleaseSRWLockShared(v5);
    v16 = (char *)P;
    P = 0LL;
    if ( v16 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    }
    return 2147942522LL;
  }
  else
  {
    RtlReleaseSRWLockShared(v5);
    v17 = (char *)P;
    P = 0LL;
    if ( v17 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v17 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
    }
    return 0LL;
  }
}
