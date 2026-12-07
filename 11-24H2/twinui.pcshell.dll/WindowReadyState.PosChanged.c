/*
 * XREFs of ?PosChanged@WindowReadyState@@QEAAXHH@Z
 * Callers:
 *     ?PushBoundsToWindow@WindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 * Callees:
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     ?Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z
 */

void __fastcall WindowReadyState::PosChanged(WindowReadyState *this, unsigned int a2, unsigned int a3)
{
  int *v5; // rcx
  char v7; // bp
  char IsReadyForPresentation; // al

  v5 = (int *)((char *)this + 8);
  v7 = *v5 == 0;
  if ( a2 != *((_DWORD *)this + 4) || a3 != *((_DWORD *)this + 5) )
  {
    if ( *((_BYTE *)this + 12) )
    {
      WindowReadyState::WaitFlags::Set(v5, (__int64 *)this, 2);
    }
    BeginLayoutUpdate(*(_QWORD *)this);
    *((_QWORD *)this + 2) = __PAIR64__(a3, a2);
  }
  IsReadyForPresentation = WindowReadyState::IsReadyForPresentation(this);
  if ( v7 != IsReadyForPresentation )
  {
    std::_Func_class<void,bool>::operator()((__int64)this + 24, IsReadyForPresentation);
  }
}
