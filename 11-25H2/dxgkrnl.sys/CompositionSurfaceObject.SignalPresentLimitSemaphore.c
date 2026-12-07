/*
 * XREFs of ?SignalPresentLimitSemaphore@CompositionSurfaceObject@@QEAAX_K@Z
 * Callers:
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callees:
 *     ?SignalPresentLimitSemaphore@CFlipExBuffer@@UEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CompositionSurfaceObject::SignalPresentLimitSemaphore(CompositionSurfaceObject *this, __int64 a2)
{
  CompositionSurfaceObject *i; // rax
  struct _KSEMAPHORE **v5; // rcx
  void (*v6)(void); // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v8; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  if ( *((_DWORD *)this + 40) )
  {
    for ( i = (CompositionSurfaceObject *)*((_QWORD *)this + 18);
          i != (CompositionSurfaceObject *)((char *)this + 144);
          i = *(CompositionSurfaceObject **)i )
    {
      v5 = (struct _KSEMAPHORE **)((char *)i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v6 = *(void (**)(void))&(*v5)[4].Header.Lock;
        if ( (char *)v6 == (char *)CFlipExBuffer::SignalPresentLimitSemaphore )
        {
          CFlipExBuffer::SignalPresentLimitSemaphore(v5);
        }
        else
        {
          v6();
        }
        break;
      }
    }
  }
  CurrentThreadId = PsGetCurrentThreadId();
  v8 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v8, 0);
  }
  KeLeaveCriticalRegion();
}
