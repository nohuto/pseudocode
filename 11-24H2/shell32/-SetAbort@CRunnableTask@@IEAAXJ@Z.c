/*
 * XREFs of ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1802A9214
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800A6BD0 (-Run@CRunnableTask@@UEAAJXZ.c)
 *     ?Suspend@CRunnableTask@@UEAAJXZ @ 0x1801B07E0 (-Suspend@CRunnableTask@@UEAAJXZ.c)
 *     ?Kill@CRunnableTask@@UEAAJH@Z @ 0x1801BC6E0 (-Kill@CRunnableTask@@UEAAJH@Z.c)
 *     ?Resume@CRunnableTask@@UEAAJXZ @ 0x1802A8CA0 (-Resume@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::SetAbort(CRunnableTask *this, __int32 a2)
{
  void *v2; // rcx

  if ( *((_DWORD *)this + 16) != a2 )
  {
    _InterlockedExchange((volatile __int32 *)this + 16, a2);
    v2 = (void *)*((_QWORD *)this + 7);
    if ( v2 )
    {
      if ( a2 )
        SetEvent(v2);
      else
        ResetEvent(v2);
    }
  }
}
