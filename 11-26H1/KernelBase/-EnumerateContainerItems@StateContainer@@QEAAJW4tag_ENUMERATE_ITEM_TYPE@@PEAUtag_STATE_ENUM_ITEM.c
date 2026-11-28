/*
 * XREFs of ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18006BDC4
 * Callers:
 *     _lambda_253722370fa1676df8533048e1f6d38c_::operator() @ 0x180145BF8 (_lambda_253722370fa1676df8533048e1f6d38c_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_ptr@V?$StateEnumerator@VRegKeyItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegKeyItemFetcher@@@@@wistd@@@wistd@@QEAAXPEAV?$StateEnumerator@VRegKeyItemFetcher@@@@@Z @ 0x18006A504 (-reset@-$unique_ptr@V-$StateEnumerator@VRegKeyItemFetcher@@@@U-$default_delete@V-$StateEnumerato.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18006B398 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18006C568 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 */

__int64 __fastcall StateContainer::EnumerateContainerItems(__int64 *a1, int a2, __int64 a3, int *a4)
{
  __int64 v7; // rax
  int v8; // ebx
  char *Heap; // rax
  __int64 v10; // rdi
  int Item; // ebx
  const char *v12; // rax
  __int64 v13; // rdx
  char *v14; // rdi
  char *v15; // rdi
  char *v17; // rax
  __int64 v18; // rdi
  int v19; // eax
  char *v20; // rbx
  char *v21; // rbx
  char *v22; // rbx
  char *v23; // rbx
  char *v24; // [rsp+28h] [rbp-28h]
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  PVOID v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  int v28; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v30; // [rsp+88h] [rbp+38h] BYREF
  int v31; // [rsp+98h] [rbp+48h] BYREF

  v7 = *a1;
  v8 = *a4;
  v26 = 0LL;
  P = 0LL;
  v31 = 0;
  v30 = 0;
  if ( a2 == 1 )
  {
    v27 = v7;
    v28 = 0;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    v10 = (__int64)Heap;
    if ( Heap )
    {
      *(_QWORD *)Heap = a3;
      *((_QWORD *)Heap + 1) = 0LL;
      *((_DWORD *)Heap + 4) = v8;
      *((_QWORD *)Heap + 3) = &v31;
      *((_QWORD *)Heap + 4) = &v30;
      *((_QWORD *)Heap + 5) = &v27;
      RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
      Item = 0;
    }
    else
    {
      LODWORD(v24) = v8;
      Item = -2147024882;
      v10 = 0LL;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xD9,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)0x8007000ELL,
        (__int64)"new %u",
        v24);
    }
    wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
      (__int64 *)&v26,
      v10);
    if ( Item < 0 )
    {
      v12 = "Create RegKeyItemFetcher";
      v13 = 312LL;
LABEL_6:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v13,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)Item,
        (__int64)v12,
        v24);
      v14 = (char *)P;
      P = 0LL;
      if ( v14 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      }
      v15 = (char *)v26;
      v26 = 0LL;
      if ( v15 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      }
      return (unsigned int)Item;
    }
    do
      Item = StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(v26);
    while ( Item >= 0 );
  }
  else
  {
    v27 = v7;
    v28 = 0;
    v17 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    v18 = (__int64)v17;
    if ( v17 )
    {
      *(_QWORD *)v17 = a3;
      *((_QWORD *)v17 + 1) = 0LL;
      *((_DWORD *)v17 + 4) = v8;
      *((_QWORD *)v17 + 3) = &v31;
      *((_QWORD *)v17 + 4) = &v30;
      *((_QWORD *)v17 + 5) = &v27;
      RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v17 + 48));
      Item = 0;
    }
    else
    {
      LODWORD(v24) = v8;
      Item = -2147024882;
      v18 = 0LL;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xD9,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)0x8007000ELL,
        (__int64)"new %u",
        v24);
    }
    wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
      (__int64 *)&P,
      v18);
    if ( Item < 0 )
    {
      v12 = "Create RegValueItemFetcher";
      v13 = 335LL;
      goto LABEL_6;
    }
    do
      Item = StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(P);
    while ( Item >= 0 );
  }
  if ( Item != -2147024637 )
  {
    LODWORD(v24) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x16E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Item,
      (__int64)"Type %u",
      v24);
    wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
      (__int64 *)&P,
      0LL);
    wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
      (__int64 *)&v26,
      0LL);
    return (unsigned int)Item;
  }
  v19 = v31;
  v20 = (char *)P;
  *a4 = v31;
  P = 0LL;
  if ( v19 )
  {
    if ( v30 )
    {
      if ( v20 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v20 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      }
      v23 = (char *)v26;
      v26 = 0LL;
      if ( v23 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v23 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
      }
      return 2147942522LL;
    }
    else
    {
      if ( v20 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v20 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      }
      v21 = (char *)v26;
      v26 = 0LL;
      if ( v21 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v21 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
      }
      return 0LL;
    }
  }
  else
  {
    if ( v20 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v20 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
    }
    v22 = (char *)v26;
    v26 = 0LL;
    if ( v22 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v22 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
    }
    return 2147942659LL;
  }
}
