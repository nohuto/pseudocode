/*
 * XREFs of ?GetProperty@CComponentTransform2D@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CComponentTransform2D::GetProperty(CComponentTransform2D *this, int a2, struct CExpressionValue *a3)
{
  unsigned int v3; // ebx
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // r9
  __int64 result; // rax
  const struct AnimationHelper::AnimatedProperty *const near *v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  float v10; // xmm0_4
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  if ( a2 == 5 )
  {
    v10 = *((float *)this + 48) * 57.295776;
LABEL_13:
    *(float *)a3 = v10;
    *((_DWORD *)a3 + 18) = 18;
    return v3;
  }
  else
  {
    for ( i = &CComponentTransform2D::k_rgAnimDef; ; ++i )
    {
      if ( i == (const struct AnimationHelper::AnimatedProperty *const near *const *)&unk_180327408 )
      {
        goto LABEL_4;
      }
      v7 = *i;
      if ( a2 == **(_DWORD **)i )
      {
        break;
      }
    }
    if ( !v7 )
    {
LABEL_4:
      v3 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x6Fu, 0LL);
      return v3;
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
          return v3;
        case 18:
          v10 = *(float *)((char *)this + v9);
          goto LABEL_13;
        case 42:
          *((_DWORD *)a3 + 18) = 42;
          *(_DWORD *)a3 = *(_DWORD *)((char *)this + v9);
          return v3;
        case 52:
          *((_DWORD *)a3 + 18) = 52;
          *(_QWORD *)a3 = *(_QWORD *)((char *)this + v9);
          *((_DWORD *)a3 + 2) = *(_DWORD *)((char *)this + v9 + 8);
          return 0LL;
        case 69:
          *((_DWORD *)a3 + 18) = 69;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
          return v3;
        case 70:
          *((_DWORD *)a3 + 18) = 70;
          result = 0LL;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
          return result;
        case 71:
          *((_DWORD *)a3 + 18) = 71;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
          return v3;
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
  }
  return result;
}
