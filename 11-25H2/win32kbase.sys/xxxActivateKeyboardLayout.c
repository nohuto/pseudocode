/*
 * XREFs of xxxActivateKeyboardLayout
 * Callers:
 *     NtUserActivateKeyboardLayout
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 *     HKLtoPKL
 *     xxxInternalActivateKeyboardLayout
 */

struct tagKL *__fastcall xxxActivateKeyboardLayout(
        struct tagWINDOWSTATION *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  struct tagTHREADINFO *v8; // rbp
  struct tagKL *result; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  struct tagTHREADINFO *v12; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = PtiCurrent();
  result = (struct tagKL *)HKLtoPKL((__int64)v8, a2);
  v10 = (__int64)result;
  if ( result )
  {
    if ( (a3 & 8) != 0 )
    {
      ReorderKeyboardLayouts(a1, result);
    }
    BugCheckParameter3[0] = *((_QWORD *)v8 + 57);
    *((_QWORD *)v8 + 57) = BugCheckParameter3;
    BugCheckParameter3[1] = v10;
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v11 = xxxInternalActivateKeyboardLayout((__int64)a1, v10, a3, a4);
    v12 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v12, BugCheckParameter3);
    return (struct tagKL *)v11;
  }
  return result;
}
