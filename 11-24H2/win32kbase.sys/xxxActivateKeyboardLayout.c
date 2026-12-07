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
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rbx
  struct tagTHREADINFO *v13; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = PtiCurrent();
  result = (struct tagKL *)HKLtoPKL((__int64)v8, a2);
  v11 = (__int64)result;
  if ( result )
  {
    if ( (a3 & 8) != 0 )
    {
      ReorderKeyboardLayouts(a1, result, v10);
    }
    BugCheckParameter3[0] = *((_QWORD *)v8 + 57);
    *((_QWORD *)v8 + 57) = BugCheckParameter3;
    BugCheckParameter3[1] = v11;
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    v12 = xxxInternalActivateKeyboardLayout((__int64)a1, v11, a3, a4);
    v13 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v13, BugCheckParameter3);
    return (struct tagKL *)v12;
  }
  return result;
}
