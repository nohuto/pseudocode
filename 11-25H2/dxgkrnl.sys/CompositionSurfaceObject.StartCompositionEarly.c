/*
 * XREFs of ?StartCompositionEarly@CompositionSurfaceObject@@QEAA_N_K@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     ?StartCompositionEarly@CFlipExBuffer@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

char __fastcall CompositionSurfaceObject::StartCompositionEarly(CompositionSurfaceObject *this, __int64 a2)
{
  unsigned __int64 *v4; // rbx
  _QWORD **v5; // rdi
  _QWORD *i; // rax
  CFlipExBuffer *v7; // rcx
  __int64 (*v8)(void); // rax
  char started; // al
  char v10; // di

  KeEnterCriticalRegion();
  v4 = (unsigned __int64 *)((char *)this + 48);
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 6, 0);
  if ( *((_DWORD *)this + 40) )
  {
    v5 = (_QWORD **)((char *)this + 144);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      v7 = (CFlipExBuffer *)(i - 3);
      if ( *(i - 1) == a2 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 40LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::StartCompositionEarly )
        {
          started = CFlipExBuffer::StartCompositionEarly(v7);
        }
        else
        {
          started = v8();
        }
        v10 = started;
        goto LABEL_8;
      }
    }
  }
  v10 = 0;
LABEL_8:
  if ( PsGetCurrentThreadId() == (HANDLE)v4[1] )
  {
    v4[1] = 0LL;
    ExReleasePushLockExclusiveEx(v4, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v4, 0);
  }
  KeLeaveCriticalRegion();
  return v10;
}
