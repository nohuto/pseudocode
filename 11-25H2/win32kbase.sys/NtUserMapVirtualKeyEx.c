/*
 * XREFs of NtUserMapVirtualKeyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     EnterSharedCrit
 *     HKLtoPKL
 *     InternalMapVirtualKeyEx
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserMapVirtualKeyEx(unsigned int a1, int a2, __int64 a3, int a4)
{
  unsigned int v8; // edi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax

  EnterSharedCrit(0LL, 1LL, a3);
  v8 = 0;
  v9 = PtiCurrent();
  if ( a4 )
  {
    v13 = HKLtoPKL((__int64)v9, a3);
  }
  else
  {
    v13 = *((_QWORD *)v9 + 60);
  }
  if ( v13 )
  {
    v8 = InternalMapVirtualKeyEx(a1, a2, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL));
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v8;
}
