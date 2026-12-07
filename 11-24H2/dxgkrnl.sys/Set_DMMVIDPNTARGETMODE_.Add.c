/*
 * XREFs of ?Add@?$Set@VDMMVIDPNTARGETMODE@@@@QEAAEQEAVDMMVIDPNTARGETMODE@@@Z
 * Callers:
 *     ?AddMode@DMMVIDPNTARGETMODESET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGETMODE@@@@@Z
 * Callees:
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall Set<DMMVIDPNTARGETMODE>::Add(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // rax

  if ( Set<DMMVIDPNTARGETMODE>::FindByValue(a1, a2) )
  {
    return 0;
  }
  v4 = (_QWORD *)(a1 + 24);
  if ( !a2 || (_QWORD *)*v4 == v4 || (v5 = *v4 - 8LL, *v4 == 8LL) )
  {
LABEL_9:
    v7 = *(_QWORD **)(a1 + 32);
    v8 = (_QWORD *)(a2 + 8);
    if ( (_QWORD *)*v7 != v4 )
    {
      __fastfail(3u);
    }
    *v8 = v4;
    *(_QWORD *)(a2 + 16) = v7;
    *v7 = v8;
    *(_QWORD *)(a1 + 32) = v8;
    ++*(_QWORD *)(a1 + 40);
  }
  else
  {
    while ( v5 != a2 )
    {
      v6 = *(_QWORD **)(v5 + 8);
      v5 = (__int64)(v6 - 1);
      if ( v6 == v4 )
      {
        v5 = 0LL;
      }
      if ( !v5 )
      {
        goto LABEL_9;
      }
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 108;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 1;
}
