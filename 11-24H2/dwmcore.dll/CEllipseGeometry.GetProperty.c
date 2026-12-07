/*
 * XREFs of ?GetProperty@CEllipseGeometry@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CEllipseGeometry::GetProperty(CEllipseGeometry *this, int a2, struct CExpressionValue *a3)
{
  const struct AnimationHelper::AnimatedProperty *const near *const *v3; // rax
  unsigned int v5; // ebx
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // rax
  __int64 result; // rax
  const struct AnimationHelper::AnimatedProperty *const near *v8; // r9
  const struct AnimationHelper::AnimatedProperty *const near *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = &CEllipseGeometry::k_rgAnimDef;
  v5 = 0;
  while ( v3 != &CColorGradientStop::k_rgAnimDef )
  {
    v8 = *v3;
    if ( a2 == **(_DWORD **)v3 )
    {
      if ( v8 )
      {
        v10 = *((_DWORD *)v8 + 1);
        v11 = *((_QWORD *)v8 + 1);
        if ( v10 != 35 )
        {
          switch ( v10 )
          {
            case 17:
LABEL_23:
              *(_BYTE *)a3 = *((_BYTE *)this + v11);
              *((_DWORD *)a3 + 18) = 17;
              return v5;
            case 18:
LABEL_18:
              result = 0LL;
              *(_DWORD *)a3 = *(_DWORD *)((char *)this + v11);
              *((_DWORD *)a3 + 18) = 18;
              return result;
            case 42:
LABEL_26:
              *((_DWORD *)a3 + 18) = 42;
              *(_DWORD *)a3 = *(_DWORD *)((char *)this + v11);
              return v5;
            case 52:
LABEL_20:
              *((_DWORD *)a3 + 18) = 52;
              *(_QWORD *)a3 = *(_QWORD *)((char *)this + v11);
              *((_DWORD *)a3 + 2) = *(_DWORD *)((char *)this + v11 + 8);
              return 0LL;
            case 69:
LABEL_24:
              *((_DWORD *)a3 + 18) = 69;
              *(_OWORD *)a3 = *(_OWORD *)((char *)this + v11);
              return v5;
            case 70:
LABEL_19:
              *((_DWORD *)a3 + 18) = 70;
              result = 0LL;
              *(_OWORD *)a3 = *(_OWORD *)((char *)this + v11);
              return result;
            case 71:
LABEL_25:
              *((_DWORD *)a3 + 18) = 71;
              *(_OWORD *)a3 = *(_OWORD *)((char *)this + v11);
              return v5;
            case 104:
LABEL_22:
              *((_DWORD *)a3 + 18) = 104;
              result = 0LL;
              *(_OWORD *)a3 = *(_OWORD *)((char *)this + v11);
              *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)this + v11 + 16);
              return result;
            case 265:
LABEL_21:
              *((_DWORD *)a3 + 18) = 265;
              result = 0LL;
              *(_OWORD *)a3 = *(_OWORD *)((char *)this + v11);
              *((_OWORD *)a3 + 1) = *(_OWORD *)((char *)this + v11 + 16);
              *((_OWORD *)a3 + 2) = *(_OWORD *)((char *)this + v11 + 32);
              *((_OWORD *)a3 + 3) = *(_OWORD *)((char *)this + v11 + 48);
              return result;
            default:
              ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
        }
LABEL_16:
        *((_DWORD *)a3 + 18) = 35;
        result = 0LL;
        *(_QWORD *)a3 = *(_QWORD *)((char *)this + v11);
        return result;
      }
      break;
    }
    ++v3;
  }
  for ( i = &CGeometry::k_rgAnimDef; i != &CColorBrush::k_rgAnimDef; ++i )
  {
    v9 = *i;
    if ( a2 == **(_DWORD **)i )
    {
      if ( v9 )
      {
        v12 = *((_DWORD *)v9 + 1);
        v11 = *((_QWORD *)v9 + 1);
        if ( v12 != 35 )
        {
          switch ( v12 )
          {
            case 17:
              goto LABEL_23;
            case 18:
              goto LABEL_18;
            case 42:
              goto LABEL_26;
            case 52:
              goto LABEL_20;
            case 69:
              goto LABEL_24;
            case 70:
              goto LABEL_19;
            case 71:
              goto LABEL_25;
            case 104:
              goto LABEL_22;
            case 265:
              goto LABEL_21;
            default:
              ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
        }
        goto LABEL_16;
      }
      break;
    }
  }
  v5 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x4Fu, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x3Du, 0LL);
  return v5;
}
