/*
 * XREFs of _UnregisterClass
 * Callers:
 *     NtUserUnregisterClass
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _InnerGetClassPtr
 *     DestroyClass
 *     UserSetLastError
 */

__int64 __fastcall UnregisterClass(char *a1, __int64 a2, _QWORD *a3)
{
  int v5; // esi
  struct tagTHREADINFO *v6; // rdi
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  __int64 v9; // r10
  __int16 Atom; // ax
  __int16 v11; // bx
  __int64 v12; // r13
  __int64 *ClassPtr; // r8
  int v14; // ecx
  _BYTE v16[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]

  v5 = 0;
  v6 = PtiCurrent();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16);
  if ( ((unsigned __int64)a1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    UserSessionState = W32GetUserSessionState(a1, v7);
    if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, a1) < 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    Atom = UserFindAtom(v9);
  }
  else
  {
    Atom = (__int16)a1;
  }
  v11 = Atom;
LABEL_7:
  if ( v16[0] )
  {
    --*(_DWORD *)(v17 + 28);
  }
  v12 = *((_QWORD *)v6 + 58);
  ClassPtr = InnerGetClassPtr(v11, (__int64 *)(v12 + 360), a2);
  if ( !ClassPtr )
  {
    ClassPtr = InnerGetClassPtr(v11, (__int64 *)(v12 + 368), 0LL);
    if ( !ClassPtr )
    {
      v14 = 1411;
LABEL_12:
      UserSetLastError(v14);
      return 0LL;
    }
    v5 = 1;
  }
  if ( *(_DWORD *)(*ClassPtr + 72) )
  {
    v14 = 1412;
    goto LABEL_12;
  }
  *a3 = *(_QWORD *)(*(_QWORD *)(*ClassPtr + 8) + 16LL);
  a3[1] = *(_QWORD *)(*(_QWORD *)(*ClassPtr + 8) + 24LL);
  a3[2] = 0LL;
  if ( v5 )
  {
    *(_DWORD *)(*((_QWORD *)v6 + 58) + 12LL) &= ~0x2000u;
  }
  DestroyClass(*((struct tagPROCESSINFO **)v6 + 58), (struct _CALLPROCDATA ***)ClassPtr);
  return 1LL;
}
