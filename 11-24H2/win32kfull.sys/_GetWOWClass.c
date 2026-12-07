/*
 * XREFs of _GetWOWClass
 * Callers:
 *     NtUserGetWOWClass
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     GetClassPtr
 *     UserSetLastError
 */

_QWORD *__fastcall GetWOWClass(__int64 a1, char *a2)
{
  __int64 *ClassPtr; // rdi
  struct tagTHREADINFO *v4; // rsi
  unsigned __int16 Atom; // ax
  _QWORD *result; // rax
  __int64 v7; // rcx
  char v8[512]; // [rsp+40h] [rbp-228h] BYREF

  ClassPtr = 0LL;
  v4 = PtiCurrent(a1, (__int64)a2);
  if ( (int)RtlStringCchCopyW(v8, 256LL, a2) < 0 )
  {
    Atom = 0;
  }
  else
  {
    Atom = UserFindAtom((__int64)v8);
  }
  if ( Atom )
  {
    ClassPtr = GetClassPtr((__int64 *)Atom, *((_QWORD *)v4 + 58), a1);
  }
  if ( ClassPtr )
  {
    result = (_QWORD *)*ClassPtr;
    v7 = *((_QWORD *)v4 + 62);
    if ( v7 == *(_QWORD *)(*ClassPtr + 32) )
    {
      return result;
    }
    for ( result = (_QWORD *)result[8]; result; result = (_QWORD *)*result )
    {
      if ( v7 == result[4] )
      {
        return result;
      }
    }
  }
  UserSetLastError(1411);
  return 0LL;
}
