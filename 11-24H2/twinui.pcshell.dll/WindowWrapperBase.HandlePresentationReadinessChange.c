/*
 * XREFs of ?HandlePresentationReadinessChange@WindowWrapperBase@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ
 *     ?Clear@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WindowWrapperBase::HandlePresentationReadinessChange(WindowWrapperBase *this, __int64 a2)
{
  int *v4; // rbx
  int v5; // r8d
  WindowReadyState *v6; // rcx
  char IsReadyForPresentation; // al
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 33) + 200LL))(*((_QWORD *)this + 33), &v8);
  v4 = (int *)((char *)this + 344);
  if ( WindowReadyState::IsReadyForPresentation((WindowReadyState *)v4) )
  {
    goto LABEL_11;
  }
  if ( a2 == 36 )
  {
    v5 = 4;
    goto LABEL_6;
  }
  if ( a2 == 38 )
  {
    v5 = 2;
LABEL_6:
    WindowReadyState::WaitFlags::Clear(v4 + 2, (__int64 *)v4, v5);
  }
  if ( WindowReadyState::IsReadyForPresentation((WindowReadyState *)v4) )
  {
    WindowReadyState::_WaitForUnfreezeIfNecessary(v6);
  }
  IsReadyForPresentation = WindowReadyState::IsReadyForPresentation((WindowReadyState *)v4);
  if ( IsReadyForPresentation )
  {
    std::_Func_class<void,bool>::operator()((__int64)(v4 + 6), IsReadyForPresentation);
  }
LABEL_11:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
}
