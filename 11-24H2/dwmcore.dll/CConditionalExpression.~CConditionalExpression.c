/*
 * XREFs of ??1CConditionalExpression@@UEAA@XZ
 * Callers:
 *     ??_ECConditionalExpression@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UConditionExpressionListEntry@CConditionalExpression@@@std@@@std@@YAXPEAUConditionExpressionListEntry@CConditionalExpression@@QEAU12@AEAV?$allocator@UConditionExpressionListEntry@CConditionalExpression@@@0@@Z
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CConditionalExpression::~CConditionalExpression(CConditionalExpression *this)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rdi
  CConditionalExpression::ConditionExpressionListEntry *v4; // rcx
  CConditionalExpression::ConditionExpressionListEntry *v5; // rdx
  CConditionalExpression::ConditionExpressionListEntry *v6; // rcx

  *(_QWORD *)this = &CConditionalExpression::`vftable';
  v2 = (_QWORD *)*((_QWORD *)this + 42);
  for ( i = (_QWORD *)*((_QWORD *)this + 41); i != v2; i += 2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*i + 208LL))(*i, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)i[1] + 208LL))(i[1], 0LL);
  }
  v4 = (CConditionalExpression::ConditionExpressionListEntry *)*((_QWORD *)this + 41);
  v5 = (CConditionalExpression::ConditionExpressionListEntry *)*((_QWORD *)this + 42);
  if ( v4 != v5 )
  {
    std::_Destroy_range<std::allocator<CConditionalExpression::ConditionExpressionListEntry>>(v4, v5);
    *((_QWORD *)this + 42) = *((_QWORD *)this + 41);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 44);
  v6 = (CConditionalExpression::ConditionExpressionListEntry *)*((_QWORD *)this + 41);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<CConditionalExpression::ConditionExpressionListEntry>>(
      v6,
      *((CConditionalExpression::ConditionExpressionListEntry **)this + 42));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 41),
      (*((_QWORD *)this + 43) - *((_QWORD *)this + 41)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
  }
  CBaseExpression::~CBaseExpression((void **)this);
}
