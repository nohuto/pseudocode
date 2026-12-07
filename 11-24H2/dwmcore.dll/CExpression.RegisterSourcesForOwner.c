/*
 * XREFs of ?RegisterSourcesForOwner@CExpression@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterSourceForAnimation@CExpression@@AEAAJPEAVCBaseExpression@@PEBUExpressionReferenceInfo@@@Z
 */

__int64 __fastcall CExpression::RegisterSourcesForOwner(CExpression *this)
{
  struct CBaseExpression *v1; // rbp
  unsigned int i; // edi
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  v1 = (struct CBaseExpression *)*((_QWORD *)this + 40);
  if ( !v1 )
  {
    v1 = this;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 94) )
    {
      return 0;
    }
    v4 = CExpression::RegisterSourceForAnimation(
           this,
           v1,
           (const struct ExpressionReferenceInfo *)(*((_QWORD *)this + 44) + 28LL * i));
    v5 = v4;
    if ( v4 < 0 )
    {
      break;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x15Eu, 0LL);
  return v5;
}
