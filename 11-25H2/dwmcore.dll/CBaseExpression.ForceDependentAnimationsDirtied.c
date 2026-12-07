/*
 * XREFs of ?ForceDependentAnimationsDirtied@CBaseExpression@@IEAAXXZ
 * Callers:
 *     ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 *     ?ForceDependentAnimationsDirtied@CBaseExpression@@IEAAXXZ
 * Callees:
 *     ?ForceDependentAnimationsDirtied@CBaseExpression@@IEAAXXZ
 *     ?GetSourceAnimationsForProperty@CResource@@QEAAPEAV?$DynArray@PEAVCBaseExpression@@$0A@@@I@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 */

void __fastcall CBaseExpression::ForceDependentAnimationsDirtied(CBaseExpression *this)
{
  unsigned int v1; // ebx
  struct CResource *v3; // rax
  char *SourceAnimationsForProperty; // rax
  char *v5; // rdi

  v1 = 0;
  if ( *((_QWORD *)this + 22) )
  {
    *((_QWORD *)this + 22) = 0LL;
    v3 = CBaseExpression::ResolveTargetNoRef(this);
    if ( v3 )
    {
      SourceAnimationsForProperty = CResource::GetSourceAnimationsForProperty((__int64)v3, *((_DWORD *)this + 47));
      v5 = SourceAnimationsForProperty;
      if ( SourceAnimationsForProperty )
      {
        if ( *((_DWORD *)SourceAnimationsForProperty + 6) )
        {
          do
          {
            CBaseExpression::ForceDependentAnimationsDirtied(*(CBaseExpression **)(*(_QWORD *)v5 + 8LL * v1++));
          }
          while ( v1 < *((_DWORD *)v5 + 6) );
        }
      }
    }
  }
}
