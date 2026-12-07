/*
 * XREFs of NtUserSetThreadLayoutHandles
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserSetThreadLayoutHandles(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v8 = PtiCurrent(v5, v4);
  v9 = 0LL;
  v10 = *((_QWORD *)v8 + 60);
  if ( !v10 || *(_QWORD *)(v10 + 40) == a2 )
  {
    v6 = HKLtoPKL((__int64)v8, a1);
    if ( v6 )
    {
      LOBYTE(v9) = (WORD1(a2) & 0xF000) == 0xE000;
      if ( (_DWORD)v9 != ((WORD1(a1) & 0xF000) == 0xE000) )
      {
        *((_QWORD *)v8 + 106) = a2;
      }
      v12[1] = v6;
      v12[0] = (char *)v8 + 480;
      HMAssignmentLock((__int64)v12, 0LL);
      v9 = 1LL;
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
