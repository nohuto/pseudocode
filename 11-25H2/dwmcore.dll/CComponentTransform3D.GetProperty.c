/*
 * XREFs of ?GetProperty@CComponentTransform3D@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CComponentTransform3D::GetProperty(CComponentTransform3D *this, int a2, struct CExpressionValue *a3)
{
  unsigned int v3; // ebx
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // r9
  __int64 result; // rax
  float v7; // xmm0_4
  const struct AnimationHelper::AnimatedProperty *const near *v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  if ( a2 == 6 )
  {
    v7 = *((float *)this + 58) * 57.295776;
    *((_DWORD *)a3 + 18) = 18;
    *(float *)a3 = v7;
    return v3;
  }
  else
  {
    for ( i = &CComponentTransform3D::k_rgAnimDef; ; ++i )
    {
      if ( i == &CLinearGradientBrush::k_rgAnimDef )
      {
        goto LABEL_4;
      }
      v8 = *i;
      if ( a2 == **(_DWORD **)i )
      {
        break;
      }
    }
    if ( !v8 )
    {
LABEL_4:
      v3 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x78u, 0LL);
      return v3;
    }
    v9 = *((_DWORD *)v8 + 1);
    v10 = *((_QWORD *)v8 + 1);
    if ( v9 != 35 )
    {
      switch ( v9 )
      {
        case 17:
          *(_BYTE *)a3 = *((_BYTE *)this + v10);
          *((_DWORD *)a3 + 18) = 17;
          return v3;
        case 18:
          *(_DWORD *)a3 = *(_DWORD *)((char *)this + v10);
          *((_DWORD *)a3 + 18) = 18;
          return v3;
        case 42:
          *((_DWORD *)a3 + 18) = 42;
          *(_DWORD *)a3 = *(_DWORD *)((char *)this + v10);
          return v3;
        case 52:
          *((_DWORD *)a3 + 18) = 52;
          *(_QWORD *)a3 = *(_QWORD *)((char *)this + v10);
          *((_DWORD *)a3 + 2) = *(_DWORD *)((char *)this + v10 + 8);
          return 0LL;
        case 69:
          *((_DWORD *)a3 + 18) = 69;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v10);
          return v3;
        case 70:
          *((_DWORD *)a3 + 18) = 70;
          result = 0LL;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v10);
          return result;
        case 71:
          *((_DWORD *)a3 + 18) = 71;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v10);
          return v3;
        case 104:
          *((_DWORD *)a3 + 18) = 104;
          result = 0LL;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v10);
          *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)this + v10 + 16);
          return result;
        case 265:
          *((_DWORD *)a3 + 18) = 265;
          result = 0LL;
          *(_OWORD *)a3 = *(_OWORD *)((char *)this + v10);
          *((_OWORD *)a3 + 1) = *(_OWORD *)((char *)this + v10 + 16);
          *((_OWORD *)a3 + 2) = *(_OWORD *)((char *)this + v10 + 32);
          *((_OWORD *)a3 + 3) = *(_OWORD *)((char *)this + v10 + 48);
          return result;
        default:
          ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
    }
    *((_DWORD *)a3 + 18) = 35;
    result = 0LL;
    *(_QWORD *)a3 = *(_QWORD *)((char *)this + v10);
  }
  return result;
}
