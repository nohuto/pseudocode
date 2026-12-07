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

__int64 __fastcall UnregisterClass(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // esi
  struct tagTHREADINFO *v6; // rdi
  __int64 UserSessionState; // rax
  __int64 v8; // r10
  __int16 Atom; // ax
  __int16 v10; // bx
  __int64 v11; // r13
  __int64 *ClassPtr; // r8
  int v13; // ecx
  _BYTE v15[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h]

  v5 = 0;
  v6 = PtiCurrent(a1, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15);
  if ( (a1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42916), 256LL, (char *)a1) < 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    Atom = UserFindAtom(v8);
  }
  else
  {
    Atom = a1;
  }
  v10 = Atom;
LABEL_7:
  if ( v15[0] )
  {
    --*(_DWORD *)(v16 + 28);
  }
  v11 = *((_QWORD *)v6 + 58);
  ClassPtr = InnerGetClassPtr(v10, (__int64 *)(v11 + 360), a2);
  if ( !ClassPtr )
  {
    ClassPtr = InnerGetClassPtr(v10, (__int64 *)(v11 + 368), 0LL);
    if ( !ClassPtr )
    {
      v13 = 1411;
LABEL_12:
      UserSetLastError(v13);
      return 0LL;
    }
    v5 = 1;
  }
  if ( *(_DWORD *)(*ClassPtr + 72) )
  {
    v13 = 1412;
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
