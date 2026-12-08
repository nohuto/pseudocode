/*
 * XREFs of ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 * Callers:
 *     EditionResetIMELayout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagIMEINFOEX@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ClientImmLoadLayout
 */

struct tagIMEINFOEX *__fastcall xxxImmLoadLayout(__int64 a1, __int64 a2)
{
  _OWORD *v3; // rbx
  _OWORD *v4; // rdi
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056) & 4) == 0 && (WORD1(a1) & 0xF000) != 0xE000 )
  {
    return 0LL;
  }
  v3 = 0LL;
  v4 = (_OWORD *)Win32AllocPoolZInit(352LL, 1835627349LL);
  if ( !v4 )
  {
    return 0LL;
  }
  PtiCurrent();
  v6 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v6 + 48);
  *((_QWORD *)v6 + 48) = BugCheckParameter2;
  BugCheckParameter2[2] = (ULONG_PTR)Win32FreePool;
  BugCheckParameter2[1] = (ULONG_PTR)v4;
  if ( (unsigned int)ClientImmLoadLayout(a1, v4) )
  {
    Win32RawLockedItemBase<tagIMEINFOEX,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
    v3 = v4;
  }
  LOBYTE(v7) = 1;
  Win32RawLockedItemBase<tagIMEINFOEX,0,1,1,1>::UnlockWorker(BugCheckParameter2, v7, 1);
  return (struct tagIMEINFOEX *)v3;
}
