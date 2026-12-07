/*
 * XREFs of CreateInputContext
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     NtUserCreateInputContext
 * Callees:
 *     ??4?$SharedMixedObjectPointerFieldpImcNext@UtagIMC@@@tagIMC@@QEAAPEAU1@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall CreateInputContext(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v10; // r9
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v4 + 134, 0, 0) & 0x2000000) != 0
    || (**(_DWORD **)(W32GetUserSessionState(v3, v2) + 21056) & 4) == 0
    || a1 && !*((_QWORD *)v4 + 105) )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)v4 + 62);
  if ( !v6 )
  {
    return 0LL;
  }
  LOBYTE(v5) = 17;
  v7 = HMAllocObject((__int64)v4, v6, v5, 72LL);
  v8 = (_QWORD *)v7;
  if ( !v7 )
  {
    return 0LL;
  }
  if ( a1 )
  {
    tagIMC::SharedMixedObjectPointerFieldpImcNext<tagIMC>::operator=(
      (_QWORD *)(v7 + 56),
      *(_QWORD *)(*((_QWORD *)v4 + 105) + 56LL));
    tagIMC::SharedMixedObjectPointerFieldpImcNext<tagIMC>::operator=((_QWORD *)(*(_QWORD *)v10 + 56LL), (__int64)v8);
  }
  else
  {
    v11[0] = (char *)v4 + 840;
    v11[1] = v7;
    HMAssignmentLock((__int64)v11, 0LL);
    *(_QWORD *)(*((_QWORD *)v4 + 66) + 256LL) = v8[6];
    *(_QWORD *)(v8[5] + 16LL) = 0LL;
    v8[7] = 0LL;
  }
  *(_QWORD *)(v8[5] + 24LL) = a1;
  return v8;
}
