/*
 * XREFs of ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 * Callers:
 *     EditionResetIMELayout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagIMEINFOEX@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ClientImmLoadLayout
 */

struct tagIMEINFOEX *__fastcall xxxImmLoadLayout(__int64 a1)
{
  ULONG_PTR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  ULONG_PTR v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (**(_DWORD **)(W32GetUserSessionState(a1) + 21056) & 4) == 0 && (WORD1(a1) & 0xF000) != 0xE000 )
  {
    return 0LL;
  }
  v2 = 0LL;
  v5 = Win32AllocPoolZInit(352LL, 1835627349LL);
  if ( !v5 )
  {
    return 0LL;
  }
  PtiCurrent(v4, v3);
  v9 = PtiCurrent(v8, v7);
  BugCheckParameter2[0] = *((_QWORD *)v9 + 48);
  *((_QWORD *)v9 + 48) = BugCheckParameter2;
  BugCheckParameter2[2] = (ULONG_PTR)Win32FreePool;
  BugCheckParameter2[1] = v5;
  if ( (unsigned int)ClientImmLoadLayout(a1, v5) )
  {
    Win32RawLockedItemBase<tagIMEINFOEX,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
    v2 = v5;
  }
  LOBYTE(v10) = 1;
  Win32RawLockedItemBase<tagIMEINFOEX,0,1,1,1>::UnlockWorker(BugCheckParameter2, v10, 1);
  return (struct tagIMEINFOEX *)v2;
}
