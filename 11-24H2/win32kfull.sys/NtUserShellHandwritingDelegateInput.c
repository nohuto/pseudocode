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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  struct tagTHREADINFO *v10; // rax
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  EnterCrit(0LL, 0LL);
  v6 = 0LL;
  if ( !a1 )
  {
    goto LABEL_16;
  }
  v9 = PtiFromThreadId(a1);
  if ( !v9 )
  {
    goto LABEL_16;
  }
  v10 = PtiCurrent(v8, v7);
  if ( !v10 || v10 == (struct tagTHREADINFO *)v9 )
  {
    goto LABEL_16;
  }
  if ( *((_QWORD *)v10 + 192) == v9 && *(_QWORD *)(v9 + 1520) == a2 && *(_QWORD *)(v9 + 1512) == a3 )
  {
    v11 = 1242;
LABEL_17:
    UserSetLastError(v11);
    goto LABEL_18;
  }
  if ( *((_QWORD *)v10 + 58) != *(_QWORD *)(v9 + 464)
    || tagQ::AreMultipleThreadsAttached(*(tagQ **)(v9 + 472))
    || *(_QWORD *)(v14 + 496) != *(_QWORD *)(v9 + 496) )
  {
LABEL_16:
    v11 = 87;
    goto LABEL_17;
  }
  if ( *(_QWORD *)(v14 + 1520) || (*(_DWORD *)(v9 + 1376) & 0x2000LL) != 0 )
  {
    v11 = 5;
    goto LABEL_17;
  }
  *(_QWORD *)(v14 + 1536) = v9;
  *(_DWORD *)(v14 + 1528) = 4096;
  *(_QWORD *)(v9 + 1376) |= 0x2000000000uLL;
  _InterlockedOr((volatile signed __int32 *)(v9 + 536), 0x40u);
  *(_QWORD *)(v9 + 1520) = a2;
  v6 = 1LL;
  *(_QWORD *)(v9 + 1512) = a3;
LABEL_18:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v6;
}
