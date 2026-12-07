/*
 * XREFs of ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 * Callers:
 *     ?InsertDependenciesInOrder@CConditionalExpression@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertDependenciesInOrder@CKeyframeAnimation@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertExpressionsInOrderForTarget@CExpressionManager@@QEAAXAEBUExpressionWalkContext@@PEAV?$CWeakReference@VCResource@@@@I@Z
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?InsertDependenciesForProperty@CInteractionTracker@@QEAAXAEBUExpressionWalkContext@@W4Enum@InteractionTrackerProperty@@@Z
 *     ?InsertDependenciesInOrder@CExpression@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertDependenciesInOrder@CKeyframeAnimation@@UEAAXAEBUExpressionWalkContext@@@Z
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBaseExpression::InsertInOrder(CBaseExpression *this, const struct ExpressionWalkContext *a2)
{
  char v2; // si
  char v5; // cl
  unsigned int v6; // ecx
  bool v7; // zf
  void (__fastcall *v8)(CKeyframeAnimation *, const struct ExpressionWalkContext *); // rax
  const char *v9; // r9
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // r8
  const char *v15; // r9
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 i; // rbp
  __int64 TargetResource; // rax
  __int64 v20; // r8
  unsigned int v21; // eax
  unsigned int v22; // edx
  CBaseExpression *v23; // rcx
  signed __int32 v24; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CBaseExpression *v26; // [rsp+60h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 41);
  v2 = 0;
  if ( *((int *)this + 41) <= 1 )
  {
    v5 = 0;
    if ( *((_BYTE *)a2 + 8) && *((_QWORD *)this + 26) != *(_QWORD *)a2 )
    {
      *((_QWORD *)this + 26) = *(_QWORD *)a2;
      v5 = 1;
    }
    if ( *((_QWORD *)this + 21) != *(_QWORD *)a2 || v5 )
    {
      v6 = CBaseExpression::s_recursionLevel;
      if ( CBaseExpression::s_recursionLevel > 0x10 )
      {
        goto LABEL_11;
      }
      v2 = 1;
      v7 = (*((_BYTE *)this + 224) & 8) == 0;
      ++CBaseExpression::s_recursionLevel;
      if ( v7 )
      {
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 66); i = (unsigned int)(i + 1) )
        {
          v23 = *(CBaseExpression **)(*((_QWORD *)this + 30) + 8 * i);
          if ( (*((_BYTE *)v23 + 224) & 0x10) != 0 )
          {
            CBaseExpression::InsertInOrder(v23, a2);
          }
        }
      }
      if ( *((_DWORD *)this + 55) == 88 )
      {
        TargetResource = CWeakReference<CGdiSpriteBitmap>::GetTargetResource(*((_QWORD *)this + 24));
        if ( TargetResource )
        {
          CInteractionTracker::InsertDependenciesForProperty(TargetResource, a2, *((_DWORD *)this + 47));
        }
      }
      v8 = *(void (__fastcall **)(CKeyframeAnimation *, const struct ExpressionWalkContext *))(*(_QWORD *)this + 200LL);
      if ( v8 == CKeyframeAnimation::InsertDependenciesInOrder )
      {
        CKeyframeAnimation::InsertDependenciesInOrder(this, a2);
      }
      else if ( v8 == CExpression::InsertDependenciesInOrder )
      {
        CExpression::InsertDependenciesInOrder(this, a2);
      }
      else
      {
        v8(this, a2);
      }
      v10 = *((_BYTE *)this + 224);
      if ( (v10 & 2) != 0 )
      {
        v11 = *((_QWORD *)this + 3);
        v26 = this;
        v12 = *(_QWORD *)(v11 + 864);
        if ( (v10 & 0x10) == 0 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            279LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionmanager.cpp",
            v9);
        }
        v13 = *((_QWORD *)this + 7);
        if ( v13 && *(_BYTE *)(v13 + 18) )
        {
          v14 = *(__int64 **)(v12 + 392);
          v15 = (const char *)*((unsigned int *)this + 46);
          v16 = v14;
          v17 = (__int64 *)v14[1];
          while ( !*((_BYTE *)v17 + 25) )
          {
            if ( *((_DWORD *)v17 + 7) >= (unsigned int)v15 )
            {
              v16 = v17;
              v17 = (__int64 *)*v17;
            }
            else
            {
              v17 = (__int64 *)v17[2];
            }
          }
          if ( v16 == v14 || *((_BYTE *)v16 + 25) || (unsigned int)v15 < *((_DWORD *)v16 + 7) )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              282LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionmanager.cpp",
              v15);
          }
        }
        v20 = v12 + 32 * ((unsigned int)(1 - *(_DWORD *)(v12 + 156)) + 5LL);
        v21 = *(_DWORD *)(v20 + 24);
        v22 = v21 + 1;
        if ( v21 + 1 < v21 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
        }
        else if ( v22 > *(_DWORD *)(v20 + 20) )
        {
          v24 = DynArrayImpl<1>::AddMultipleAndSet(v20, 8u, v20, &v26);
          if ( v24 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xC0u, 0LL);
          }
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)v20 + 8LL * v21) = this;
          *(_DWORD *)(v20 + 24) = v22;
        }
        v6 = CBaseExpression::s_recursionLevel;
        *((_QWORD *)this + 21) = *(_QWORD *)a2;
        goto LABEL_12;
      }
    }
  }
  v6 = CBaseExpression::s_recursionLevel;
LABEL_11:
  *((_QWORD *)this + 21) = *(_QWORD *)a2;
  if ( v2 )
  {
LABEL_12:
    CBaseExpression::s_recursionLevel = v6 - 1;
  }
  --*((_DWORD *)this + 41);
}
