/*
 * XREFs of ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTaskLock@@QEAAJXZ
 *     ?SetPostHwnd@CTaskLock@@QEAAXPEAUHWND__@@@Z
 *     DPA_Create
 *     memset_0
 */

__int64 __fastcall CMNLock_Create(HWND *a1, struct CMNLock **a2)
{
  unsigned int v2; // edi
  char *v5; // rax
  char *v6; // rbx
  HDPA v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (char *)operator new(0x78uLL);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x78uLL);
    *(_QWORD *)v6 = &CTaskLock::`vftable';
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_DWORD *)v6 + 26) = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v6 + 8));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v6 + 48));
    *(_QWORD *)v6 = &CMNLock::`vftable';
    v7 = DPA_Create(128);
    *((_QWORD *)v6 + 11) = v7;
    if ( v7 )
    {
      *((_QWORD *)v6 + 14) = a1;
      CTaskLock::SetPostHwnd((CTaskLock *)v6, a1[30]);
      *a2 = (struct CMNLock *)v6;
      _InterlockedIncrement((volatile signed __int32 *)v6 + 26);
    }
    else
    {
      v2 = -2147024882;
    }
    CTaskLock::Release((CTaskLock *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
