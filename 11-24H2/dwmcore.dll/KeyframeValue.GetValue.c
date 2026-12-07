/*
 * XREFs of ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?EnsureInertiaStateChangeInfo@CScrollKeyframeAnimation@@AEAAJXZ
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?SetCustomAnimationFinalValue@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker@@PEAVCKeyframeAnimation@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall KeyframeValue::GetValue(
        KeyframeValue *this,
        struct CExpressionValueStack *a2,
        struct CExpressionValue *a3)
{
  unsigned __int64 v3; // r9
  int v5; // edx
  char *v6; // r8
  struct CExpressionValue *v7; // rcx
  DWORD v8; // ebx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  char *v15; // rsi
  signed __int32 v16; // ebp
  __int64 v17; // rbp
  bool v18; // zf
  int v19; // eax
  unsigned int v20; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool v22; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((unsigned int *)this + 5);
  if ( (_DWORD)v3 == 1 )
  {
    v5 = *((_DWORD *)this + 24);
    v6 = (char *)this + 24;
    if ( v5 != 11 )
    {
LABEL_3:
      v7 = a3;
      goto LABEL_4;
    }
LABEL_13:
    v6 = (char *)*((_QWORD *)v6 + 8);
    goto LABEL_3;
  }
  v3 = (unsigned int)(v3 - 2);
  if ( !(_DWORD)v3 )
  {
    v10 = *((_QWORD *)this + 3);
    v11 = *((_DWORD *)this + 8);
    if ( v11 >= *(_DWORD *)(v10 + 384) )
    {
      v8 = -2147467259;
      v20 = 1817;
      v16 = -2147467259;
    }
    else
    {
      v12 = v11;
      v13 = *(_QWORD *)(v10 + 360);
      v14 = *(_QWORD *)(v10 + 176);
      v15 = *(char **)(v13 + 8 * v12);
      v22 = 0;
      v16 = CBaseExpression::CalculateValue((CBaseExpression *)v15, a2, v14, (CPolygonBuilder *)&v22);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v6 = v15 + 80;
        v5 = *((_DWORD *)v15 + 38);
        if ( v5 != 11 )
        {
          goto LABEL_3;
        }
        goto LABEL_13;
      }
      v20 = 1824;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v20, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x4Au, 0LL);
    return v8;
  }
  if ( (_DWORD)v3 != 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v17 = *((_QWORD *)this + 3);
  if ( *(_DWORD *)(v17 + 160) == 11 )
  {
    v18 = *(_QWORD *)(v17 + 344) == 0LL;
  }
  else
  {
    v18 = *(_QWORD *)(v17 + 336) == 0LL;
  }
  if ( v18 )
  {
    v19 = CKeyframeAnimation::SampleStartingValue(*((CKeyframeAnimation **)this + 3));
    v8 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        1858LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
        (const char *)(unsigned int)v19);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x50u, 0LL);
      return v8;
    }
  }
  v5 = *(_DWORD *)(v17 + 160);
  v7 = a3;
  if ( v5 == 11 )
  {
    CExpressionValue::SetPathValue(a3, *(const struct CPathData **)(v17 + 344));
    return 0;
  }
  v6 = *(char **)(v17 + 336);
LABEL_4:
  CExpressionValue::SetValue((__int64)v7, v5, (__int64)v6, (const char *)v3);
  return 0;
}
