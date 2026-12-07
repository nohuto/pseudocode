/*
 * XREFs of ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 * Callees:
 *     ?Release@CWorkItemQueue@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWorkItemQueue::Queue(CWorkItemQueue *this, struct _tagWORKITEMCALLBACKPARAM *a2)
{
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-18h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_QWORD *)a2 + 6) = 0LL;
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 48) = a2;
    *((_QWORD *)this + 2) = a2;
  }
  else if ( (*((_BYTE *)a2 + 32) & 2) != 0 && TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72)) )
  {
    (*((void (__fastcall **)(struct _tagWORKITEMCALLBACKPARAM *))this + 3))(a2);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  }
  else
  {
    *((_QWORD *)this + 2) = a2;
    *((_QWORD *)this + 1) = a2;
    _InterlockedIncrement((volatile signed __int32 *)this);
    LODWORD(v5) = 16;
    if ( !(unsigned int)SHQueueUserWorkItem(
                          (__int64)CWorkItemQueue::s_QueuedWorkItemCallback,
                          (__int64)this,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          v5) )
    {
      CWorkItemQueue::Release(this);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
