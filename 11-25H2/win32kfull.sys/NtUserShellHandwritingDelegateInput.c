/*
 * XREFs of NtUserShellHandwritingDelegateInput
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserShellHandwritingDelegateInput(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  struct tagTHREADINFO *v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  EnterCrit(0LL, 0LL);
  v6 = 0LL;
  if ( !a1 )
  {
    goto LABEL_16;
  }
  v7 = PtiFromThreadId(a1);
  if ( !v7 )
  {
    goto LABEL_16;
  }
  v8 = PtiCurrent();
  if ( !v8 || v8 == (struct tagTHREADINFO *)v7 )
  {
    goto LABEL_16;
  }
  if ( *((_QWORD *)v8 + 192) == v7 && *(_QWORD *)(v7 + 1520) == a2 && *(_QWORD *)(v7 + 1512) == a3 )
  {
    v9 = 1242;
LABEL_17:
    UserSetLastError(v9);
    goto LABEL_18;
  }
  if ( *((_QWORD *)v8 + 58) != *(_QWORD *)(v7 + 464)
    || tagQ::AreMultipleThreadsAttached(*(tagQ **)(v7 + 472))
    || *(_QWORD *)(v12 + 496) != *(_QWORD *)(v7 + 496) )
  {
LABEL_16:
    v9 = 87;
    goto LABEL_17;
  }
  if ( *(_QWORD *)(v12 + 1520) || (*(_DWORD *)(v7 + 1376) & 0x2000LL) != 0 )
  {
    v9 = 5;
    goto LABEL_17;
  }
  *(_QWORD *)(v12 + 1536) = v7;
  *(_DWORD *)(v12 + 1528) = 4096;
  *(_QWORD *)(v7 + 1376) |= 0x2000000000uLL;
  _InterlockedOr((volatile signed __int32 *)(v7 + 536), 0x40u);
  *(_QWORD *)(v7 + 1520) = a2;
  v6 = 1LL;
  *(_QWORD *)(v7 + 1512) = a3;
LABEL_18:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v6;
}
