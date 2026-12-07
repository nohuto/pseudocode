/*
 * XREFs of CmpPrepareDiscardReplacePost
 * Callers:
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 * Callees:
 *     CmpCloneToUnbackedKcb
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpReferenceKeyControlBlock
 */

__int64 __fastcall CmpPrepareDiscardReplacePost(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v7; // edi
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  ULONG_PTR v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v11 = 0LL;
  CmpReferenceKeyControlBlock(BugCheckParameter2);
  v7 = CmpCloneToUnbackedKcb(BugCheckParameter2, &v11);
  if ( v7 < 0 )
  {
    CmpDereferenceKeyControlBlockWithLock(BugCheckParameter2, a2, 0);
  }
  else
  {
    v8 = *(_QWORD **)(a3 + 24);
    v9 = (_QWORD *)(v11 + 120);
    if ( *v8 != a3 + 16 )
    {
      __fastfail(3u);
    }
    *v9 = a3 + 16;
    v7 = 0;
    v9[1] = v8;
    *v8 = v9;
    *(_QWORD *)(a3 + 24) = v9;
  }
  *(_DWORD *)(a3 + 8) = v7;
  LOBYTE(v3) = v7 < 0;
  return v3;
}
