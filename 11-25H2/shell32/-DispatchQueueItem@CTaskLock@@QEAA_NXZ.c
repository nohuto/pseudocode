/*
 * XREFs of ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x180581880
 * Callers:
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180583430 (-_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CTaskLock::DispatchQueueItem(CTaskLock *this)
{
  char v2; // bp
  struct _DPA *v3; // rcx
  PVOID v4; // rdi
  int *v5; // rax
  void (__fastcall *v6)(PVOID, __int64); // rbx
  __int64 v7; // rax

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 && *(int *)v3 > 0 )
    v4 = DPA_DeletePtr(v3, 0);
  else
    v4 = 0LL;
  v5 = (int *)*((_QWORD *)this + 11);
  if ( v5 && *v5 > 0 )
    v2 = (*(__int64 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v4 )
  {
    if ( !(*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)v4 + 48LL))(v4) )
    {
      v6 = *(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)v4 + 32LL);
      v7 = (**(__int64 (__fastcall ***)(CTaskLock *))this)(this);
      v6(v4, v7);
    }
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
