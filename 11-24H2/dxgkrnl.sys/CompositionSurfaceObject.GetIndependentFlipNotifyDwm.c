/*
 * XREFs of ?GetIndependentFlipNotifyDwm@CompositionSurfaceObject@@QEAAJ_KPEA_N@Z
 * Callers:
 *     ?Initialize@CFlipContentToken@@QEAAJIPEBUtagRECT@@@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     ?GetIndependentFlipNotifyDwm@CFlipExBuffer@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionSurfaceObject::GetIndependentFlipNotifyDwm(
        CompositionSurfaceObject *this,
        __int64 a2,
        bool *a3)
{
  CompositionSurfaceObject *i; // rax
  CFlipExBuffer *v7; // rcx
  __int64 (*v8)(void); // rax
  char IndependentFlipNotifyDwm; // al
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v11; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  if ( *((_DWORD *)this + 40) )
  {
    for ( i = (CompositionSurfaceObject *)*((_QWORD *)this + 18);
          i != (CompositionSurfaceObject *)((char *)this + 144);
          i = *(CompositionSurfaceObject **)i )
    {
      v7 = (CompositionSurfaceObject *)((char *)i - 24);
      if ( *((_QWORD *)i - 1) == a2 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 208LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::GetIndependentFlipNotifyDwm )
        {
          IndependentFlipNotifyDwm = CFlipExBuffer::GetIndependentFlipNotifyDwm(v7);
        }
        else
        {
          IndependentFlipNotifyDwm = v8();
        }
        goto LABEL_7;
      }
    }
  }
  IndependentFlipNotifyDwm = 0;
LABEL_7:
  *a3 = IndependentFlipNotifyDwm;
  CurrentThreadId = PsGetCurrentThreadId();
  v11 = (unsigned __int64 *)((char *)this + 48);
  if ( CurrentThreadId == *((HANDLE *)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v11, 0);
  }
  KeLeaveCriticalRegion();
  return 0LL;
}
