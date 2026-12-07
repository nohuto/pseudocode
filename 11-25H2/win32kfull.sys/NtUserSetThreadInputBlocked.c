/*
 * XREFs of NtUserSetThreadInputBlocked
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetThreadInputBlocked(int a1, int a2)
{
  struct tagTHREADINFO *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v11 = 0LL;
  v10[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  if ( a1 == 4096 )
  {
    v4 = PtiCurrent();
    v5 = *((_QWORD *)v4 + 172);
    v6 = (unsigned __int16)v5 & 0x8000;
    if ( a2 )
    {
      if ( (v5 & 0x8000) == 0 )
      {
        v7 = v5 | 0x8000;
        goto LABEL_5;
      }
    }
    else if ( (v5 & 0x8000) != 0 )
    {
      v7 = v5 & 0xFFFFFFFFFFFF7FFFuLL;
LABEL_5:
      *((_QWORD *)v4 + 172) = v7;
      v8 = 1LL;
      goto LABEL_6;
    }
  }
  UserSetLastError(87);
  v8 = 0LL;
LABEL_6:
  if ( v10[0] )
  {
    v6 = v11;
    --*(_DWORD *)(v11 + 28);
  }
  UserSessionSwitchLeaveCrit(v6, v4);
  return v8;
}
