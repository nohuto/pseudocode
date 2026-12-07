/*
 * XREFs of ?GetIndependentFlipState@CompositionSurfaceObject@@QEBA?AW4IndependentFlipState@@_K@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     ?GetIndependentFlipState@CFlipExBuffer@@UEBA?AW4IndependentFlipState@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionSurfaceObject::GetIndependentFlipState(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rbx
  _QWORD **v5; // rdi
  _QWORD *i; // rax
  __int64 v7; // rcx
  __int64 (*v8)(void); // rax
  unsigned int IndependentFlipState; // eax
  unsigned int v10; // edi

  KeEnterCriticalRegion();
  v4 = (unsigned __int64 *)(a1 + 48);
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 48), 0);
  if ( *(_DWORD *)(a1 + 160) )
  {
    v5 = (_QWORD **)(a1 + 144);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      v7 = (__int64)(i - 3);
      if ( *(i - 1) == a2 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 200LL);
        if ( (char *)v8 == (char *)CFlipExBuffer::GetIndependentFlipState )
        {
          IndependentFlipState = CFlipExBuffer::GetIndependentFlipState(v7);
        }
        else
        {
          IndependentFlipState = v8();
        }
        v10 = IndependentFlipState;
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
