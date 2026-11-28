/*
 * XREFs of _lambda_883577567a0f696daa07c1141ace49bf_::operator() @ 0x1800E089C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___::Invoke @ 0x1800F9650 (CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x1800A9568 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z @ 0x1800D78A0 (-ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x1803121C0 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_883577567a0f696daa07c1141ace49bf_::operator()(_QWORD *a1)
{
  __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v3 = (_RTL_CRITICAL_SECTION *)(*a1 + 632LL);
  EnterCriticalSection(v3);
  v4 = a1[2];
  *(_DWORD *)(*a1 + 552LL) = *((_DWORD *)a1 + 2);
  if ( *(_QWORD *)(v1 + 624) != v4 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = *(_QWORD *)(v1 + 624);
    *(_QWORD *)(v1 + 624) = v4;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *a1 + 144LL;
  if ( *(_DWORD *)(*a1 + 552LL) == 2
    && (int)BackStack::ApplyLayoutOnTargetChangedToLauncher((BackStack *)(*a1 + 144LL), *(struct IUnknown **)(v1 + 560)) < 0 )
  {
    if ( *(_QWORD *)(v6 + 8) )
    {
      v7 = BackStack::AddTargetEntry(v6);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 24LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v7);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1BF,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)v8);
        goto LABEL_15;
      }
    }
  }
  *(_BYTE *)(v6 + 32) = 0;
  v7 = BackStack::OnBackStackUpdated((BackStack *)v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 30LL;
    goto LABEL_13;
  }
  v8 = 0;
LABEL_15:
  if ( v3 )
    LeaveCriticalSection(v3);
  return v8;
}
