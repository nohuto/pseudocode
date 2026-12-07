/*
 * XREFs of ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 * Callers:
 *     ?InsertDependenciesInOrder@CConditionalExpression@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertDependenciesInOrder@CExpression@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertDependenciesInOrder@CKeyframeAnimation@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertExpressionsInOrderForTarget@CBaseExpression@@SAXAEBUExpressionWalkContext@@PEAVCResource@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     ?AddSortedAnimation@CExpressionManager@@QEAAJPEAVCBaseExpression@@@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBaseExpression::InsertInOrder(CBaseExpression *this, const struct ExpressionWalkContext *a2)
{
  char v4; // cl
  unsigned int v5; // eax
  CBaseExpression **v6; // rbp
  CBaseExpression **i; // rdi
  __int64 TargetResource; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  const char *v11; // r9

  if ( (int)++*((_DWORD *)this + 39) <= 1 )
  {
    if ( *((_QWORD *)this + 20) == *(_QWORD *)a2 )
    {
      if ( !*((_BYTE *)a2 + 8) || (*((_BYTE *)this + 216) & 4) != 0 )
      {
        goto LABEL_20;
      }
    }
    else
    {
      *((_QWORD *)this + 20) = *(_QWORD *)a2;
    }
    v4 = *((_BYTE *)this + 216) ^ (*((_BYTE *)this + 216) ^ (4 * *((_BYTE *)a2 + 8))) & 4;
    v5 = CBaseExpression::s_recursionLevel;
    *((_BYTE *)this + 216) = v4;
    if ( v5 <= 0x10 )
    {
      CBaseExpression::s_recursionLevel = v5 + 1;
      if ( (v4 & 0x10) == 0 )
      {
        v6 = (CBaseExpression **)*((_QWORD *)this + 30);
        for ( i = (CBaseExpression **)*((_QWORD *)this + 29); i != v6; ++i )
        {
          if ( (*((_BYTE *)*i + 216) & 0x20) != 0 )
          {
            CBaseExpression::InsertInOrder(*i, a2);
          }
        }
      }
      if ( *((_DWORD *)this + 53) == 67 )
      {
        TargetResource = CWeakReference<CGdiSpriteBitmap>::GetTargetResource(*((_QWORD *)this + 23));
        if ( TargetResource )
        {
          v9 = *((unsigned int *)this + 45);
          LODWORD(v9) = v9 & 0x7FFFFFFF;
          (*(void (__fastcall **)(__int64, const struct ExpressionWalkContext *, __int64))(*(_QWORD *)TargetResource
                                                                                         + 224LL))(
            TargetResource,
            a2,
            v9);
        }
      }
      (*(void (__fastcall **)(CBaseExpression *, const struct ExpressionWalkContext *))(*(_QWORD *)this + 208LL))(
        this,
        a2);
      if ( (*((_BYTE *)this + 216) & 2) != 0 )
      {
        CExpressionManager::AddSortedAnimation(*(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL), this, v10, v11);
      }
      --CBaseExpression::s_recursionLevel;
    }
  }
LABEL_20:
  --*((_DWORD *)this + 39);
}
