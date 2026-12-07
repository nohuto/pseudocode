/*
 * XREFs of xxxInternalEnumWindow
 * Callers:
 *     xxxHelpLoop
 *     xxxSetClassIcon
 *     xxxTurnOffCompositing
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _guard_dispatch_icall
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

struct tagBWL *__fastcall xxxInternalEnumWindow(
        struct tagWND *a1,
        __int64 (__fastcall *a2)(__int64, __int64),
        __int64 a3,
        char a4)
{
  struct tagBWL *result; // rax
  __int64 v7; // rdx
  struct tagBWL *v8; // rsi
  unsigned int v9; // edi
  __int64 *i; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  result = BuildHwndList(a1, a4, 0LL, 1);
  v8 = result;
  if ( result )
  {
    v9 = 1;
    for ( i = (__int64 *)((char *)result + 32); *i != 1; ++i )
    {
      LOBYTE(v7) = 1;
      v11 = HMValidateHandleNoSecure(*i, v7);
      v12 = v11;
      if ( v11 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v11);
        v9 = a2(v12, a3);
        if ( !v9 )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
          break;
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
      }
    }
    FreeHwndList(v8);
    return (struct tagBWL *)v9;
  }
  return result;
}
