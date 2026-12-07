/*
 * XREFs of CWindowList::ForEachSoftwareCursorListener__lambda_6c08e6fc22a27dc52b5b917f7764058b___
 * Callers:
 *     ?IsCursorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWindowList::ForEachSoftwareCursorListener__lambda_6c08e6fc22a27dc52b5b917f7764058b___(
        __int64 a1,
        __int64 **a2)
{
  __int64 i; // rbx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  __int64 v6; // rdx
  void (__fastcall **v7)(_QWORD, __int64); // rax
  bool v8; // zf
  __int64 v9; // rdx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 688); i = (unsigned int)(i + 1) )
  {
    v5 = *(void (__fastcall ****)(_QWORD, __int64))(*(_QWORD *)(a1 + 664) + 8 * i);
    v6 = **a2;
    v7 = *v5;
    v8 = (*(_BYTE *)(v6 + 740) & 2) == 0;
    v9 = *(_QWORD *)(v6 + 440);
    if ( v8 )
    {
      v7[1](v5, v9);
    }
    else
    {
      (*v7)(v5, v9);
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v10);
}
