/*
 * XREFs of ?GetProperty@CColorBrush@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CColorBrush::GetProperty(CColorBrush *this, int a2, struct CExpressionValue *a3)
{
  const struct AnimationHelper::AnimatedProperty *const near *const *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  const struct AnimationHelper::AnimatedProperty *const near *v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = &CColorBrush::k_rgAnimDef;
  v5 = 0;
  while ( 1 )
  {
    if ( v4 == &CComponentTransform2D::k_rgAnimDef )
    {
      goto LABEL_3;
    }
    v7 = *v4;
    if ( a2 == **(_DWORD **)v4 )
    {
      break;
    }
    ++v4;
  }
  if ( !v7 )
  {
LABEL_3:
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x29u, 0LL);
    return v5;
  }
  v8 = *((_DWORD *)v7 + 1);
  v9 = *((_QWORD *)v7 + 1);
  if ( v8 != 35 )
  {
    switch ( v8 )
    {
      case 17:
        *(_BYTE *)a3 = *((_BYTE *)this + v9);
        *((_DWORD *)a3 + 18) = 17;
        return v5;
      case 18:
        result = 0LL;
        *(_DWORD *)a3 = *(_DWORD *)((char *)this + v9);
        *((_DWORD *)a3 + 18) = 18;
        return result;
      case 42:
        *((_DWORD *)a3 + 18) = 42;
        *(_DWORD *)a3 = *(_DWORD *)((char *)this + v9);
        return v5;
      case 52:
        *((_DWORD *)a3 + 18) = 52;
        *(_QWORD *)a3 = *(_QWORD *)((char *)this + v9);
        *((_DWORD *)a3 + 2) = *(_DWORD *)((char *)this + v9 + 8);
        return 0LL;
      case 69:
        *((_DWORD *)a3 + 18) = 69;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        return v5;
      case 70:
        *((_DWORD *)a3 + 18) = 70;
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        return result;
      case 71:
        *((_DWORD *)a3 + 18) = 71;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        return v5;
      case 104:
        *((_DWORD *)a3 + 18) = 104;
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)this + v9 + 16);
        return result;
      case 265:
        *((_DWORD *)a3 + 18) = 265;
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        *((_OWORD *)a3 + 1) = *(_OWORD *)((char *)this + v9 + 16);
        *((_OWORD *)a3 + 2) = *(_OWORD *)((char *)this + v9 + 32);
        *((_OWORD *)a3 + 3) = *(_OWORD *)((char *)this + v9 + 48);
        return result;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
  *((_DWORD *)a3 + 18) = 35;
  result = 0LL;
  *(_QWORD *)a3 = *(_QWORD *)((char *)this + v9);
  return result;
}
