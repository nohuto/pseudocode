/*
 * XREFs of ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x1801DF378
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x180223204 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x1805888B0 (-Release@CWorkItemQueue@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CWorkItemQueue::Queue(CWorkItemQueue *this, struct _tagWORKITEMCALLBACKPARAM *a2)
{
  __int64 v4; // rax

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
    if ( !(unsigned int)SHQueueUserWorkItem(CWorkItemQueue::s_QueuedWorkItemCallback, this, 0LL, 0LL, 0LL, 0LL, 16) )
      CWorkItemQueue::Release(this);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
