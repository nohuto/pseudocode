/*
 * XREFs of ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z @ 0x180578750
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskLock::PostItem(CTaskLock *this, struct IQueueItem2 *a2)
{
  unsigned int Error; // ebx
  _DWORD *v5; // rax

  Error = 0;
  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    if ( (**(__int64 (__fastcall ***)(CTaskLock *))this)(this) )
    {
      v5 = (_DWORD *)*((_QWORD *)this + 11);
      if ( v5 && *v5 || (*(unsigned __int8 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this) )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, a2) == -1 )
          Error = -2147024882;
        else
          (*(void (__fastcall **)(struct IQueueItem2 *))(*(_QWORD *)a2 + 8LL))(a2);
      }
      else
      {
        Error = ResultFromLastError();
      }
    }
    else
    {
      Error = -2147467259;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return Error;
}
